#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <conio.h>
#include <windows.h>
#include <ctime>

using namespace std;

extern const int WIDTH;
extern const int HEIGHT;

extern int x, y;
extern int fruitX, fruitY;
extern int score;
extern char dir;
extern bool gameOver;

void setup();
void draw();
void input();
void logic();
void moveCursorToTop();

#endif