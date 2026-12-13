#include "picture.h"
#include "helper.h"
#include <iostream>
using namespace std;
void B1() {

}

Picture img; // Draw everything into ths Picture and display() will show it in a window.

int main() {
    cout << "ajebb";
    img.W = 300;
    img.H = 600;
    int n = 100;
    unsigned char r = 255;
    unsigned char b = 0;
    unsigned char g = 0;
    while (n < 110) {
        img.pic[50][n][0] = b;
        img.pic[50][n][1] = r;
        img.pic[50][n][2] = g;
        n++;
    }


    cout << "Q: quit\n";

    while (display(img, 60)) {

        if (is_key_pressed('Q')) {
            close_display();   // display() returns false next time, so the loop ends
        }
        // Your game goes here.
    }

    return 0;
}


/*
Build and run on Windows (in the w64devkit terminal that comes with the raylib installer):
g++ tetris.cpp helper.cpp -o tetris_app.exe -IC:/raylib/raylib/src -LC:/raylib/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm
./tetris_app.exe

Build and run on macOS:
g++ -std=c++17 tetris.cpp helper.cpp -o tetris_app -I$(brew --prefix)/include -L$(brew --prefix)/lib -lraylib
./tetris_app

Build and run on Linux:
g++ -std=c++17 -O2 tetris.cpp helper.cpp -o tetris_app -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./tetris_app
*/
