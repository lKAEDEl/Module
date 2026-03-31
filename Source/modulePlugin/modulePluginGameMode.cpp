// Copyright Epic Games, Inc. All Rights Reserved.

#include "modulePluginGameMode.h"
#include "modulePluginCharacter.h"
#include "UObject/ConstructorHelpers.h"

AmodulePluginGameMode::AmodulePluginGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
