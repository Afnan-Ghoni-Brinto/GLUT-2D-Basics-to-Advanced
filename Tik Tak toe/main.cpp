
#include <GL/glut.h>
#include <iostream>
#include <cmath>
#include <string>
#include <cstdlib>
using namespace std;

int windowWidth = 700;
int windowHeight = 700;

int board[3][3] = {0};

int currentPlayer = 1;
int winner = 0;
bool gameOver = false;

int player1Score = 0;
int player2Score = 0;
int drawCount = 0;

float boardLeft = 30;
float boardRight = 70;
float boardBottom = 30;
float boardTop = 70;

// Draw Rectangle
void drawRect(float x1, float y1, float x2, float y2)
{
    glBegin(GL_QUADS);

    glVertex2f(x1, y1);
    glVertex2f(x2, y1);
    glVertex2f(x2, y2);
    glVertex2f(x1, y2);

    glEnd();
}

// Draw Line
void drawLine(float x1, float y1, float x2, float y2)
{
    glBegin(GL_LINES);

    glVertex2f(x1, y1);
    glVertex2f(x2, y2);

    glEnd();
}

// Draw Text
void drawText(float x, float y, string text)
{
    glRasterPos2f(x, y);

    for (int i = 0; i < text.length(); i++)
    {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }
}

// Draw X
void drawX(float centerX, float centerY)
{
    glColor3f(0.0, 0.85, 1.0);
    glLineWidth(5.0);

    drawLine(centerX - 4, centerY - 4,
             centerX + 4, centerY + 4);

    drawLine(centerX - 4, centerY + 4,
             centerX + 4, centerY - 4);
}

// Draw O
void drawO(float centerX, float centerY)
{
    glColor3f(1.0, 0.25, 0.65);
    glLineWidth(5.0);

    float radius = 4;
    int points = 100;

    glBegin(GL_LINE_LOOP);

    for (int i = 0; i < points; i++)
    {
        float angle = 2.0 * 3.14159265 * i / points;

        float x = centerX + radius * cos(angle);
        float y = centerY + radius * sin(angle);

        glVertex2f(x, y);
    }

    glEnd();
}

// Check Winner
int checkWinner()
{
    // Check Rows
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] != 0 &&
            board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
        {
            return board[i][0];
        }
    }

    // Check Columns
    for (int j = 0; j < 3; j++)
    {
        if (board[0][j] != 0 &&
            board[0][j] == board[1][j] &&
            board[1][j] == board[2][j])
        {
            return board[0][j];
        }
    }

    // First Diagonal
    if (board[0][0] != 0 &&
        board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
    {
        return board[0][0];
    }

    // Second Diagonal
    if (board[0][2] != 0 &&
        board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
    {
        return board[0][2];
    }

    return 0;
}

// Check Draw
bool checkDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == 0)
            {
                return false;
            }
        }
    }

    return true;
}

// Reset Game
void resetGame()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = 0;
        }
    }

    currentPlayer = 1;
    winner = 0;
    gameOver = false;

    glutPostRedisplay();
}

// Draw Board
void drawBoard()
{
    glColor3f(0.0, 0.85, 1.0);
    glLineWidth(4.0);

    drawLine(43.33, 30, 43.33, 70);
    drawLine(56.67, 30, 56.67, 70);

    drawLine(30, 43.33, 70, 43.33);
    drawLine(30, 56.67, 70, 56.67);
}

// Draw Symbols
void drawSymbols()
{
    float cellSize = 40.0 / 3.0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            float centerX = 30 + j * cellSize + cellSize / 2;
            float centerY = 70 - i * cellSize - cellSize / 2;

            if (board[i][j] == 1)
            {
                drawX(centerX, centerY);
            }
            else if (board[i][j] == 2)
            {
                drawO(centerX, centerY);
            }
        }
    }
}

