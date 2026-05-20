

#pragma once

#include "CoreMinimal.h"
#include "FabTutCharacterBase.h"
#include "EnemyCharacter.generated.h"

UCLASS()
class FABTUT_API AEnemyCharacter : public AFabTutCharacterBase
{
	GENERATED_BODY()

public:

	AEnemyCharacter();

protected:

	virtual void BeginPlay() override;


};
