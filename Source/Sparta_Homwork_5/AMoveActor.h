// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AMoveActor.generated.h"

UCLASS()
class SPARTA_HOMWORK_5_API AAMoveActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AAMoveActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	UPROPERTY(visibleAnywhere, BlueprintReadOnly, Category = "Position", meta = (AllowPrivateAccess = true))
	FVector2D CurrentPosition;
	
	FVector2D PreviousPosition;

	int32 Step();

	void Move();

	static const int32 MaxMoveCount = 10;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
