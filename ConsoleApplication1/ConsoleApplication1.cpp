#include "game.h"

int main()
{
    setup();

    while (!gameOver)
    {
        draw();
        input();
        logic();
        Sleep(120);
    }

    cout << "\nGame Over!" << endl;
    cout << "Final Score: " << score << endl;

    return 0;
}