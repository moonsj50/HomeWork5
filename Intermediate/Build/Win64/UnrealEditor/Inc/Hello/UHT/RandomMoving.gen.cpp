// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Hello/RandomMoving.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRandomMoving() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
HELLO_API UClass* Z_Construct_UClass_ARandomMoving();
HELLO_API UClass* Z_Construct_UClass_ARandomMoving_NoRegister();
UPackage* Z_Construct_UPackage__Script_Hello();
// End Cross Module References

// Begin Class ARandomMoving
void ARandomMoving::StaticRegisterNativesARandomMoving()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ARandomMoving);
UClass* Z_Construct_UClass_ARandomMoving_NoRegister()
{
	return ARandomMoving::StaticClass();
}
struct Z_Construct_UClass_ARandomMoving_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "RandomMoving.h" },
		{ "ModuleRelativePath", "RandomMoving.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARandomMoving>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ARandomMoving_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Hello,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARandomMoving_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARandomMoving_Statics::ClassParams = {
	&ARandomMoving::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARandomMoving_Statics::Class_MetaDataParams), Z_Construct_UClass_ARandomMoving_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARandomMoving()
{
	if (!Z_Registration_Info_UClass_ARandomMoving.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARandomMoving.OuterSingleton, Z_Construct_UClass_ARandomMoving_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARandomMoving.OuterSingleton;
}
template<> HELLO_API UClass* StaticClass<ARandomMoving>()
{
	return ARandomMoving::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ARandomMoving);
ARandomMoving::~ARandomMoving() {}
// End Class ARandomMoving

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal5_Hello_Source_Hello_RandomMoving_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARandomMoving, ARandomMoving::StaticClass, TEXT("ARandomMoving"), &Z_Registration_Info_UClass_ARandomMoving, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARandomMoving), 2902632402U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal5_Hello_Source_Hello_RandomMoving_h_906026681(TEXT("/Script/Hello"),
	Z_CompiledInDeferFile_FID_Unreal5_Hello_Source_Hello_RandomMoving_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal5_Hello_Source_Hello_RandomMoving_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
