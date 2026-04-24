#include <raylib.h>
#include "gameMain.h"
#include "imgui.h"

bool initGame()
{	
	gameData = {};
	return true;
}

bool updateGame()
{
	Color c;
	c.r = 255;
	c.g = 0;
	c.b = 200;
	c.a = 255;

	if(IsKeyDown(KEY_RIGHT)) 	gameData.posX++;
	if(IsKeyDown(KEY_LEFT)) 	gameData.posX--;
	if(IsKeyDown(KEY_DOWN)) 	gameData.posY++;
	if(IsKeyDown(KEY_UP)) 		gameData.posY--;

	DrawRectangle(gameData.posX,gameData.posY,50,50,c);

	return true;
}

void closeGame()
{
}
