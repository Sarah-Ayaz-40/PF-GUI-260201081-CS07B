#include "util.h"
#include <GL/glut.h>
#include <string>
using namespace std;

//Layout Values
const int windowWidth = 900;
const int margin = 15;
const int lineSize = 3;
const int pixelLength = 20;
const int pixelBorder = 1;

const int idBoxWidth = windowWidth - 4*(margin);    // also x of titleBox
const int idBoxHeight = 100;
const int idBoxX = 2*margin;
const int idBoxY = 2*margin;
const int artBoxWidth = 560;    //width of artbox
const int artBoxHeight = 600;   //height of artbox, also height of color legend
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
const int canvasX = artBoxX + margin + 8 ;  
const int canvasY = artBoxY + margin ;
const int canvasLength = 24*(pixelLength + pixelBorder) + pixelBorder + 2*lineSize ;  
const int numberOfPixels = 24;

string artTitle    = "Strawberry Cake";
string artTheme    = "Comfy Bakery";
string studentName = "Sarah Ayaz";
string rollNo      = "260201081";
string section     = "CS 07-B";
string cardLabel   = "24x24 Pixel Art Gallery Card";



int artWork[numberOfPixels][numberOfPixels]
{{ 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0},
 { 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0},
 { 0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,  0,  0,  0,  0},
 { 0,  0,  0,  1,  1,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  1,  1,  0,  0,  0},
 { 0,  0,  1,  2,  2,  2,  2,  3,  3,  3,  3,  3,  3,  3,  3,  3,  3,  2,  2,  2,  2,  1,  0,  0},
 { 0,  0,  1,  2,  2,  3,  3,  4,  4,  4,  4,  4,  4,  4,  4,  4,  4,  3,  3,  2,  2,  1,  0,  0},
 { 0,  1,  2,  3,  3,  4,  4,  3,  3,  3,  3,  3,  3,  3,  3,  3,  3,  4,  4,  3,  3,  2,  1,  0},
 { 0,  1,  3,  4,  4,  3,  3,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  3,  3,  4,  4,  3,  1,  0},
 { 0,  1,  3,  4,  3,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  3,  4,  3,  1,  0},
 { 1,  3,  4,  3,  2,  2,  2,  2,  2,  3,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  3,  4,  3,  1},
 { 1,  4,  3,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  3,  4,  1},
 { 1,  3,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  3,  1},
 { 1,  2,  2,  2,  2,  3,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  1},
 { 1,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  3,  2,  2,  2,  2,  2,  2,  2,  1},
 { 1,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  1},
 { 0,  1,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  5,  2,  2,  1,  0},
 { 0,  1,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  1,  0},
 { 0,  1,  2,  2,  6,  6,  6,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  5,  5,  2,  2,  2,  1,  0},
 { 0,  0,  1,  6,  7,  7,  5,  6,  2,  2,  2,  2,  2,  2,  2,  2,  2,  5,  5,  2,  2,  1,  0,  0},
 { 0,  0,  6,  7,  5,  7,  7,  6,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  1,  0,  0},
 { 0,  0,  6,  7,  7,  7,  5,  6,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  2,  1,  1,  0,  0,  0},
 { 0,  0,  8,  9,  7,  5,  5,  6,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,  0,  0,  0,  0},
 { 0,  0,  8, 10,  9, 10,  8,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0},
 { 0,  0,  0,  8,  0,  8,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0}};

 


int PixelColor(int col)
{
    switch (col)
    {
    case 1:
    return MAROON;      //outline
    case 2:
    return HOT_PINK;     //cake color
    case 3:
    return DEEP_PINK;               //cream outline color
    case 4:
    return PINK;     //cream color
    case 5:
    return PEACH_PUFF;           //shine & strawberry seeds
    case 6:
    return BROWN;       //strawberry outline
    case 7:
    return CRIMSON;           //strawberry
    case 8:
    return GREEN_YELLOW;            //leaf outline
    case 9:
    return GREEN;       //leaf medium
    case 10:
    return DARK_OLIVE_GREEN;       //leaf light
    default:
    return ROSY_BROWN;       //blank pixel
    }

}

int countColorPixels(int col)
{
    int counter = 0;
    for ( int r = 0; r < 24; r++)
    {
        for (int c = 0; c < 24; c++)
        {
            if (artWork[r][c] == col)
            counter++;
        }
    }
    return counter;
}

void DrawPixel( int arr[numberOfPixels][numberOfPixels] )
{
    for ( int r = 0; r < 24; r++)
    {
        for (int c = 0; c < 24; c++)
        {
            int x = canvasX + (c+1)*pixelBorder + c*pixelLength + lineSize;
            int y = canvasY + (r+1)*pixelBorder + r*pixelLength + lineSize;
            DrawSquare (x, y, pixelLength, colors[PixelColor(artWork[r][c])]);
        }
    }
}



