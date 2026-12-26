#include <bits/stdc++.h>
using namespace std;

char mp[22][44];

int main() {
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
    for (int i = 0; i < 20; i++) {
        for (int j = 0; j < 40; j++) {
            cout << mp[i][j];
        }
        cout << endl;
    }
    return 0;
}