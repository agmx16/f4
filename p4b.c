#include <GL/glut.h>

double x1 = 200, y1 = 200, x2 = 300, y2 = 300;
double sx = 0.5, sy = 0.5;

void drawRect(double a, double b, double c, double d) {
    glBegin(GL_LINE_LOOP);
    glVertex2d(a, b); glVertex2d(c, b);
    glVertex2d(c, d); glVertex2d(a, d);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    glColor3f(1, 0, 0);
    drawRect(x1, y1, x2, y2);               // Original (Red)
    glScalef(sx, sy, 1);
    glColor3f(0, 1, 0);
    drawRect(x1, y1, x2, y2);               // Scaled (Green)
    glFlush();
}

void init() {
    glClearColor(1, 1, 1, 1);
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(0, 499, 0, 499);
    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Scaling");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
