#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "FOBCharacter.generated.h"

class USpringArmComponent;
class UCameraComponent;

UCLASS()
class FOB_UNREALENGINE5_API AFOBCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    AFOBCharacter();

protected:
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

private:
    void MoveForward(float Value);
    void MoveRight(float Value);
    void Turn(float Value);
    void LookUp(float Value);

    UPROPERTY(VisibleAnywhere, Category="Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, Category="Camera")
    TObjectPtr<UCameraComponent> FollowCamera;
};