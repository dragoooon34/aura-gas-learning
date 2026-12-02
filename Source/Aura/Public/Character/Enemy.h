

#pragma once

#include "CoreMinimal.h"
#include "Character/AuraCharacterBase.h"
#include "Interfaction/EnemyInterface.h"
#include "Enemy.generated.h"

/**
 * 
 */
UCLASS()
class AURA_API AAuraEnemy : public AAuraCharacterBase, public IEnemyInterface
{
	GENERATED_BODY()

public:
	AAuraEnemy();

	
	/** Enemy Interface **/
	virtual void HighlightActor();
	virtual void UnHighlightActor();
	/** End Enemy Interface **/

protected:
	virtual void BeginPlay() override;
};
