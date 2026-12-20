#include <stdio.h>
#include <GL/glut.h>

GLfloat tri[3][3] = {{100,100,0}, {200,100,0}, {150,200,0}};
GLfloat ax = 100, ay = 100, angle;

void drawTri() {
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < 3; i++) glVertex3fv(tri[i]);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    glColor3f(1, 0, 0); drawTri();          // Original (Red)
    glTranslatef(ax, ay, 0);
    glRotatef(angle, 0, 0, 1);
    glTranslatef(-ax, -ay, 0);
    glColor3f(0, 1, 0); drawTri();          // Rotated (Green)
    glFlush();
}

void init() {
    glClearColor(0, 0, 0, 0);
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-250, 499, -250, 499);
}

int main(int argc, char **argv) {
    printf("Enter rotation angle: ");
    scanf("%f", &angle);
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Triangle Rotation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
