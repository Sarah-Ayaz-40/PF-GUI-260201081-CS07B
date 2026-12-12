#include "util.h"
#include <GL/glut.h>
#include <string>
using namespace std;

//Layout Values
const int windowWidth = 600;
const int margin = 15;
const int lineSize = 3;
const int idBoxWidth = windowWidth - 4*(margin); // also x of titleBox
const int idBoxHeight = 75;
const int idBoxX = 2*margin;
const int idBoxY = 2*margin;
const int artBoxWidth = 300; //width of artbox
const int artBoxHeight = 330; //height of artbox, also height of color legend
const int artBoxX = idBoxX;
const int artBoxY = 3*margin + idBoxHeight + lineSize;
const int colorLegendX = 3*margin + artBoxWidth;
const int colorLegendY = 3*margin + idBoxHeight + lineSize;
const int colorLegendWidth = windowWidth - artBoxWidth - 5*margin;
const int colorLegendHeight = artBoxHeight;
const int titleBoxX = artBoxX;
const int titleBoxY = artBoxY + artBoxHeight + margin;
const int titleBoxWidth = idBoxWidth;
const int titleBoxHeight = windowWidth - titleBoxY - 2*margin;
const int canvasX = artBoxX + margin + lineSize ;  
const int canvasY = artBoxY + margin + lineSize;
const int gridLength = 258; // multiple of 24 chosen 
const int canvasLength = gridLength + 6 ;   
const int pixelLength = 9;
const int pixelBorder = 1;


void display()
{
    glClear (GL_COLOR_BUFFER_BIT);      //applies the background color 

    DrawSquare(margin, margin, windowWidth - (2*margin), colors[SANDY_BROWN]);      //main margin line
    DrawSquare(margin + lineSize, margin + lineSize, windowWidth - (2*(margin + lineSize)), colors[MOCCASIN]);      //box to create margin line
    DrawRectangle (idBoxX, idBoxY, idBoxWidth, idBoxHeight, colors[SANDY_BROWN]);        //margin line of idBox
    DrawRectangle (idBoxX + lineSize, idBoxY + lineSize, idBoxWidth - 2*lineSize, idBoxHeight - 2*lineSize, colors[ROSY_BROWN]);        //box to create idBox
    DrawRectangle (artBoxX, artBoxY, artBoxWidth, artBoxHeight, colors[SANDY_BROWN] );      //margin line of artbox
    DrawRectangle (artBoxX + lineSize, artBoxY + lineSize, artBoxWidth - 2*lineSize, artBoxHeight - 2*lineSize, colors[ROSY_BROWN] );       //box to create artbox
    DrawRectangle (colorLegendX, colorLegendY, colorLegendWidth, artBoxHeight, colors[SANDY_BROWN]);    //box to creta legend box margin
    DrawRectangle (colorLegendX + lineSize, colorLegendY + lineSize, colorLegendWidth - 2*lineSize, colorLegendHeight - 2*lineSize, colors[ROSY_BROWN]); //box to create legend
    DrawRectangle (titleBoxX, titleBoxY, titleBoxWidth, titleBoxHeight, colors[SANDY_BROWN]);   //box to create title box margin
    DrawRectangle (titleBoxX + lineSize, titleBoxY + lineSize, titleBoxWidth - 2*lineSize, titleBoxHeight - 2*lineSize, colors[ROSY_BROWN]);
    DrawSquare (canvasX, canvasY, canvasLength, colors[SANDY_BROWN]);       //main margin line of canvas;
    DrawSquare (canvasX + lineSize ,canvasY + lineSize, gridLength, colors[GOLDEN_ROD]); 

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