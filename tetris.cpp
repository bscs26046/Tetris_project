#include "picture.h"
#include "helper.h"
#include <iostream>
using namespace std;
void B1(Picture& img,int row,int col,unsigned char color) {
    unsigned char r = color;
    unsigned char g = color;
    unsigned char b = color;
    int rows = row + 29;
    int cols = col+ 29;
    int orgcol = col;
    unsigned char gray = 32;
    while (row < rows) {
        col = orgcol;
        while (col <cols) {
            if (color == 0) {
                if (img.pic[row][col][0] != gray and img.pic[row][col][1] != gray and img.pic[row][col][2] != gray) {
                    img.pic[row][col][0] = r;
                    img.pic[row][col][1] = g;
                    img.pic[row][col][2] = b;
                }
            }
            else {
                img.pic[row][col][0] = r;
                img.pic[row][col][1] = g;
                img.pic[row][col][2] = b;
            }
            col++;
        }
        row++;
    }
}
void cube(Picture& img, int row, int col,unsigned char colour) {
    int rowd = row + 30;
    B1(img, row, col, colour);
    B1(img, row, (col + 30), colour);
    B1(img, rowd, col, colour);
    B1(img, rowd, (col + 30), colour);

}
void Lblock(Picture& img, int row, int col, unsigned char colour, int position) {
    if (position == 1) {
        int rowd = row + 30;
        int rowdd = rowd + 30;
        B1(img, row, col, colour);
        B1(img, row, (col + 30), colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, col, colour);
    }
    else if (position == 2) {
        int coln = col + 30;
        int colnn = coln + 30;
        int rowd = row + 30;
        B1(img, row, colnn, colour);
        B1(img, rowd, col, colour);
        B1(img, rowd, coln, colour);
        B1(img, rowd, colnn, colour);
    }
    else if (position == 3) {
        int rowd = row + 30;
        int rowdd = rowd + 30;
        int coln = col + 30;
        B1(img, row, col, colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, col, colour);
        B1(img, rowdd, coln, colour);
    }
    else if (position == 4) {
        int coln = col + 30;
        int colnn = coln + 30;
        int rowd = row + 30;
        B1(img, row, col, colour);
        B1(img, row, coln, colour);
        B1(img, row, colnn, colour);
        B1(img, rowd, col, colour);
    }
}
void line(Picture& img, int row, int col, unsigned char colour, int position) {
    if (position == 1) {
        int rowd = row + 30;
        int rowdd = rowd + 30;
        int rowddd = rowdd + 30;
        B1(img, row, col, colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, col, colour);
        B1(img, rowddd, col, colour);
    }
    if (position == 2) {
        int coln = col + 30;
        int colnn = coln + 30;
        int colnnn = colnn + 30;
        B1(img, row, col, colour);
        B1(img, row, coln, colour);
        B1(img, row, colnn, colour);
        B1(img, row, colnnn, colour);
    }
}
void Zblock(Picture& img, int row, int col, unsigned char colour, int position) {
    if (position == 1) {
        int rowd = row + 30;
        int coln = col + 30;
        int colnn = coln + 30;
        B1(img, row, col, colour);
        B1(img, row, coln, colour);
        B1(img, rowd, coln, colour);
        B1(img, rowd, colnn, colour);
    }
    if (position == 2) {
        int coln = col + 30;
        int rowd = row + 30;
        int rowdd = rowd + 30;
        B1(img, row, coln, colour);
        B1(img, rowd, coln, colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, col, colour);
    }
}
void Tblock(Picture& img, int row, int col, unsigned char colour, int position) {
    if (position == 1) {
        int rowd = row + 30;
        int colb = col - 30;
        int coln = col + 30;
        B1(img, row, col, colour);
        B1(img, rowd, col, colour);
        B1(img, rowd, coln, colour);
        B1(img, rowd, colb, colour);
    }
    if (position == 2) {
        int rowd = row + 30;
        int rowdd = rowd + 30;
        int coln = col + 30;
        B1(img, row, col, colour);
        B1(img, rowd, coln, colour);
        B1(img, rowdd, col, colour);
        B1(img, rowd, col, colour);
    }
    if (position == 3) {
        int rowd = row + 30;
        int colb = col - 30;
        int coln = col + 30;
        int rowdd = rowd + 30;
        B1(img, row, col, colour);
        B1(img, row, coln, colour);
        B1(img, row, colb, colour);
        B1(img, rowd, col, colour);
    }
    if (position == 4) {
        int rowd = row + 30;
        int rowdd = rowd + 30;
        int colb = col - 30;
        int coln = col + 30;
        B1(img, row, col, colour);
        B1(img, rowd, colb, colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, col, colour);
    }
}
void Sblock(Picture& img, int row, int col, unsigned char colour, int position) {
    if (position == 1) {
        int rowd = row + 30;
        int coln = col + 30;
        int colb = col - 30;
        B1(img, row, col, colour);
        B1(img, rowd, colb, colour);
        B1(img, row, coln, colour);
        B1(img, rowd, col, colour);
    }
    if (position == 2) {
        int rowd = row + 30;
        int coln = col + 30;
        int rowdd = rowd + 30;
        B1(img, row, col, colour);
        B1(img, rowd, coln, colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, coln, colour);
    }
}
void Jblock(Picture& img, int row, int col, unsigned char colour, int position) {
    if (position == 1) {
        int colb = col - 30;
        int rowd = row + 30;
        int coln = col + 30;
        B1(img, rowd, col, colour);
        B1(img, row, colb, colour);
        B1(img, rowd, colb, colour);
        B1(img, rowd, coln, colour);
    }
    else if (position == 2) {
        int rowd = row + 30;
        int rowdd = rowd + 30;
        int coln = col + 30;
        B1(img, row, col, colour);
        B1(img, row, coln, colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, col, colour);
    }
    else if (position == 3) {
        int rowd = row + 30;
        int coln = col + 30;
        int colb = col - 30;
        int rowdd = rowd + 30;
        B1(img, rowd, col, colour);
        B1(img, rowd, coln, colour);
        B1(img, rowd, colb, colour);
        B1(img, rowdd, coln, colour);

    }
    else if (position == 4) {
        int rowd = row + 30;
        int coln = col + 30;
        int colb = col - 30;
        int rowdd = rowd + 30;
        B1(img, row, col, colour);
        B1(img, rowd, col, colour);
        B1(img, rowdd, col, colour);
        B1(img, rowdd, colb, colour);
    }
}
void grid(Picture& img) {
    int row = 0;
    unsigned char gray = 32;
    int col = 0;
    while (row < img.H) {
        col = 0;
        while (col < img.W) {
            if (row % 30 == 0) {
                img.pic[row][col][0] = gray;
                img.pic[row][col][1] = gray;
                img.pic[row][col][2] = gray;
            }
            if (col % 30 == 0) {
                img.pic[row][col][0] = gray;
                img.pic[row][col][1] = gray;
                img.pic[row][col][2] = gray;
            }
            col++;
        }
        row++;
    }
    
}
void allblack(Picture& img,int row) {
    if (row > 1) {
        int col = 0;
        int rows = 0;
        while (rows<row) {
            col = 0;
            while (col < (img.W)) {
                img.pic[rows][col][0] = 0;
                img.pic[rows][col][1] = 0;
                img.pic[rows][col][2] = 0;
                col++;
            }
            rows++;;
        }
    }
}

