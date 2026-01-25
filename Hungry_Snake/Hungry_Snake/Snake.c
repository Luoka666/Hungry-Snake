#include<stdio.h>
#include <stdlib.h> // 包含 rand 和 srand
#include<windows.h>
#include<conio.h>
#include <time.h>   // 包含 time 函数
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
typedef struct {
	int food_x;
	int food_y;
}F;
int length = 0;
S snake_body[100];
P past_site;
F snake_food;
//遍历输出
void traverse(char area_arr[][edgeX]) {
	for (int i = 0; i < edgeY; i++) {
		for (int j = 0; j < edgeX; j++) {
			printf("%c", area_arr[i][j]);
		}
		printf("\n");
	}
}
//食物生成
void food(char area_arr[][edgeX]) {
	srand((unsigned int)time(NULL));
	snake_food.food_x = (rand() % 38) + 1;
	snake_food.food_y = (rand() % 18) + 1;
	area_arr[snake_food.food_x][snake_food.food_y] = '*';
}
//move
void body(char area_arr[][edgeX]) {
	//初始位置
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
		if()
		area_arr[snake_body[0].x][snake_body[0].y] = 'O';
		system("cls");
		
		traverse(area_arr);
		if (direction == 'Q' || snake_body[0].x == 0 || snake_body[0].x == edgeY || snake_body[0].y == 0 || snake_body[0].y == edgeX) {
			printf("游戏结束\n");
			break;
		}
		
	}

}
//movement area
void area() {
	char area_arr[edgeY][edgeX] = {0};
	//顶墙
	for (int j = 0; j < edgeX; j++) {
			area_arr[0][j] = '#';
	}
	//左右墙
	for (int i = 1; i < edgeY; i++) {
		for (int j = 0; j < edgeX; j++) {
			if (j == 0 || j == edgeX - 1) {
				area_arr[i][j] = '#';
				continue;
			}
			area_arr[i][j] = ' ';
		}
	}
	//底墙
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