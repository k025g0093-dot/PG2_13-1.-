#pragma once
class Bullet
{

public:
	static struct BulletStatus
	{ 
		int posX;
		int posY;
		int speed;
		float radius;
		bool isShot;
	}bulletStatus[100];
	
	void BulletInit();
	void BulletUpdate();
	void BulletDraw();
	Bullet* bullet;

};

