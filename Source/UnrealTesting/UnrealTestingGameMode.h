// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "UnrealTestingGameMode.generated.h"

/**
 *  Simple GameMode for a first person game
 */
UCLASS(abstract)
class AUnrealTestingGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AUnrealTestingGameMode();
};



