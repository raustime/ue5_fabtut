

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "FabTutCharacterBase.generated.h"

UCLASS()
class FABTUT_API AFabTutCharacterBase : public ACharacter
{
	GENERATED_BODY()

public:

	AFabTutCharacterBase();

protected:

	virtual void BeginPlay() override;

};
