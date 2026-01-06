#include "Bullet.h"
#include"Novice.h"

Bullet::BulletStatus Bullet::bulletStatus[100];

void Bullet::BulletInit() {
	for (int i = 0; i < 100; i++) {
		bulletStatus[i].posX = -1000;
		bulletStatus[i].posY = -1000;
		bulletStatus[i].radius = 20.0f;
		bulletStatus[i].speed = 15;
		bulletStatus[i].isShot = false;
	}
}

void Bullet::BulletUpdate() {
	for (int i = 0; i < 100; i++) {
		if (bulletStatus[i].isShot) {
			bulletStatus[i].posY -= bulletStatus[i].speed;
		}else{
			bulletStatus[i].posX = -1000;
			bulletStatus[i].posY = -1000;
		}
		if (bulletStatus[i].posY < 0 - bulletStatus[i].radius) {
			bulletStatus[i].isShot = false;
		}
	}
}

void Bullet::BulletDraw() {
	for (int i = 0; i < 100; i++) {
		if (bulletStatus[i].isShot) {
			Novice::DrawEllipse(
				(int)bulletStatus[i].posX,
				(int)bulletStatus[i].posY,
				(int)bulletStatus[i].radius,
				(int)bulletStatus[i].radius,
				0.0f,
				0xffffffff,
				kFillModeSolid
			);
		}
		Novice::ScreenPrintf(0, 0 + i * 20, "bullet%d posX:%d posY:%d isShot:%d", i, bulletStatus[i].posX, bulletStatus[i].posY, bulletStatus[i].isShot);
	}
}
