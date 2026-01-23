#include<stdio.h>
#include <stdlib.h>
#include<windows.h>
#include<conio.h>
#define edgeX 40
#define edgeY 20
typedef struct {
	int x;
	int y;
}S;
typedef struct {
	int past_x;
	int past_y;
}P;

int length = 0;
S snake_body[100];
P past_site;
//±éÀúÊä³ö
void traverse(char area_arr[][edgeX]) {
	for (int i = 0; i < edgeY; i++) {
		for (int j = 0; j < edgeX; j++) {
			printf("%c", area_arr[i][j]);
		}
		printf("\n");
	}
}
//move
void body(char area_arr[][edgeX]) {
	//³õÊ¼Î»ÖÃ
	snake_body[0].x = edgeY / 2;
	snake_body[0].y = edgeX / 2;
	past_site.past_x = 0;
	past_site.past_y = 0;
	char direction = 's';
	while (1) {
		if (_kbhit()) {
			direction = _getch();
		}
		if (direction == 'W') {
			past_site.past_x = snake_body[0].x;
			past_site.past_y = snake_body[0].y;
			area_arr[past_site.past_x][past_site.past_y] = ' ';
			Sleep(100);
			snake_body[0].x--;
		}
		if (direction == 'A') {
			past_site.past_x = snake_body[0].x;
			past_site.past_y = snake_body[0].y;
			area_arr[past_site.past_x][past_site.past_y] = ' ';
			Sleep(100);
			snake_body[0].y--;
		}
		if (direction == 'S') {
			past_site.past_x = snake_body[0].x;
			past_site.past_y = snake_body[0].y;
			area_arr[past_site.past_x][past_site.past_y] = ' ';
			Sleep(100);
			snake_body[0].x++;
		}
		if (direction == 'D') {
			past_site.past_x = snake_body[0].x;
			past_site.past_y = snake_body[0].y;
			area_arr[past_site.past_x][past_site.past_y] = ' ';
			Sleep(100);
			snake_body[0].y++;
		}
		area_arr[snake_body[0].x][snake_body[0].y] = '$';
		system("cls");
		
		traverse(area_arr);
		if (direction == 'Q' || snake_body[0].x == 0 || snake_body[0].x == edgeY || snake_body[0].y == 0 || snake_body[0].y == edgeX) {
			printf("ÓÎÏ·½áÊø\n");
			break;
		}
		
	}

}
//movement area
void area() {
	char area_arr[edgeY][edgeX] = {0};
	//¶¥Ç½
	for (int j = 0; j < edgeX; j++) {
			area_arr[0][j] = '#';
	}
	//×óÓÒÇ½
	for (int i = 1; i < edgeY; i++) {
		for (int j = 0; j < edgeX; j++) {
			if (j == 0 || j == edgeX - 1) {
				area_arr[i][j] = '#';
				continue;
			}
			area_arr[i][j] = ' ';
		}
	}
	//µ×Ç½
	for (int j = 1; j < edgeX - 1; j++) {
		area_arr[edgeY - 1][j] = '#';
	}
	for (int i = 0; i < edgeY; i++) {
		for (int j = 0; j < edgeX; j++) {
			printf("%c", area_arr[i][j]);
		}
		printf("\n");
	}
	body(area_arr);
}
int main(){
	
	area();
	
	return 0;
}