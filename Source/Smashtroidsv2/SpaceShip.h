// Fill out your copyright notice in the Description page of Project Settings.

#pragma once


#include "ablAbility.h"
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "SpaceShip.generated.h"

UENUM(BlueprintType)       //"BlueprintType" is essential to include
enum class ShipClass : uint8
{
	Light     UMETA(DisplayName = "L-Class"),
	Medium    UMETA(DisplayName = "M-Class"),
	Heavy     UMETA(DisplayName = "H-Class"),
};

UCLASS()
class SMASHTROIDSV2_API ASpaceShip : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ASpaceShip();

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = Stats)
		ShipClass ShipClass;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = Stats)
		int32 MaxHull = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = Able)
		TSubclassOf<UAblAbility> Ability;



protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
