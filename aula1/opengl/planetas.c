/* planet.c
 *
 * Simulação de sistema planetário simples usando OpenGL (legado) + GLUT.
 * - Depth test habilitado
 * - Iluminação (GL_LIGHT0)
 * - Timer com delta time (glutGet(GLUT_ELAPSED_TIME))
 * - Órbita elíptica (cos/sin)
 * - Dois satélites orbitando o planeta (transformações aninhadas)
 *
 * Compile:
 *  Linux: gcc planet.c -o planet -lGL -lGLU -lglut
 *  macOS (com FreeGLUT/GLUT disponível): gcc planet.c -o planet -framework OpenGL -framework GLUT
 *  Windows: usar MinGW / Visual Studio com as libs adequadas.
 *
 * Controles:
 *  p - pausar/resumir animação
 *  + - aumentar velocidade da órbita
 *  - - diminuir velocidade da órbita
 *  w - alternar wireframe
 *  r - resetar ângulos
 *  ESC - sair
 */

#ifdef _WIN32
#include <windows.h>
#endif

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <GL/gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

/* estado global */
static float yearAngle = 0.0f;   /* ângulo de órbita do planeta (graus) */
static float dayAngle  = 0.0f;   /* rotação do planeta */
static int wire = 0;             /* 0 = sólido, 1 = wireframe */

static int paused = 0;
static float orbitSpeed = 20.0f; /* graus por segundo (escala) */
static float spinSpeed = 90.0f;  /* rotação do planeta (graus por segundo) */

/* satélites */
static float sat1Angle = 0.0f;
static float sat2Angle = 180.0f; /* começar oposto */
static float satSpeed = 120.0f;  /* graus por segundo */

/* tempo para delta time */
static int lastTime = 0;

/* parâmetros da órbita elíptica */
static float orbitRadiusX = 2.5f; /* semi-eixo maior (x) */
static float orbitRadiusZ = 1.6f; /* semi-eixo menor (z) */

/* funções utilitárias de desenho */
void drawSphere(float radius, int slices, int stacks) {
    if (wire) glutWireSphere(radius, slices, stacks);
    else glutSolidSphere(radius, slices, stacks);
}

void init(void) {
    glClearColor(0.0, 0.0, 0.0, 0.0);
    glShadeModel(GL_SMOOTH); /* usar smooth para iluminação */
    glEnable(GL_DEPTH_TEST); /* habilita depth buffer */
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    glEnable(GL_NORMALIZE); /* normalização das normais */

    /* configura luz */
    GLfloat light_ambient[]  = {0.05f, 0.05f, 0.05f, 1.0f};
    GLfloat light_diffuse[]  = {0.9f, 0.9f, 0.8f, 1.0f};
    GLfloat light_specular[] = {1.0f, 1.0f, 1.0f, 1.0f};
    GLfloat light_pos[]      = {0.0f, 0.0f, 0.0f, 1.0f}; /* sol na origem */

    glLightfv(GL_LIGHT0, GL_AMBIENT,  light_ambient);
    glLightfv(GL_LIGHT0, GL_DIFFUSE,  light_diffuse);
    glLightfv(GL_LIGHT0, GL_SPECULAR, light_specular);
    glLightfv(GL_LIGHT0, GL_POSITION, light_pos);

    /* materiais default */
    GLfloat mat_specular[] = {0.9f, 0.9f, 0.9f, 1.0f};
    GLfloat mat_shininess[] = {50.0f};
    glMaterialfv(GL_FRONT, GL_SPECULAR, mat_specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, mat_shininess);

    lastTime = glutGet(GLUT_ELAPSED_TIME);
}

