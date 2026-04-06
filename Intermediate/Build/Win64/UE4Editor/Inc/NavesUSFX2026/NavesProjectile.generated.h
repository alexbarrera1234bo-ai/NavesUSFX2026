// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UPrimitiveComponent;
class AActor;
struct FVector;
struct FHitResult;
#ifdef NAVESUSFX2026_NavesProjectile_generated_h
#error "NavesProjectile.generated.h already included, missing '#pragma once' in NavesProjectile.h"
#endif
#define NAVESUSFX2026_NavesProjectile_generated_h

#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_SPARSE_DATA
#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnHit);


#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANavesProjectile(); \
	friend struct Z_Construct_UClass_ANavesProjectile_Statics; \
public: \
	DECLARE_CLASS(ANavesProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(ANavesProjectile)


#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_INCLASS \
private: \
	static void StaticRegisterNativesANavesProjectile(); \
	friend struct Z_Construct_UClass_ANavesProjectile_Statics; \
public: \
	DECLARE_CLASS(ANavesProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(ANavesProjectile)


#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ANavesProjectile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ANavesProjectile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANavesProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANavesProjectile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANavesProjectile(ANavesProjectile&&); \
	NO_API ANavesProjectile(const ANavesProjectile&); \
public:


#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANavesProjectile(ANavesProjectile&&); \
	NO_API ANavesProjectile(const ANavesProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANavesProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANavesProjectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANavesProjectile)


#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_PRIVATE_PROPERTY_OFFSET
#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_10_PROLOG
#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_PRIVATE_PROPERTY_OFFSET \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_SPARSE_DATA \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_RPC_WRAPPERS \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_INCLASS \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_PRIVATE_PROPERTY_OFFSET \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_SPARSE_DATA \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_INCLASS_NO_PURE_DECLS \
	NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NAVESUSFX2026_API UClass* StaticClass<class ANavesProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID NavesUSFX2026_Source_NavesUSFX2026_NavesProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
