#include "TestActor.h"

ATestActor::ATestActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ATestActor::BeginPlay()
{
	Super::BeginPlay();

	// 에디터 출력 로그창에 로그 남기기
	UE_LOG(LogTemp, Warning, TEXT("[TestModule] TestActor가 성공적으로 스폰되었습니다!"));

	// 게임 화면에 초록색 글씨로 메시지 띄우기
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("TestActor Spawned from Test Module!"));
	}
}