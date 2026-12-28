#include<Gl/glut.h>
#include<iostream>
#include<cmath>

struct Point{

    float x,y;
    };

float S[3][3]={{2,0,0},{0,3,0},{0,0,1});
float R[3][3]={{0,-1,0},{1,0,0},{0,0,1});

Point mul(float M[3][3],Point p){

float p[3][1]={{p.x},{p.y},{1}};
float result[3][1]={0};

void display(){

}

void init(){
glClearColor(0,0,0,1);
glMatrixMode(GL_PROJECTION);
glLoadIdentity();
gluOrtho2D(-100,100,-100,100);

}

int main(int argc,argv)
{

transformPolygon();
glutInit(&argc,argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutWindowSize(600,600);
glutCreateWindow("2D Transformation");
init();
glutDisplayFunc(display);
glutMainLoop();
return 0;
}
