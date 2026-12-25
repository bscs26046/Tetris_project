//Roll number: BSCS26046
#include "picture.h"
#include "helper.h"
#include "raylib.h"
#include <iostream>
using namespace std;
void B1(Picture& img,int row,int col,unsigned char r, unsigned char g, unsigned char b ) {
    int rows = row + 29;
    int cols = col+ 29;
    int orgcol = col;
    unsigned char gray = 32;
    while (row < rows) {
        col = orgcol;
        while (col <cols) {
            if (r == 0 and g==0 and b==0) {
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
void cube(Picture& img, int row, int col,unsigned char r, unsigned char g, unsigned char b ) {
    int rowd = row + 30;
    B1(img, row, col,r,g,b);
    B1(img, row, (col + 30),r,g,b);
    B1(img, rowd, col,r,g,b);
    B1(img, rowd, (col + 30), r,g,b);

}
void Lblock(Picture& img, int row, int col, int position, unsigned char r, unsigned char g, unsigned char b ) {
    if (position == 1) {
        if(row<30){
            row = 30;
        }
        int rowd = row + 30;
        int rowb = row - 30;
        B1(img, rowb, col,r,g,b);
        B1(img, rowb, (col + 30),r,g,b);
        B1(img, row, col,r,g,b);
        B1(img, rowd, col,r,g,b);
    }
    else if (position == 2) {
        int coln = col + 30;
        int colnn = coln + 30;
        int rowd = row + 30;
        B1(img, row, colnn,r,g,b);
        B1(img, rowd, col, r,g,b);
        B1(img, rowd, coln,r,g,b);
        B1(img, rowd, colnn,r,g,b);
    }
    else if (position == 3) {
        int rowd = row + 30;
        int rowb = row - 30;
        int coln = col + 30;
        B1(img, rowb, col,r,g,b);
        B1(img, row, col,r,g,b);
        B1(img, rowd, col,r,g,b);
        B1(img, rowd, coln,r,g,b);
    }
    else if (position == 4) {
        int coln = col + 30;
        int colnn = coln + 30;
        int rowd = row + 30;
        B1(img, row, col,r,g,b);
        B1(img, row, coln,r,g,b);
        B1(img, row, colnn,r,g,b);
        B1(img, rowd, col,r,g,b);
    }
}
void line(Picture& img, int row, int col, int position, unsigned char r, unsigned char g, unsigned char b ) {
    if (position == 1) {
        int rowd = row + 30;
        int rowdd = rowd + 30;
        int rowddd = rowdd + 30;
        B1(img, row, col, r,g,b);
        B1(img, rowd, col,r,g,b);
        B1(img, rowdd, col,r,g,b);
        B1(img, rowddd, col,r,g,b);
    }
    if (position == 2) {
        int coln = col + 30;
        int colnn = coln + 30;
        int colnnn = colnn + 30;
        B1(img, row, col,r,g,b);
        B1(img, row, coln,r,g,b);
        B1(img, row, colnn,r,g,b);
        B1(img, row, colnnn,r,g,b);
    }
}
void Zblock(Picture& img, int row, int col, int position, unsigned char r, unsigned char g, unsigned char b ) {
    if (position == 1) {
        int rowd = row + 30;
        int coln = col + 30;
        int colnn = coln + 30;
        B1(img, row, col,r,g,b);
        B1(img, row, coln,r,g,b);
        B1(img, rowd, coln,r,g,b);
        B1(img, rowd, colnn,r,g,b);
    }
    if (position == 2) {
        int coln = col + 30;
        int rowd = row + 30;
        int rowb = row - 30;
        B1(img, rowb, coln,r,g,b);
        B1(img, row, coln,r,g,b);
        B1(img, row, col,r,g,b);
        B1(img, rowd, col,r,g,b);
    }
}
void Tblock(Picture& img, int row, int col, int position,unsigned char r, unsigned char g, unsigned char b ) {
    if (position == 1) {
        int rowd = row + 30;
        int colb = col - 30;
        int coln = col + 30;
        B1(img, row, col,r,g,b);
        B1(img, rowd, col,r,g,b);
        B1(img, rowd, coln,r,g,b);
        B1(img, rowd, colb,r,g,b);
    }
    if (position == 2) {
        int rowd = row + 30;
        int rowb = row - 30;
        int coln = col + 30;
        B1(img, rowb, col,r,g,b);
        B1(img, row, coln,r,g,b);
        B1(img, rowd, col,r,g,b);
        B1(img, row, col,r,g,b);
    }
    if (position == 3) {
        int rowd = row + 30;
        int colb = col - 30;
        int coln = col + 30;
        int rowb = row - 30;
        B1(img, rowb, col,r,g,b);
        B1(img, rowb, coln,r,g,b);
        B1(img, rowb, colb,r,g,b);
        B1(img, row, col,r,g,b);
    }
    if (position == 4) {
        int rowd = row + 30;
        int rowb = row - 30;
        int coln = col + 30;
        B1(img, rowb, coln, r, g, b);
        B1(img, row, col, r, g, b);
        B1(img, row, coln, r, g, b);
        B1(img, rowd, coln, r, g, b);
    }
}
void Sblock(Picture& img, int row, int col, int position,unsigned char r, unsigned char g, unsigned char b ) {
    if (position == 1) {
        int rowd = row + 30;
        int coln = col + 30;
        int colnn = coln + 30;
        B1(img, row, coln,r,g,b);
        B1(img, rowd, col,r,g,b);
        B1(img, row, colnn,r,g,b);
        B1(img, rowd, coln,r,g,b);
    }
    if (position == 2) {
        int rowd = row + 30;
        int coln = col + 30;
        int rowb = row - 30;
        B1(img, rowb, col,r,g,b);
        B1(img, row, coln,r,g,b);
        B1(img, row, col,r,g,b);
        B1(img, rowd, coln,r,g,b);
    }
}
void Jblock(Picture& img, int row, int col,int position, unsigned char r,unsigned char g, unsigned char b ) {
    if (position == 1) {
        
        int rowd = row + 30;
        int coln = col + 30;
        int colnn = coln + 30;
        B1(img, rowd, coln, r,g,b);
        B1(img, row, col, r,g,b);
        B1(img, rowd, col, r,g,b);
        B1(img, rowd, colnn, r,g,b);
    }
    else if (position == 2) {
        int rowd = row + 30;
        int rowu = row - 30;
        int coln = col + 30;
        B1(img, rowu, col, r,g,b);
        B1(img, rowu, coln, r,g,b);
        B1(img, row, col, r,g,b);
        B1(img, rowd, col, r,g,b);
    }
    else if (position == 3) {
        int rowd = row + 30;
        int coln = col + 30;
        int colnn = coln + 30;
        int rowu = row - 30;
        B1(img, row, col, r,g,b);
        B1(img, row, coln, r,g,b);
        B1(img, row, colnn, r,g,b);
        B1(img, rowd, colnn, r,g,b);

    }
    else if (position == 4) {
        int rowd = row + 30;
        int coln = col + 30;
        int colb = col - 30;
        int rowu = row - 30;
        B1(img, rowu, coln, r,g,b);
        B1(img, row, coln, r,g,b);
        B1(img, rowd, coln, r,g,b);
        B1(img, rowd, col,r,g,b);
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
    void blockspace(int row, int col, int block, int position, int(&blocks)[20][10]) {
        int rows = row / 30;
        int cols = col / 30;

        if (block == 1) {
            blocks[rows][cols] = 1;
            blocks[rows][cols + 1] = 1;
            blocks[rows + 1][cols] = 1;
            blocks[rows + 1][cols + 1] = 1;
        }
        else if (block == 2) {
            if (position == 1) {
                blocks[rows - 1][cols] = 2;
                blocks[rows - 1][cols + 1] = 2;
                blocks[rows][cols] = 2;
                blocks[rows + 1][cols] = 2;
            }
            else if (position == 2) {
                blocks[rows][cols + 2] = 2;
                blocks[rows + 1][cols] = 2;
                blocks[rows + 1][cols + 1] = 2;
                blocks[rows + 1][cols + 2] = 2;
            }
            else if (position == 3) {
                blocks[rows - 1][cols] = 2;
                blocks[rows][cols] = 2;
                blocks[rows + 1][cols] = 2;
                blocks[rows + 1][cols + 1] = 2;
            }
            else if (position == 4) {
                blocks[rows][cols] = 2;
                blocks[rows][cols + 1] = 2;
                blocks[rows][cols + 2] = 2;
                blocks[rows + 1][cols] = 2;
            }
        }
        else if (block == 3) {
            if (position == 1) {
                blocks[rows][cols] = 3;
                blocks[rows + 1][cols] = 3;
                blocks[rows + 2][cols] = 3;
                blocks[rows + 3][cols] = 3;
            }
            else if (position == 2) {
                blocks[rows][cols] = 3;
                blocks[rows][cols + 1] = 3;
                blocks[rows][cols + 2] = 3;
                blocks[rows][cols + 3] = 3;
            }
        }
        else if (block == 4) {
            if (position == 1) {
                blocks[rows][cols] = 4;
                blocks[rows][cols + 1] = 4;
                blocks[rows + 1][cols + 1] = 4;
                blocks[rows + 1][cols + 2] = 4;
            }
            else if (position == 2) {
                blocks[rows - 1][cols + 1] = 4;
                blocks[rows][cols + 1] = 4;
                blocks[rows][cols] = 4;
                blocks[rows + 1][cols] = 4;
            }
        }
        else if (block == 5) {
            if (position == 1) {
                blocks[rows][cols] = 5;
                blocks[rows + 1][cols] = 5;
                blocks[rows + 1][cols + 1] = 5;
                blocks[rows + 1][cols - 1] = 5;
            }
            else if (position == 2) {
                blocks[rows - 1][cols] = 5;
                blocks[rows][cols + 1] = 5;
                blocks[rows + 1][cols] = 5;
                blocks[rows][cols] = 5;
            }
            else if (position == 3) {
                blocks[rows - 1][cols] = 5;
                blocks[rows - 1][cols + 1] = 5;
                blocks[rows - 1][cols - 1] = 5;
                blocks[rows][cols] = 5;
            }
            else if (position == 4) {
                blocks[rows - 1][cols + 1] = 5;
                blocks[rows][cols] = 5;
                blocks[rows][cols + 1] = 5;
                blocks[rows + 1][cols + 1] = 5;
            }
        }
        else if (block == 6) {
            if (position == 1) {
                blocks[rows + 1][cols + 1] = 6;
                blocks[rows][cols] = 6;
                blocks[rows + 1][cols] = 6;
                blocks[rows + 1][cols + 2] = 6;
            }
            else if (position == 2) {
                blocks[rows - 1][cols] = 6;
                blocks[rows - 1][cols + 1] = 6;
                blocks[rows][cols] = 6;
                blocks[rows + 1][cols] = 6;
            }
            else if (position == 3) {
                blocks[rows][cols] = 6;
                blocks[rows][cols + 1] = 6;
                blocks[rows][cols + 2] = 6;
                blocks[rows + 1][cols + 2] = 6;
            }
            else if (position == 4) {
                blocks[rows - 1][cols + 1] = 6;
                blocks[rows][cols + 1] = 6;
                blocks[rows + 1][cols + 1] = 6;
                blocks[rows + 1][cols] = 6;
            }
        }
        else if (block == 7) {
            if (position == 1) {
                blocks[rows][cols + 1] = 7;
                blocks[rows + 1][cols] = 7;
                blocks[rows][cols + 2] = 7;
                blocks[rows + 1][cols + 1] = 7;
            }
            else if (position == 2) {
                blocks[rows - 1][cols] = 7;
                blocks[rows][cols + 1] = 7;
                blocks[rows][cols] = 7;
                blocks[rows + 1][cols + 1] = 7;
            }
        }
    }
    int hitBlock(int row, int col, int block, int position, int(&blocks)[20][10]) {
        int temp[20][10] = { 0 };
        blockspace(row, col, block, position, temp);
        int r = 0;
        while (r < 20) {
            int c = 0;
            while (c < 10) {
                if (temp[r][c]!=0 and blocks[r][c]!=0) {
                    return 1;
                }
                c++;
            }
            r++;
        }
        return 0;
    }
    int score(int blocks[20][10]) {
        int rows = 0;
        int cols;
        int n=0;
        while (rows < 20) {
            n = 0;
            cols = 0;
            while (cols < 10) {
                if (blocks[rows][cols] != 0){
                    n += 1;
                }
                cols += 1;
            }
           
            if (n == 10) {
                return rows;
            }
            rows += 1;
        }
        return 21;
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
    img.W = 300;
    img.H = 600;
    int screen = 0;
    InitAudioDevice();

    Sound coin = LoadSound("coin.mp3");
    Sound gameover = LoadSound("gameover.mp3");
    Music game = LoadMusicStream("tetris.mp3");
    cout << "Q: quit\n";
    int rows =30;
    int scored = 0;
    int cols = 90;
    int position = 1;
    int level = 1;
    int random = get_time();
    int block =(rand()*random)%7+1; 
    int blocks[20][10] = {0};
    int highscore = 0;
    PlayMusicStream(game);
    while (display(img, 60)) {
        if (screen == 0 or screen == 1) {
            UpdateMusicStream(game);
        }
        if (screen == 2) {
            StopMusicStream(game);
        }
        if (screen == 3) {
            PauseMusicStream(game);
        }
        if (screen == 1) {
            ResumeMusicStream(game);
        }
        while(screen == 0) {
            UpdateMusicStream(game);
            int rows = 0;
            int cols = 0;
                BeginDrawing();
                ClearBackground(BLACK);
                DrawText("Tetris", 40, 200, 70, WHITE);
                DrawText("Press Enter to start", 40, 270, 20, WHITE);
                if (level == 1) {
                    DrawText("Level: Easy", 70, 300, 25, WHITE);
                }
                if (level == 2) {
                    DrawText("Level: Medium", 70, 300, 25, WHITE);
                }
                if (level == 3) {
                    DrawText("Level: Hard", 70, 300, 25, WHITE);
                }
                DrawRectangle(20, 100, 20, 20, ORANGE);
                DrawRectangle(42, 100, 20, 20, ORANGE);
                DrawRectangle(42, 122, 20, 20, ORANGE);
                DrawRectangle(42, 144, 20, 20, ORANGE);
                DrawRectangle(202, 500, 20, 20, YELLOW);
                DrawRectangle(202, 522, 20, 20, YELLOW);
                DrawRectangle(224, 500, 20, 20, YELLOW);
                DrawRectangle(224, 522, 20, 20, YELLOW);
                DrawRectangle(250, 30, 20, 20, (Color) { 1, 221, 234, 255 });
                DrawRectangle(250, 52, 20, 20, (Color) { 1, 221, 234, 255 });
                DrawRectangle(250, 74, 20, 20, (Color) { 1, 221, 234, 255 });
                DrawRectangle(250, 96, 20, 20, (Color) { 1, 221, 234, 255 });
                DrawRectangle(130, 120, 20, 20, (Color) { 211, 10, 178, 255 });
                DrawRectangle(152, 120, 20, 20, (Color) { 211, 10, 178, 255 });
                DrawRectangle(174, 120, 20, 20, (Color) { 211, 10, 178, 255 });
                DrawRectangle(152, 142, 20, 20, (Color) { 211, 10, 178, 255 });
                DrawRectangle(20, 350, 20, 20, (Color) { 234, 20, 28, 255 });
                DrawRectangle(42, 350, 20, 20, (Color) { 234, 20, 28, 255 });
                DrawRectangle(42, 372, 20, 20, (Color) { 234, 20, 28, 255 });
                DrawRectangle(64, 372, 20, 20, (Color) { 234, 20, 28, 255 });
                DrawRectangle(220, 350, 20, 20, (Color) { 83, 218, 63, 255 });
                DrawRectangle(242, 350, 20, 20, (Color) { 83, 218, 63, 255 });
                DrawRectangle(198, 372, 20, 20, (Color) { 83, 218, 63, 255 });
                DrawRectangle(220, 372, 20, 20, (Color) { 83, 218, 63, 255 });
                DrawRectangle(30, 500, 20, 20, (Color) { 0, 119, 211, 255 });
                DrawRectangle(52, 500, 20, 20, (Color) { 0, 119, 211, 255 });
                DrawRectangle(74, 500, 20, 20, (Color) { 0, 119, 211, 255 });
                DrawRectangle(74, 478, 20, 20, (Color) { 0, 119, 211, 255 });
                EndDrawing();
                if (is_key_pressed(264)) {
                    level+=1;
                    if (level > 3) {
                        level = 1;
                    }
                }
                if (is_key_pressed(265)) {
                    level -= 1;
                    if (level < 1) {
                        level = 3;
                    }
                }
                if (is_key_pressed('Q')) {
                    close_display();  
                }
                if (is_key_pressed(257)) {
                    screen = 1;
                }
            
        }
        if (screen == 1) {
            if (hitBlock(rows, cols, block, position, blocks) == 1) {
                PlaySound(gameover);
                screen = 2;
            }
        }
        if (screen == 1) {

            allblack(img, img.H);
            grid(img);
            if (block == 1) {
                cube(img, rows, cols, 0, 0, 0);
            }
            else if (block == 2) {
                Lblock(img, rows, cols, position, 0, 0, 0);
            }
            else if (block == 3) {
                line(img, rows, cols, position, 0, 0, 0);
            }
            else if (block == 4) {
                Zblock(img, rows, cols, position, 0, 0, 0);
            }
            else if (block == 5) {
                Tblock(img, rows, cols, position, 0, 0, 0);
            }
            else if (block == 6) {
                Jblock(img, rows, cols, position, 0, 0, 0);
            }
            else if (block == 7) {
                Sblock(img, rows, cols, position, 0, 0, 0);
            }
            rows = rows + level;

            if (is_key_down(264)) {
                rows = rows + 10;
                if (rows >= (img.H - 30) and block == 3 and position == 2) {
                    rows = img.H - 30;
                }
                else if (block == 3 and position == 1 and rows >= (img.H - 120)) {
                    rows = img.H - 120;
                }
                else if (rows >= (img.H - 60)) {
                    rows = img.H - 60;

                }
            }
            if (is_key_pressed(263) and rows <= (img.H - 42)) {
                cols = cols - 30;
            }
            if (is_key_pressed(262) and rows <= (img.H - 42)) {
                cols = cols + 30;
            }

            if (is_key_pressed(265)) {
                position = position + 1;
                if (position > 2 and (block == 3 or block == 4 or block == 7)) {
                    position = 1;
                }
                else if (position > 4 and (block == 6 or block == 2 or block == 5)) {
                    position = 1;
                }
            }
            if (is_key_pressed('P')) {
                screen = 3;
            }
            while (screen == 3) {
                if (screen == 3) {
                    BeginDrawing();
                    DrawRectangle(0, 0, 300, 600, (Color) { 192, 192, 192,5 });
                    DrawText("PAUSED", 90, 250, 30, BLACK);
                    DrawText("Press P to resume", 65, 300, 20, BLACK);
                    EndDrawing();
                }
                if (is_key_pressed('P')) {
                    screen = 1;
                }
            }
            if (block == 3 and position == 1) {
                if (cols >= (img.W - 30)) {
                    cols = img.W - 30;
                }
            }
            else if (block == 3 and position == 2) {
                if (cols >= (img.W - 120)) {
                    cols = img.W - 120;
                }
            }
            else if ((block == 7 and position == 1) or (block == 2 and (position == 2 or position == 4)) or (block == 6 and (position == 1 or position == 3)) or (block == 4 and position == 1)) {
                if (cols >= (img.W - 90)) {
                    cols = img.W - 90;
                }
            }
            else {
                if (cols >= (img.W - 60)) {
                    cols = img.W - 60;
                }
            }
            if (cols <= 0) {
                cols = 0;
            }
            if (hitBlock(rows + 29, cols, block, position, blocks) == 1) {

                blockspace(rows, cols, block, position, blocks);

                rows = 30;
                cols = 90;
                position = 1;
                block = rand() % 7 + 1;

            }
            int r = 0;
            while (r < 20) {
                int c = 0;
                while (c < 10) {
                    if (blocks[r][c] == 1) {
                        B1(img, r * 30, c * 30, 255, 213, 0);
                    }
                    else if (blocks[r][c] == 2) {
                        B1(img, r * 30, c * 30, 255, 151, 8);
                    }
                    else if (blocks[r][c] == 3) {
                        B1(img, r * 30, c * 30, 1, 221, 234);
                    }
                    else if (blocks[r][c] == 4) {
                        B1(img, r * 30, c * 30, 234, 20, 28);
                    }
                    else if (blocks[r][c] == 5) {
                        B1(img, r * 30, c * 30, 211, 10, 178);
                    }
                    else if (blocks[r][c] == 6) {
                        B1(img, r * 30, c * 30, 0, 119, 211);
                    }
                    else if (blocks[r][c] == 7) {
                        B1(img, r * 30, c * 30, 83, 218, 63);
                    }
                    c++;
                }
                r++;
            }
            if (block == 1) {
                cube(img, rows, cols, 255, 213, 0);
            }
            else if (block == 2) {
                Lblock(img, rows, cols, position, 255, 151, 8);
            }
            else if (block == 3) {
                line(img, rows, cols, position, 1, 221, 234);
            }
            else if (block == 4) {
                Zblock(img, rows, cols, position, 234, 20, 28);
            }
            else if (block == 5) {
                Tblock(img, rows, cols, position, 211, 10, 178);
            }
            else if (block == 6) {
                Jblock(img, rows, cols, position, 0, 119, 211);
            }
            else if (block == 7) {
                Sblock(img, rows, cols, position, 83, 218, 63);
            }

            if (block == 3 and position == 1) {
                if (rows >= (img.H - 120)) {
                    blockspace(rows, cols, block, position, blocks);
                    rows = 30;
                    cols = 90;
                    position = 1;
                    block = rand() % 7 + 1;
                }
            }
            else if (block == 3 and position == 2) {
                if (rows >= (img.H - 30)) {
                    blockspace(rows, cols, block, position, blocks);
                    rows = 30;
                    cols = 90;
                    position = 1;
                    block = rand() % 7 + 1;
                }
            }
            else {
                if (rows >= (img.H - 60)) {
                    blockspace(rows, cols, block, position, blocks);
                    rows = 30;
                    cols = 90;
                    position = 1;
                    block = rand() % 7 + 1;
                }
            }
            while (score(blocks) != 21) {
                PlaySound(coin);
                scored += 10;
                if (scored >= highscore) {
                    highscore = scored;
                }
                int r = score(blocks);
                int i = r;
                while (i > 0) {
                    int j = 0;
                    while (j < 10) {
                        blocks[i][j] = blocks[i - 1][j];
                        j++;
                    }
                    i--;
                }
                int j = 0;
                while (j < 10) {
                    blocks[0][j] = 0;
                    j++;
                }
            }
        }
        if (screen == 2) {
            while (screen == 2) {
                
                BeginDrawing();
                ClearBackground(BLACK);
                DrawText("GAME OVER!!", 20, 200, 40, WHITE);
                DrawText("Press ENTRE to restart", 20, 300, 20, WHITE);
                DrawText(TextFormat("Score: %d", scored), 100, 250, 20, WHITE);
                DrawText(TextFormat("High Score: %d", highscore), 80, 270, 20, WHITE);
                EndDrawing();
                
                if (is_key_pressed('Q')) {
                    close_display();   // display() returns false next time, so the loop ends
                }
                if (is_key_pressed(257)) {
                    rows = 1;
                    cols = 90;
                    allblack(img, img.H);
                    int i = 0;
                    int j;
                    while (i < 20) {
                        j = 0;
                        while (j < 10) {
                            blocks[i][j] = 0;
                            j++;
                        }
                        i++;
                    }
                    screen=0;   
                }
            }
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
