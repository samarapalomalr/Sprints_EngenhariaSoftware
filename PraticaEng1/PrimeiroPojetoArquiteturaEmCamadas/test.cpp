#include <GL/gl.h>
#include <GL/glut.h>
#include <stdio.h>

void display() {
    const GLubyte* version = glGetString(GL_VERSION);
    printf("Versão do OpenGL: %s\n", version);
    glutLeaveMainLoop(); // Fecha a janela imediatamente
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutCreateWindow("Teste OpenGL");
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
