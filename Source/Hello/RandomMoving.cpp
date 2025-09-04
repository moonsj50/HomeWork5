// Fill out your copyright notice in the Description page of Project Settings.


#include "RandomMoving.h"

// Sets default values
ARandomMoving::ARandomMoving()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	PreviousLocation = FVector2D(0, 0);
	CurrentLocation = FVector2D(0, 0); // Ω√¿€¡°¿ª 0,0¿∏∑Œ √ ±‚»≠.
	TotalDistance = 0.f;
	TotalEventCount = 0;
}

// Called when the game starts or when spawned
void ARandomMoving::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Warning, TEXT("Initial Location : (%f, %f)"), CurrentLocation.X, CurrentLocation.Y);
	Move(10);
}

// Called every frame
void ARandomMoving::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

int32 ARandomMoving::Step()
{
	return FMath::RandRange(0, 1);
}

void ARandomMoving::Move(int32 MoveCount)
{
	for (int i = 0; i < MoveCount; ++i)
	{
		PreviousLocation = CurrentLocation;
		CurrentLocation.X += Step();
		CurrentLocation.Y += Step();
		TriggerEventWithProbability(50);

		//¿Ãµø∞≈∏Æ
		float MoveDistance = Distance(CurrentLocation, PreviousLocation);
		TotalDistance += MoveDistance;
		UE_LOG(LogTemp, Warning, TEXT("Step %d Location : (%f, %f), Moved Distance : %f"),i+1, CurrentLocation.X, CurrentLocation.Y, MoveDistance);
	}
	
	UE_LOG(LogTemp, Warning, TEXT("Total Distance : %f, Total Event Count : %d"), TotalDistance, TotalEventCount);


}

void ARandomMoving::TriggerEventWithProbability(float Probability)
{
	int32 RandomValue = FMath::RandRange(1, 100);
	//1~50±Ó¡ˆ¥¬ ¥Á√∑, 51~100±Ó¡ˆ¥¬ ≥´√∑
	if (RandomValue <= Probability)
	{
		// ¥Á√∑
		UE_LOG(LogTemp, Warning, TEXT("Event Occured"));
		++TotalEventCount;
	}
	else
		// ≥´√∑
		UE_LOG(LogTemp, Warning, TEXT("Event Not Occured"));

}

float ARandomMoving::Distance(FVector2D second, FVector2D first)
{
	float dx = second.X - first.X;
	float dy = second.Y - first.Y;
	// Square Root(Sqrt) = ¡¶∞ˆ±Ÿ, Square = ¡¶∞ˆ
	return FMath::Sqrt(FMath::Square(dx) + FMath::Square(dy));
}

