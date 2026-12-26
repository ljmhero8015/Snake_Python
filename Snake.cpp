#include <bits/stdc++.h>
#include <windows.h>
using namespace std;

int main() {
    int headX = 20, headY = 10;
    int bodyX[2] = {19, 18};
    int bodyY[2] = {10, 10};
    char mp[20][40];
    COORD pos;
    pos.X = 0;
    pos.Y = 0;
    while (true) {
        bodyX[1] = bodyX[0];
        bodyY[1] = bodyY[0];
        bodyX[0] = headX;
        bodyY[0] = headY;
        headX++;
        if (headX > 39) headX = 1;
        for (int i = 0; i < 20; i++) {
            for (int j = 0; j < 40; j++) {
                mp[i][j] = ' ';
            }
        }
        for (int i = 0; i < 40; i++) {
            mp[0][i] = '#';
            mp[19][i] = '#';
        }
        for (int i = 0; i < 20; i++) {
            mp[i][0] = '#';
            mp[i][39] = '#';
        }
        mp[headY][headX] = '@';
        for (int i = 0; i < 2; i++) {
            mp[bodyY[i]][bodyX[i]] = 'o';
        }
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
        for (int i = 0; i < 20; i++) {
            for (int j = 0; j < 40; j++) {
                cout << mp[i][j];
            }
            cout << endl;
        }
        Sleep(200);
    }
    return 0;
}