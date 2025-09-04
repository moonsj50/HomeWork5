// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RandomMoving.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HELLO_RandomMoving_generated_h
#error "RandomMoving.generated.h already included, missing '#pragma once' in RandomMoving.h"
#endif
#define HELLO_RandomMoving_generated_h

#define FID_Unreal5_Hello_Source_Hello_RandomMoving_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARandomMoving(); \
	friend struct Z_Construct_UClass_ARandomMoving_Statics; \
public: \
	DECLARE_CLASS(ARandomMoving, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Hello"), NO_API) \
	DECLARE_SERIALIZER(ARandomMoving)


#define FID_Unreal5_Hello_Source_Hello_RandomMoving_h_19_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ARandomMoving(ARandomMoving&&); \
	ARandomMoving(const ARandomMoving&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARandomMoving); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARandomMoving); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARandomMoving) \
	NO_API virtual ~ARandomMoving();


#define FID_Unreal5_Hello_Source_Hello_RandomMoving_h_9_PROLOG
#define FID_Unreal5_Hello_Source_Hello_RandomMoving_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal5_Hello_Source_Hello_RandomMoving_h_19_INCLASS_NO_PURE_DECLS \
	FID_Unreal5_Hello_Source_Hello_RandomMoving_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HELLO_API UClass* StaticClass<class ARandomMoving>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal5_Hello_Source_Hello_RandomMoving_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
