#include "TestActor2.h"
#include "HunLog.h"

ATestActor2::ATestActor2()
{
    PrimaryActorTick.bCanEverTick = false;
}

void ATestActor2::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogMySpartaModule, Display, TEXT("Actor Call Module!!!!!"));
}