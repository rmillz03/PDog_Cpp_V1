// Copyright Epic Games, Inc. All Rights Reserved.


#include "PDog_Cpp_V1PlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "Engine/LocalPlayer.h"
#include "InputMappingContext.h"
#include "PDog_Cpp_V1CameraManager.h"

APDog_Cpp_V1PlayerController::APDog_Cpp_V1PlayerController()
{
	// set the player camera manager class
	PlayerCameraManagerClass = APDog_Cpp_V1CameraManager::StaticClass();
}

void APDog_Cpp_V1PlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// Add Input Mapping Context
	if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		for (UInputMappingContext* CurrentContext : DefaultMappingContexts)
		{
			Subsystem->AddMappingContext(CurrentContext, 0);
		}
	}
}
