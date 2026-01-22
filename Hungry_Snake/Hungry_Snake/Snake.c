#include<stdio.h>
#include <stdlib.h>
#include<windows.h>
#define edgeX 40
#define edgeY 20
typedef struct {
	int x;
	int y;
}S;
int length = 0;
S snake_body[100];
//±éÀúÊä³ö
void traverse(char area_arr[][edgeX]) {
	for (int i = 0; i < edgeY; i++) {
		for (int j = 0; j < edgeX; j++) {
			printf("%c", area_arr[i][j]);
		}
		printf("\n");
	}
}
//ÉßÌå
void body(char area_arr[][edgeX]) {
	//³õÊ¼Î»ÖÃ
	snake_body[0].x = 10;
	snake_body[0].y = 20;
	area_arr[snake_body[0].x][snake_body[0].y] = 'O';
	system("cls");
	traverse(area_arr);

}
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