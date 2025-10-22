#pragma once
#include <vector>

class AActor;

class UWorld
{
public:
	UWorld();
	virtual ~UWorld();

	void GetAllActors(std::vector<AActor*>& OutActor);
	AActor* SpawnActor(AActor* NewActor);

	virtual void Tick();
	virtual void Render();

	void SortActorsByZOrder();

protected:
	std::vector<AActor*> Actors;
};

