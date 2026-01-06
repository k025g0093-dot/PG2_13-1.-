#pragma once
class Enemy
{
protected:
public:
	static int posX[10];
	static int posY[10];
	static int speed[10];

	static float radius[10];
	static bool isAlive [10];

	void EnemyInit();
	void EnemyUpdate();
	void EnemyDraw();

};

