#pragma once
#include "Bullet.h"
class Player
{

public:
	struct PlayerStatus
	{
		int posX;
		int posY;
		int speed;
		float radius;
		int shotCT;
	};
	PlayerStatus playerStatus;

	void PlayerInit();
	void PlayerUpdate(char keys[256], char preKeys[256]);
	void PlayerDraw();
	Bullet*bullet;
};

