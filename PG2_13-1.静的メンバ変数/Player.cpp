#include "Player.h"
#include "Novice.h"
void Player::PlayerInit() {
	playerStatus.posX = 640;
	playerStatus.posY = 600;
	playerStatus.radius = 30;
	playerStatus.speed = 5;
	playerStatus.shotCT = 5;
	bullet = new Bullet();
	bullet->BulletInit();
}

void Player::PlayerUpdate(char keys[256], char preKeys[256]) {
	if (keys[DIK_W]) {
		playerStatus.posY -= playerStatus.speed;
	}

	if (keys[DIK_S]) {
		playerStatus.posY += playerStatus.speed;
	}

	if (keys[DIK_D]) {
		playerStatus.posX += playerStatus.speed;
	}

	if (keys[DIK_A]) {
		playerStatus.posX -= playerStatus.speed;
	}

	if (playerStatus.posX >= 1280 - playerStatus.radius ||
		playerStatus.posX <= 0 + playerStatus.radius) {
		playerStatus.posX = playerStatus.posX;
	}
	if (playerStatus.posY >= 780 - playerStatus.radius ||
		playerStatus.posY <= 0 + playerStatus.radius) {
		playerStatus.posY = playerStatus.posY;
	}
	if (playerStatus.shotCT > 0) {
		playerStatus.shotCT--;
	}
	else {
		playerStatus.shotCT = 0;
	}
	if (playerStatus.shotCT <= 0) {
		if (playerStatus.shotCT <= 0) {

			if (preKeys[DIK_SPACE] && !keys[DIK_SPACE]) {
				for (int i = 0; i < 100; i++) {
					if (!bullet->bulletStatus[i].isShot) { 
						bullet->bulletStatus[i].posX = playerStatus.posX;
						bullet->bulletStatus[i].posY = playerStatus.posY;
						bullet->bulletStatus[i].isShot = true;
						playerStatus.shotCT = 5;
						break;
					}
				}
			}
		}
	}

	bullet->BulletUpdate();


}

	void Player::PlayerDraw() {
		Novice::DrawEllipse(
			(int)playerStatus.posX,
			(int)playerStatus.posY,
			(int)playerStatus.radius,
			(int)playerStatus.radius,
			0.0f,
			0xffffffff,
			kFillModeSolid
		);

		bullet->BulletDraw();

		Novice::ScreenPrintf(100, 100, "playerStatus.shotCT%d", playerStatus.shotCT);


	}