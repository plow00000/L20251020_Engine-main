#include "Engine.h"
#include <iostream>
#include <fstream>
#include <string>
#include <conio.h>

#include "World.h"
#include "Wall.h"
#include "Floor.h"
#include "Player.h"
#include "Goal.h"
#include "Monster.h"

#define SPAWNPARS(type,shape)		\
AActor* NewActor = new type();\
NewActor->SetActorLocation(FVector2D(X, Y));\
NewActor->SetShape(Line[X]);\
World->SpawnActor(NewActor);

//FEngine* GEngine = nullptr;
FEngine* FEngine::Instance = nullptr;

FEngine::FEngine():
	World(nullptr)
{
}

FEngine::~FEngine()
{
}

void FEngine::Init()
{
	World = new UWorld();

	std::ifstream MapFile("level01.map");

	if (MapFile.is_open())
	{
		char Buffer[1024] = { 0, };
		int Y = 0;
		while (MapFile.getline(Buffer, 80))
		{
			std::string Line = Buffer;
			for (int X = 0; X < Line.size(); ++X)
			{
				if (Line[X] == '*')
				{
					SPAWNPARS(AWall, Line[X])
				}
				else if (Line[X] == 'P')
				{
					SPAWNPARS(APlayer, Line[X])
				}
				else if (Line[X] == 'M')
				{
					SPAWNPARS(AMonster, Line[X])
				}
				else if (Line[X] == 'G')
				{
					SPAWNPARS(AGoal, Line[X])
				}
				{
					SPAWNPARS(AFloor, ' ')
				}
			}
			++Y;
		}
	}
	
	MapFile.close();

	World->SortActorsByZOrder();
}

void FEngine::Run()
{
	Render();
	while (bIsRunning)
	{
		Input();
		Tick();
		Render();
	}
}

void FEngine::Term()
{
}

void FEngine::Input()
{
	KeyCode = _getch();
}

void FEngine::Tick()
{
	World->Tick();
}

void FEngine::Render()
{
	system("cls");
	World->Render();
}