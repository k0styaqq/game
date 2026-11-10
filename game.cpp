// ConsoleApplication1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <locale> 
#include <iomanip>//boolalpha
#include <limits>
#include<cmath>
int main() {
    setlocale(LC_ALL, "russian");
    const int WIDTH = 4; const int HEIGHT = 4;
    using namespace std;
    int playerX = 0;
    int playerY = HEIGHT - 1;
    int targetX = WIDTH - 1;
    int targetY = 0;

    char input;
    bool isRunning = true;

    cout << "=== ИГРА: ДОЙДИ ДО ЦЕЛИ ===" << endl;
    cout << "Управление: W (вверх), A (влево), S (вниз), D (вправо)" << endl;
    cout << "Точка (.) — вы, Звездочка (*) — поле." << endl;
    cout << "Цель — добраться до верхнего правого угла!\n" << endl;

    while (isRunning) {


        for (int y = 0; y < HEIGHT; y++) {
            for (int x = 0; x < WIDTH; x++) {
                if (x == playerX && y == playerY) {
                    cout << ". "; 
                }
                else {
                    cout << "* "; 
                }
            }
            cout << endl; 
        }

        if (playerX == targetX && playerY == targetY) {
            cout << "\nПоздравляем! Вы дошли до цели и победили!" << endl;
            break;
        }

        cout << "\nВаш ход (W/A/S/D): ";
        cin >> input;

        switch (input) {
        case 'w': case 'W':
            if (playerY > 0) playerY--; 
            break;
        case 's': case 'S':
            if (playerY < HEIGHT - 1) playerY++;
            break;
        case 'a': case 'A':
            if (playerX > 0) playerX--; 
            break;
        case 'd': case 'D':
            if (playerX < WIDTH - 1) playerX++; 
            break;
        default:
            cout << "Неверная клавиша! Используйте W, A, S или D." << endl;
            break;
        }

        cout << "-----------------------" << endl;
    }

    return 0;

    








    
}

    
  