// Display Function
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Background
    glColor3f(0.04, 0.05, 0.12);
    drawRect(0, 0, 100, 100);

    // Title
    glColor3f(0.0, 0.85, 1.0);
    drawText(34, 91, "TIC TAC TOE");

    glColor3f(0.8, 0.8, 0.9);
    drawText(34, 86, "TWO PLAYER GAME");

    // Scoreboard
    glColor3f(0.0, 0.85, 1.0);
    drawText(12, 77, "PLAYER 1 (X)");

    glColor3f(1.0, 0.25, 0.65);
    drawText(68, 77, "PLAYER 2 (O)");

    glColor3f(1.0, 1.0, 1.0);

    drawText(17, 72, "Score: " + to_string(player1Score));
    drawText(73, 72, "Score: " + to_string(player2Score));

    // Board
    drawBoard();

    // Symbols
    drawSymbols();

    // Game Status
    if (!gameOver)
    {
        if (currentPlayer == 1)
        {
            glColor3f(0.0, 0.85, 1.0);
            drawText(34, 23, "PLAYER 1 TURN (X)");
        }
        else
        {
            glColor3f(1.0, 0.25, 0.65);
            drawText(34, 23, "PLAYER 2 TURN (O)");
        }
    }
    else
    {
        if (winner == 1)
        {
            glColor3f(0.0, 0.85, 1.0);
            drawText(35, 23, "PLAYER 1 WINS!");
        }
        else if (winner == 2)
        {
            glColor3f(1.0, 0.25, 0.65);
            drawText(35, 23, "PLAYER 2 WINS!");
        }
        else
        {
            glColor3f(1.0, 0.85, 0.2);
            drawText(41, 23, "IT IS A DRAW!");
        }
    }

    // Restart Button
    glColor3f(0.1, 0.3, 0.5);
    drawRect(38, 8, 62, 17);

    glColor3f(1.0, 1.0, 1.0);
    drawText(42, 11, "RESTART");

    // Draw Count
    glColor3f(1.0, 0.85, 0.2);
    drawText(43, 4, "Draws: " + to_string(drawCount));

    glutSwapBuffers();
}

// Mouse Function
void mouse(int button, int state, int x, int y)
{
    if (button != GLUT_LEFT_BUTTON || state != GLUT_DOWN)
    {
        return;
    }

    float mouseX = (float)x * 100.0 / windowWidth;
    float mouseY = 100.0 - (float)y * 100.0 / windowHeight;

    // Restart Button
    if (mouseX >= 38 && mouseX <= 62 &&
        mouseY >= 8 && mouseY <= 17)
    {
        resetGame();
        return;
    }

    if (gameOver)
    {
        return;
    }

    // Check Board Area
    if (mouseX < boardLeft || mouseX >= boardRight ||
        mouseY < boardBottom || mouseY >= boardTop)
    {
        return;
    }

    float cellSize = 40.0 / 3.0;

    int col = (int)((mouseX - boardLeft) / cellSize);
    int row = 2 - (int)((mouseY - boardBottom) / cellSize);

    // Place Symbol
    if (board[row][col] == 0)
    {
        board[row][col] = currentPlayer;

        winner = checkWinner();

        if (winner != 0)
        {
            gameOver = true;

            if (winner == 1)
                player1Score++;
            else
                player2Score++;
        }
        else if (checkDraw())
        {
            gameOver = true;
            winner = 0;
            drawCount++;
        }
        else
        {
            if (currentPlayer == 1)
                currentPlayer = 2;
            else
                currentPlayer = 1;
        }

        glutPostRedisplay();
    }
}

// Keyboard Function
void keyboard(unsigned char key, int x, int y)
{
    if (key == 'r' || key == 'R')
    {
        resetGame();
    }

    if (key == 27)
    {
        exit(0);
    }
}

// Reshape Function
void reshape(int w, int h)
{
    windowWidth = w;
    windowHeight = h;

    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0, 100, 0, 100);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

// Initialization
void init()
{
    glClearColor(0.04, 0.05, 0.12, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0, 100, 0, 100);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glLineWidth(4.0);
}

// Main Function
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);

    glutInitWindowSize(700, 700);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Modern Tic Tac Toe");

    init();

    glutDisplayFunc(display);
    glutMouseFunc(mouse);
    glutKeyboardFunc(keyboard);
    glutReshapeFunc(reshape);

    glutMainLoop();

    return 0;
}
