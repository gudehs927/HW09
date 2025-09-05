

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "HW09PlayerState.generated.h"

/**
 * 
 */
UCLASS()
class HW09_API AHW09PlayerState : public APlayerState
{
	GENERATED_BODY()

public:
	AHW09PlayerState();

	FString GetPlayerInfoString();

	virtual void GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const override;


public:
	UPROPERTY(Replicated)
	FString PlayerNameString;

	UPROPERTY(Replicated)
	int32 CurrentGuessCount;

	UPROPERTY(Replicated)
	int32 MaxGuessCount;

	
};
