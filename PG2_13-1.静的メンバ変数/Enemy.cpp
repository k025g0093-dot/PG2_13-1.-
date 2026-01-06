#include "Enemy.h"
#include "Novice.h"

int Enemy::posX[10];
int Enemy::posY[10];
int Enemy::speed[10];
float Enemy::radius[10];
bool Enemy::isAlive[10];

void Enemy::EnemyInit() {
	for (int i = 0; i < 2; i++) {
		posX[i] = 200 + 100 * i;
		posY[i] = 400 + 100 * i;
		radius[i] = 30.0f;
		isAlive[i] = true;
		speed[i] = 10;
	}
}

void Enemy::EnemyUpdate() {
	for (int i = 0; i < 2; i++) {
		if (isAlive[i]) {
			posX[i] += speed[i];
			if(posX[i]>1280-radius[i]||
				posX[i]<0+radius[i]){
				speed[i] *= -1;
			}

		}
	}
}

void Enemy::EnemyDraw() {
	for (int i = 0; i < 2; i++) {
		if (isAlive[i]) {
			Novice::DrawEllipse(
				posX[i], posY[i],
				(int)radius[i], (int)radius[i],
				0.0f,
				0xFF0000ff,
				kFillModeSolid
			);
		}
	}
}



