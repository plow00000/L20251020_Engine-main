#include "World.h"
#include "Actor.h"
#include <algorithm>

UWorld::UWorld()
{
}

UWorld::~UWorld()
{
}

void UWorld::GetAllActors(std::vector<AActor*>& OutActor)
{
	OutActor = Actors;
}

//팩토리 패턴(생성도 이함수가 함)
AActor* UWorld::SpawnActor(AActor* NewActor)
{
	Actors.push_back(NewActor);
	return NewActor;
}

void UWorld::Tick()
{
	//All Actors Process.
	for (auto Actor : Actors)
	{
		Actor->Tick();
	}
}

void UWorld::Render()
{
	for (auto Actor : Actors)
	{
		Actor->Render();
	}
}

void UWorld::SortActorsByZOrder()
{
	std::sort(Actors.begin(), Actors.end(),
		[](const AActor* lhs, const AActor* rhs)
		{
			return lhs->GetZOrder() < rhs->GetZOrder();
		});
	/*bool bOnSorting = true;
	while (bOnSorting)
	{
		for (int i = 0; Actors.size(); ++i)
		{
			for (int j = i; Actors.size(); ++j)
			{
				Actors[i]->ZOrder < Actors[j]->ZOrder;
			}
		}
	};*/
}

