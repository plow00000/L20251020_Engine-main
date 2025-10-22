#include "Engine.h"
#include "Player.h"

#include <iostream>

APlayer::APlayer()
{
	ZOrder = 1999;
}

APlayer::~APlayer()
{
}


void APlayer::Tick()
{
	//많이 안 쓰지만 어쩔수 없이 해야 되는 전역 변수
	int KeyCode = GEngine->GetKeyCode();

	switch (KeyCode)
	{
	case 'w':
		Location.Y--;
		break;
	case 's':
		Location.Y++;
		break;
	case 'a':
		Location.X--;
		break;
	case 'd':
		Location.X++;
		break;
	}

}
