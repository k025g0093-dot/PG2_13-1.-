#include "Enemy.h"
#include "Novice.h"

float Enemy::posX[10];
float Enemy::posY[10];
int Enemy::speed[10];
float Enemy::radius[10];
bool Enemy::isAlive;

void Enemy::EnemyInit() {
	for (int i = 0; i < 2; i++) {
		posX[i] = 200.0f + 100.0f * i;
		posY[i] = 400.0f + 100.0f * i;
		radius[i] = 30.0f;
		isAlive = true;
		speed[i] = 10;

		//弾のインスタンスの生成と初期化関数
		bullet = new Bullet();
		bullet->BulletInit();
	}
}

void Enemy::EnemyUpdate(char keys[256], char preKeys[256]) {

	if (preKeys[DIK_R] && !keys[DIK_R]) {
		isAlive = true;
	}

	for (int i = 0; i < 2; i++) {
		if (isAlive) {
			posX[i] += speed[i];
			if (posX[i] > 1280 - radius[i] ||
				posX[i] < 0 + radius[i]) {
				speed[i] *= -1;
			}

			//当たり判定処理
			for (int h = 0; h < 100; h++) {
				if (bullet->bulletStatus[h].isShot) {

					float dx = bullet->bulletStatus[h].posX - posX[i];
					float dy = bullet->bulletStatus[h].posY - posY[i];
					if (dx * dx + dy * dy <= bullet->bulletStatus[h].radius * bullet->bulletStatus[h].radius) {
						bullet->bulletStatus[h].isShot = false;
						isAlive = false;

					}
				}
			}
		}
	}
}

void Enemy::EnemyDraw() {
	for (int i = 0; i < 2; i++) {
		if (isAlive) {
			Novice::DrawEllipse(
				(int)posX[i],(int) posY[i],
				(int)radius[i], (int)radius[i],
				0.0f,
				0xFF0000ff,
				kFillModeSolid
			);
		}
	}
}



