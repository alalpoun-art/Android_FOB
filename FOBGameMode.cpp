#include "FOBGameMode.h"
#include "FOBCharacter.h"

AFOBGameMode::AFOBGameMode()
{
    DefaultPawnClass = AFOBCharacter::StaticClass();
}