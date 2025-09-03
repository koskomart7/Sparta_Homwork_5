// Fill out your copyright notice in the Description page of Project Settings.


#include "AMoveActor.h"

// Sets default values
AAMoveActor::AAMoveActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	CurrentPosition = FVector2D::ZeroVector;  // 시작점 ( 0,0 ) 초기화 

}

// Called when the game starts or when spawned
void AAMoveActor::BeginPlay()
{
	Super::BeginPlay();

	UE_LOG(LogTemp, Warning, TEXT("=== RandomMoveActor Started ==="));
	Move();
}

int32 AAMoveActor::Step()
{
	return FMath::RandRange(0, 1);
}

void AAMoveActor::Move()
{
	UE_LOG(LogTemp, Error, TEXT("Starting Position: (%.0f, %.0f)"), CurrentPosition.X, CurrentPosition.Y);

	float TotalDistance = 0.0f;
	int32 EventCount = 0;
	
	for (int32 i = 0; i < MaxMoveCount; i++)
	{
		int32 StepX = Step();
		int32 StepY = Step();

		FVector2D NewPosition = CurrentPosition +  FVector2D(StepX, StepY);

		FVector2D MovedPosition = NewPosition - CurrentPosition;
		if (FMath::Abs(MovedPosition.X) >= 2 || FMath::Abs(MovedPosition.Y) >= 2)
		{
			UE_LOG(LogTemp, Warning, TEXT("Step %d: Invalid move from (%.0f, %.0f) to (%.0f, %.0f) - Movement too large!"),
				i, CurrentPosition.X, CurrentPosition.Y, NewPosition.X, NewPosition.Y);
			--i;
			continue;
		}

		float Dist = FVector2D::Distance(PreviousPosition, NewPosition);
		TotalDistance += Dist;

		bool bEvent = (FMath::FRand() < 0.5f);
		if (bEvent)
		{
			++EventCount;
		}
		
		UE_LOG( LogTemp, Warning,TEXT("Step %d: Moved from (%.0f,%.0f) to (%.0f,%.0f) | Distance=%.2f | Event=%s"), 
			   i, PreviousPosition.X, PreviousPosition.Y, NewPosition.X, NewPosition.Y, Dist, bEvent ? TEXT("true") : TEXT("false"));

		PreviousPosition = CurrentPosition = NewPosition;
	}
	UE_LOG(LogTemp, Error, TEXT("=== Completed %d Steps: Total Distance=%.2f, Events=%d ==="), 
		   MaxMoveCount, TotalDistance, EventCount);
}

// Called every frame
void AAMoveActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

