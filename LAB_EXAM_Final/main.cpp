#include<GL/glut.h>
#include<iostream>
#include<cmath>

using namespace std;








void display(){
glClear(GL_COLOR_BUFFER_BIT);




glFlush();
}

void init(){

glClearColor(0, 0, 0, 1);

glMatrixMode(GL_PROJECTION);
glLoadIdentity();

gluOrtho2D(-100,100,-100,100);

glMatrixMode(GL_MODELVIEW);
glLoadIdentity();

}

int main(int argc,char** argv){

glutInit(&argc, argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(600, 600);

glutCreateWindow("2D Transformation");

init();

glutDisplayFunc(display);
glutMainLoop();

return 0;
}
