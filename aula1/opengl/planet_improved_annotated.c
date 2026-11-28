/* planet_improved_annotated.c
   Versão comentada e melhorada do exemplo de órbita.
   Compilação (Linux):
     gcc planet_improved_annotated.c -o planet -lGL -lGLU -lglut
   Compilação (Windows, MinGW):
     gcc planet_improved_annotated.c -o planet -lopengl32 -lglu32 -lglut32

   Objetivos pedagógicos:
   - mostrar correções (depth test, timer)
   - explicar cada bloco/linha importante
   - incluir EXERCISE markers para atividades dos alunos
*/

#ifdef _WIN32
#include <windows.h>
#endif

#include <GL/gl.h>
#include <GL/glut.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

/* Variáveis de estado globais
   - year: ângulo que representa a órbita (em graus)
   - day: rotação no próprio eixo do planeta
   - wire: se true -> renderiza wireframe
*/
static float year = 0.0f;
static float day  = 0.0f;
static bool wire = false;

/* Velocidades em graus por segundo (usadas com delta time) */
static const float YEAR_SPEED = 30.0f;   // velocidade orbital (deg/s)
static const float DAY_SPEED  = 60.0f;   // velocidade de rotação do planeta

/* Último timestamp em ms para cálculo de delta time */
static int last_time = 0;

/* Inicialização do estado OpenGL */
void init(void)
{
    // Cor de fundo (preto)
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

    // Shading suave para iluminação agradável
    glShadeModel(GL_SMOOTH);

    // Habilita teste de profundidade para correção de sobreposição
    glEnable(GL_DEPTH_TEST);

    // Permite que glColor afete material quando iluminação está ativada
    glEnable(GL_COLOR_MATERIAL);

    // Configura iluminação simples (opcional, educativo)
    GLfloat lightpos[] = {5.0f, 5.0f, 5.0f, 1.0f};
    GLfloat white[]   = {1.0f, 1.0f, 1.0f, 1.0f};
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    glLightfv(GL_LIGHT0, GL_POSITION, lightpos);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, white);

    // Inicializa contador de tempo
    last_time = glutGet(GLUT_ELAPSED_TIME);
}

/* Função de desenho: limpa buffers e desenha objetos em cena */
void drawScene(void)
{
    // Limpa color buffer e depth buffer (IMPORTANTE)
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    // Desenha o astro maior (sol)
    glPushMatrix();
        // Define cor do sol (amarelo) — quando iluminação está ativa, isto controla o material
        glColor3f(0.89f, 0.79f, 0.09f);
        if (!wire) glutSolidSphere(1.0, 32, 24);
        else       glutWireSphere(1.0, 16, 12);
    glPopMatrix();

    // Desenha o planeta aplicando transformações hierárquicas
    glPushMatrix();
        // 1) órbita: rotaciona todo sistema de coordenadas em torno do eixo Y
        glRotatef(year, 0.0f, 1.0f, 0.0f);
        // 2) translação: move a origem para a posição do planeta na órbita
        glTranslatef(2.0f, 0.0f, 0.0f);
        // 3) rotação do planeta em seu próprio eixo
        glRotatef(day, 0.0f, 1.0f, 0.0f);
        // cor do planeta (azul)
        glColor3f(0.0f, 0.0f, 1.0f);
        if (!wire) glutSolidSphere(0.2, 20, 16);
        else       glutWireSphere(0.2, 12, 10);
    glPopMatrix();

    // Troca buffers (double buffering)
    glutSwapBuffers();
}

/* Atualiza animação com base no tempo decorrido (delta time) */
void updateAnimation()
{
    int t = glutGet(GLUT_ELAPSED_TIME); // ms desde start
    float dt = (t - last_time) / 1000.0f; // convertendo para segundos
    if (dt < 0) dt = 0; // segurança
    last_time = t;

    // Atualiza ângulos proporcionalmente ao tempo decorrido
    year += YEAR_SPEED * dt;
    day  += DAY_SPEED  * dt;

    // Normaliza ângulos para evitar overflow
    if (year >= 360.0f) year -= 360.0f * ((int)(year / 360.0f));
    if (day  >= 360.0f) day  -= 360.0f * ((int)(day  / 360.0f));

    glutPostRedisplay();
}

/* Timer callback: chama update e reinicia timer para ~60 FPS */
void timerFunc(int value)
{
    (void)value; // evita warning
    updateAnimation();
    glutTimerFunc(16, timerFunc, 0); // ~16 ms -> ~60 Hz
}

/* Tratamento de reshape: atualiza projection e camera */
void reshape (int w, int h)
{
    if (h == 0) h = 1; // evita divisão por zero
    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    // fov, aspect, near, far
    gluPerspective(60.0, (GLdouble)w/(GLdouble)h, 0.1, 100.0);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    // câmera posicionada em (0,0,5) olhando para a origem
    gluLookAt(0.0, 0.0, 5.0,
              0.0, 0.0, 0.0,
              0.0, 1.0, 0.0);
}

/* Entrada de teclado: controla rotação manualmente, wireframe, pausa/resume*/
void keyboard (unsigned char key, int x, int y)
{
    (void)x; (void)y; // parâmetros não usados
    switch (key) {
        case 'd': case 'D': // incrementa rotação no próprio eixo
            day += 10.0f;
            break;
        case 'y': case 'Y': // incrementa órbita
            year += 5.0f;
            break;
        case 'w': case 'W': // toggle wireframe
            wire = !wire;
            break;
        case 'p': case 'P': // pause / resume (EXERCISE: implemente variável de estado 'paused')
            // EXERCISE: atualmente não há toggle de pausa. Uma forma simples:
            // - criar bool paused = false global
            // - se paused true, não atualize animação em updateAnimation
            // - ao pressionar 'p', trocar o estado e controlar glutTimerFunc apropriadamente
            break;
        case '+': // EXERCISE: aumentar velocidade orbital
            // EXERCISE: incrementar YEAR_SPEED (transforme em variável não-const antes)
            break;
        case '-': // EXERCISE: diminuir velocidade orbital
            break;
        case 27: // ESC
            exit(0);
            break;
        default:
            break;
    }
    glutPostRedisplay();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    // Solicita depth buffer além de double buffer e RGB
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Planet Improved - Annotated");

    init();

    glutDisplayFunc(drawScene);
    glutReshapeFunc(reshape);
    glutKeyboardFunc(keyboard);

    // Inicia timer para animação (em vez de glutIdleFunc)
    glutTimerFunc(0, timerFunc, 0);

    glutMainLoop();
    return 0;
}
