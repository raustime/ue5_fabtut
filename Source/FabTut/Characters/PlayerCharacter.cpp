


#include "PlayerCharacter.h"
#include "FabMacros.h"


// Sets default values
APlayerCharacter::APlayerCharacter()
{

	PrimaryActorTick.bCanEverTick = true;

}

void APlayerCharacter::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
	SPHERE_TICK(GetActorLocation());
	LINE_TICK(GetActorLocation(), TargetLocation);
}

// Called when the game starts or when spawned
void APlayerCharacter::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Warning, TEXT("%s"), *FString(__FUNCTION__));
	UE_LOG(LogTemp, Warning, TEXT("PrimaryActorTick.bCanEverTick = %s"), PrimaryActorTick.bCanEverTick ? TEXT("true") : TEXT("false"));
	PRINT("Hello, %s", *FString(__FUNCTION__));
	SPHERE(TargetLocation);
	LINE(GetActorLocation(), TargetLocation);
}