void display(void) {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    /* câmera */
    gluLookAt(0.0, 1.6, 6.0,  /* eye */
              0.0, 0.0, 0.0,  /* center */
              0.0, 1.0, 0.0); /* up */

    /* --- Desenhar Sol (astro central) --- */
    glPushMatrix();
        /* Fazer o sol emissivo */
        GLfloat sun_emission[] = {1.0f, 0.9f, 0.6f, 1.0f};
        GLfloat no_emission[]  = {0.0f, 0.0f, 0.0f, 1.0f};

        glMaterialfv(GL_FRONT, GL_EMISSION, sun_emission);
        glDisable(GL_LIGHTING); /* para aparência brilhante: desligar shading e desenhar com cor */
        glColor3f(1.0f, 0.8f, 0.2f);
        drawSphere(0.9f, 30, 30);
        glEnable(GL_LIGHTING);
        glMaterialfv(GL_FRONT, GL_EMISSION, no_emission); /* restaurar emissive */
    glPopMatrix();

    /* --- Desenhar planeta em órbita elíptica --- */
    glPushMatrix();
        /* calc posição elíptica */
        float rad = yearAngle * (M_PI / 180.0f);
        float px = orbitRadiusX * cosf(rad);
        float pz = orbitRadiusZ * sinf(rad);

        glTranslatef(px, 0.0f, pz);

        /* rotação do próprio planeta */
        glRotatef(dayAngle, 0.0f, 1.0f, 0.0f);

        /* material do planeta */
        GLfloat planet_diffuse[] = {0.2f, 0.4f, 0.9f, 1.0f};
        glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, planet_diffuse);

        drawSphere(0.35f, 24, 24);

        /* --- dois satélites (transformações aninhadas) --- */
        /* Satélite 1 */
        glPushMatrix();
            float s1rad = sat1Angle * (M_PI / 180.0f);
            float s1x = 0.6f * cosf(s1rad);
            float s1z = 0.6f * sinf(s1rad);
            glTranslatef(s1x, 0.0f, s1z);
            GLfloat sat1_col[] = {0.7f, 0.7f, 0.7f, 1.0f};
            glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, sat1_col);
            drawSphere(0.08f, 12, 12);
        glPopMatrix();

        /* Satélite 2 (ângulo deslocado) */
        glPushMatrix();
            float s2rad = sat2Angle * (M_PI / 180.0f);
            float s2x = 0.95f * cosf(s2rad);
            float s2z = 0.95f * sinf(s2rad);
            /* pequena inclinação no plano para variar */
            glRotatef(18.0f, 1.0f, 0.0f, 0.0f);
            glTranslatef(s2x, 0.0f, s2z);
            GLfloat sat2_col[] = {0.8f, 0.5f, 0.2f, 1.0f};
            glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, sat2_col);
            drawSphere(0.06f, 12, 12);
        glPopMatrix();

    glPopMatrix();

    /* desenhar eixo/guia (opcional, desativado por padrão) */
    // glDisable(GL_LIGHTING);
    // glBegin(GL_LINES);
    //   glColor3f(1,0,0); glVertex3f(0,0,0); glVertex3f(3,0,0);
    //   glColor3f(0,1,0); glVertex3f(0,0,0); glVertex3f(0,3,0);
    //   glColor3f(0,0,1); glVertex3f(0,0,0); glVertex3f(0,0,3);
    // glEnd();
    // glEnable(GL_LIGHTING);

    glutSwapBuffers();
}

/* Atualiza estado com delta time (segundos) */
void updateWithDelta(float dt) {
    if (paused) return;

    /* atualizar ângulos */
    yearAngle += orbitSpeed * dt;
    if (yearAngle >= 360.0f) yearAngle -= 360.0f;

    dayAngle += spinSpeed * dt;
    if (dayAngle >= 360.0f) dayAngle -= 360.0f;

    sat1Angle += satSpeed * dt;
    if (sat1Angle >= 360.0f) sat1Angle -= 360.0f;

    sat2Angle += (satSpeed * 0.75f) * dt; /* sat2 mais lento */
    if (sat2Angle >= 360.0f) sat2Angle -= 360.0f;
}

/* Timer callback para animação independente do FPS */
void timerFunc(int value) {
    int currentTime = glutGet(GLUT_ELAPSED_TIME);
    int diff = currentTime - lastTime;
    if (diff < 0) diff = 0;
    float dt = diff / 1000.0f; /* segundos */

    updateWithDelta(dt);

    lastTime = currentTime;

    glutPostRedisplay();
    glutTimerFunc(16, timerFunc, 0); /* ~60 FPS */
}

void reshape(int w, int h) {
    if (h == 0) h = 1;
    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(60.0, (GLfloat)w / (GLfloat)h, 0.1, 100.0);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    /* câmera definida na display() com gluLookAt */
}

void keyboard(unsigned char key, int x, int y) {
    (void)x; (void)y;
    switch (key) {
        case 27: /* ESC */
            exit(0);
            break;
        case 'w':
        case 'W':
            wire = !wire;
            break;
        case 'p':
        case 'P':
            paused = !paused;
            break;
        case '+':
            orbitSpeed *= 1.2f;
            break;
        case '-':
            orbitSpeed /= 1.2f;
            break;
        case 'r':
        case 'R':
            yearAngle = 0.0f;
            dayAngle = 0.0f;
            sat1Angle = 0.0f;
            sat2Angle = 180.0f;
            orbitSpeed = 20.0f;
            break;
        default:
            break;
    }
    glutPostRedisplay();
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    /* double buffer + rgb + depth */
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(900, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Simulação Sistema Planetario - planet.c");

    init();

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutKeyboardFunc(keyboard);
    glutTimerFunc(16, timerFunc, 0);

    glutMainLoop();
    return 0;
}
