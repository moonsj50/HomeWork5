// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"  // 언리얼 엔진의 가장 기본적인 기능들을 포함하는 헤더
#include "GameFramework/Actor.h"  // 액터의 기본 기능을 가져오는 헤더
#include "RandomMoving.generated.h"  // 리플렉션 시스템을 위해 자동으로 생성되는 헤더

UCLASS()  // 언리얼 엔진이 이 클래스를 인식하고 관리할 수 있게 하는 매크로.

// 클래스 선언
class HELLO_API ARandomMoving : public AActor  // 기본 클래스 AActor를 상속받는다
		// HELLO_API는 DLL 내보내기/가져오기를 위한 매크로
		// 클래스 이름은 ARandomMoving
		// A는 액터(Actor)에 자동으로 붙는다.
		// 오브젝트는 UObject에서 U (Unreal) 
		// 구조체나 일반 클래스는 F
{
	GENERATED_BODY()  // 언리얼엔진의 리플렉션 시스템을 위한 코드를 자동 생성한다.
	
public:	
	// 생성자
	ARandomMoving();

protected:
	// 상속을 통한 다형성을 지원하기 위해 BeginPlay와 Tick은 가상함수로 되어있다.
	virtual void BeginPlay() override;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;


private:
	FVector2D PreviousLocation; // 이전 위치 좌표
	FVector2D CurrentLocation; // 현재 위치를 담는 좌표

	float TotalDistance;
	int32 TotalEventCount;

	int32 Step();
	void Move(int32 MoveCount);

	void TriggerEventWithProbability(float Probability);
	float Distance(FVector2D second, FVector2D first);


};