Picture img; // Draw everything into ths Picture and display() will show it in a window.

int main() {
    cout << "ajeeb";
    img.W = 300;
    img.H = 600;
    
   

    cout << "Q: quit\n";
    int rows =0;
    int cols = 90;
    int position = 1;
    
    while (display(img,60)) {
        allblack(img, rows);
        grid(img);
        //cube(img, rows, cols, 0);
        //Lblock(img, rows, cols, 0, position);
        //line(img, rows, cols, 0, position);
        //Zblock(img, rows, cols, 0, position);
        Tblock(img, rows, cols, 0, position);
        //Jblock(img, rows, cols, 0, position);
        rows = rows +1;
        
        
        if (is_key_pressed(263) and rows<=(img.H-42)) {
            cols = cols - 30;
        }
        if (is_key_pressed(262) and rows <= (img.H-42)) {
            cols = cols + 30;
        }
        
        if (is_key_pressed(265)) {
            position = position + 1;
            if (position > 4) {
                position = 1;
            }
        }
        if (cols >= (img.W - 42)) {
            cols = img.W - 42;
        }
        if (cols <= 0) {
            cols = 0;
        }
        //cube(img, rows, cols, 255);
        //Lblock(img, rows, cols, 255, position);
        //line(img, rows, cols, 255, position);
        //Zblock(img, rows, cols, 255, position);
        Tblock(img, rows, cols, 255, position);
        //Jblock(img, rows, cols, 255, position);
        if (rows >= (img.H - 42)) {
            rows = img.H-42;
        }
        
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
