// Copyright Epic Games, Inc. All Rights Reserved.

#include "Sparta_Homwork_5GameMode.h"
#include "Sparta_Homwork_5Character.h"
#include "UObject/ConstructorHelpers.h"

ASparta_Homwork_5GameMode::ASparta_Homwork_5GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
