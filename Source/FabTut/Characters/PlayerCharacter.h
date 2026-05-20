

#pragma once

#include "CoreMinimal.h"
#include "FabTutCharacterBase.h"
#include "PlayerCharacter.generated.h"

UCLASS()
class FABTUT_API APlayerCharacter : public AFabTutCharacterBase
{
	GENERATED_BODY()

public:

	APlayerCharacter();
	virtual void Tick(float DeltaSeconds) override;


protected:

	virtual void BeginPlay() override;

private:
	UPROPERTY(EditAnywhere, Category = "VALUE")
	FVector TargetLocation = FVector(1540, -1540, 320);

};
