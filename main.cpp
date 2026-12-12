#include "util.h"
#include <GL/glut.h>
#include <string>
using namespace std;

//Layout Values
const int windowWidth = 600;
const int margin = 15;
const int lineSize = 3;
const int idBoxX = windowWidth - 4*(margin); // also x of titleBox
const int idBoxY = 75;
const int artBoxX = 300; //width of artbox
const int artBoxY = 330; //height of artbox, also height of color legend

void display()
{
    glClear (GL_COLOR_BUFFER_BIT);      //applies the background color 

    DrawSquare(margin, margin, windowWidth - (2*margin), colors[SANDY_BROWN]);      //main margin line
    DrawSquare(margin + lineSize, margin + lineSize, windowWidth - (2*(margin + lineSize)), colors[MOCCASIN]);      //box to create margin line
    DrawRectangle (2*margin, 2*margin, idBoxX, idBoxY, colors[SANDY_BROWN]);        //margin line of idBox
    DrawRectangle (2*margin + lineSize, 2*margin + lineSize, idBoxX - 2*lineSize, idBoxY - 2*lineSize, colors[ROSY_BROWN]);        //box to create idBox
    DrawRectangle (2*margin + lineSize, 3*margin + idBoxY + lineSize, artBoxX, artBoxY, colors[SANDY_BROWN] );      //margin line of artbox
    DrawRectangle (2*margin + 2*lineSize, 3*margin + idBoxY + 2*lineSize, artBoxX - 2*lineSize, artBoxY - 2*lineSize, colors[ROSY_BROWN] );

    glutSwapBuffers();      //command to draw everything
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(windowWidth, windowWidth);
    glutCreateWindow("Pixel Art Gallery Card");
    gluOrtho2D(0, windowWidth, 0, windowWidth);

    glClearColor(0.933333333333333, 0.909803921568627, 0.666666666666667, 1);
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}