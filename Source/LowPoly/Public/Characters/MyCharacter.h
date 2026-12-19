// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "InputActionValue.h"
#include "MyCharacter.generated.h"

// Forward declaration
// Enhanced input
class UInputMappingContext;		// IMC pointer
class UInputAction;				// Action type pointer

// Camera and spring component
class USpringArmComponent;
class UCameraComponent;

UCLASS()
class LOWPOLY_API AMyCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AMyCharacter();
	virtual void Tick(float DeltaTime) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

protected:
	virtual void BeginPlay() override;
	
	// Input mapping context
	UPROPERTY(EditAnywhere, Category = Input)
	TObjectPtr<UInputMappingContext> CharacterMappingContext;

	// Move input action
	UPROPERTY(EditAnywhere, Category = Input)
	TObjectPtr<UInputAction> MoveAction;

	// Look input action
	UPROPERTY(EditAnywhere, Category = Input)
	TObjectPtr<UInputAction> LookAction;

	// Callback
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);

private:
	// Camera boom
	UPROPERTY(VisibleAnywhere)
	TObjectPtr<USpringArmComponent> CameraBoom;

	// View camera
	UPROPERTY(VisibleAnywhere)
	TObjectPtr<UCameraComponent> ViewCamera;

	// Helment
	UPROPERTY(VisibleAnywhere, Category = Equipment)
	TObjectPtr<UStaticMeshComponent> Helmet;
};
