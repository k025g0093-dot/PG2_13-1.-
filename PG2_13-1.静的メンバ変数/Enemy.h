#pragma once
#include "Bullet.h"
class Enemy
{
protected:
public:
	static float posX[10];
	static float posY[10];
	static int speed[10];

	static float radius[10];
	static bool isAlive ;

	void EnemyInit();
	void EnemyUpdate(char keys[256], char preKeys[256]);
	void EnemyDraw();
	Bullet* bullet;
};