void DrawPixelOutline(int x, int y)
{
    DrawSquare (x-2 , y-2, pixelLength + 4, colors[SANDY_BROWN]);
}

string colorNames[11] = { "Blank", "Outline", "Cake", "Cream 1", "Cream 2", "Shine",
                          "Outline 2", "Berry", "Leaf 1", "Leaf 2", "Leaf 3" };

void DrawColorLegend()
{
    int x = canvasX + canvasLength + 60;
    int y = canvasY + canvasLength - 5;

    DrawString (canvasX + canvasLength + 105, canvasY + canvasLength + 2*margin, "Color Legend", colors[DARK_OLIVE_GREEN]);

    for (int i = 0; i < 11; i++)
    {
        DrawPixelOutline(x, y);
        DrawSquare(x, y, pixelLength, colors[PixelColor(i)]);
        DrawString(x + 2*margin, y, Num2Str(i) + " - " + colorNames[i] , colors[DARK_OLIVE_GREEN]);
        DrawString(x + 12*margin, y, Num2Str(countColorPixels(i)) + "px", colors[DARK_OLIVE_GREEN]);
        y = y - 40;
    }

    int totalGridCells = numberOfPixels * numberOfPixels;
    DrawString(x , y, "Total Grid cells: " + Num2Str(totalGridCells) + "px" , colors[DARK_OLIVE_GREEN]);
    DrawString(x , y - 2*margin, "Artwork Pixels: " + Num2Str(totalGridCells - countColorPixels(0)) + "px" , colors[DARK_OLIVE_GREEN]);
    DrawString(x , y - 4*margin, "Colors used: 11" , colors[DARK_OLIVE_GREEN]);
   
}


void display()
{
    glClear (GL_COLOR_BUFFER_BIT);      //applies the background color 

    DrawSquare(margin, margin, windowWidth - (2*margin), colors[SANDY_BROWN]);      //main margin line
    DrawSquare(margin + lineSize, margin + lineSize, windowWidth - (2*(margin + lineSize)), colors[MOCCASIN]);      //box to create margin line
    DrawRectangle (idBoxX, idBoxY, idBoxWidth, idBoxHeight, colors[SANDY_BROWN]);        //margin line of idBox
    DrawRectangle (idBoxX + lineSize, idBoxY + lineSize, idBoxWidth - 2*lineSize, idBoxHeight - 2*lineSize, colors[ROSY_BROWN]);        //box to create idBox
    DrawRectangle (artBoxX, artBoxY, artBoxWidth, artBoxHeight, colors[SANDY_BROWN] );          //margin line of artbox
    DrawRectangle (artBoxX + lineSize, artBoxY + lineSize, artBoxWidth - 2*lineSize, artBoxHeight - 2*lineSize, colors[ROSY_BROWN] );       //box to create artbox
    DrawRectangle (colorLegendX, colorLegendY, colorLegendWidth, artBoxHeight, colors[SANDY_BROWN]);    //box to creta legend box margin
    DrawRectangle (colorLegendX + lineSize, colorLegendY + lineSize, colorLegendWidth - 2*lineSize, colorLegendHeight - 2*lineSize, colors[ROSY_BROWN]); //box to create legend
    DrawRectangle (titleBoxX, titleBoxY, titleBoxWidth, titleBoxHeight, colors[SANDY_BROWN]);       //box to create title box margin
    DrawRectangle (titleBoxX + lineSize, titleBoxY + lineSize, titleBoxWidth - 2*lineSize, titleBoxHeight - 2*lineSize, colors[ROSY_BROWN]);
    DrawSquare (canvasX, canvasY, canvasLength, colors[SANDY_BROWN]);   //color of pixel borders in the canvas
    DrawPixel (artWork);

    DrawString (idBoxX + margin, idBoxY + 45, " Student: " + studentName + "     |  Roll No. " + rollNo + "      |  Section: " + section , colors[DARK_OLIVE_GREEN]);
    DrawString (titleBoxX + 2*margin, titleBoxY + 45, "Strawberry Cake  ||  Theme: Comfy Bakery", colors[DARK_OLIVE_GREEN]);
    DrawString (canvasX + 130, canvasY + canvasLength + margin + 5, cardLabel, colors[DARK_OLIVE_GREEN]);

    DrawColorLegend();

    glutSwapBuffers();      //command to draw everything
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(windowWidth, windowWidth);
    glutCreateWindow("Pixel Art Gallery Card");
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, windowWidth, 0, windowWidth);
    glMatrixMode(GL_MODELVIEW);

    glClearColor(0.933333333333333, 0.909803921568627, 0.666666666666667, 1);
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}