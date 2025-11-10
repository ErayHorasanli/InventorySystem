// Copyright Epic Games, Inc. All Rights Reserved.

#include "Inventory_systemGameMode.h"
#include "Inventory_systemCharacter.h"
#include "UObject/ConstructorHelpers.h"

AInventory_systemGameMode::AInventory_systemGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
