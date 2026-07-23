#include <stdio.h>
#include <stdlib.h>
#include <ncurses.h>

#define HEIGHT 25
#define WIDTH 80

void Draw_Game_Field(char *Game_field[HEIGHT][WIDTH]);

typedef struct {
    int x_start;
    int y_start;
    int x_end;
    int y_end;
} Cluster_border;

int main(void) {
    char Game_field[HEIGHT][WIDTH] = {};

    return 0;
}

void Draw_Game_Field(char *Game_field[HEIGHT][WIDTH]){

}
