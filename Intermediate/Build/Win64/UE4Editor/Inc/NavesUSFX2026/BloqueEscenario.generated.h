// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NAVESUSFX2026_BloqueEscenario_generated_h
#error "BloqueEscenario.generated.h already included, missing '#pragma once' in BloqueEscenario.h"
#endif
#define NAVESUSFX2026_BloqueEscenario_generated_h

#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_SPARSE_DATA
#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_RPC_WRAPPERS
#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_RPC_WRAPPERS_NO_PURE_DECLS
#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesABloqueEscenario(); \
	friend struct Z_Construct_UClass_ABloqueEscenario_Statics; \
public: \
	DECLARE_CLASS(ABloqueEscenario, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(ABloqueEscenario)


#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_INCLASS \
private: \
	static void StaticRegisterNativesABloqueEscenario(); \
	friend struct Z_Construct_UClass_ABloqueEscenario_Statics; \
public: \
	DECLARE_CLASS(ABloqueEscenario, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(ABloqueEscenario)


#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ABloqueEscenario(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ABloqueEscenario) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABloqueEscenario); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABloqueEscenario); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ABloqueEscenario(ABloqueEscenario&&); \
	NO_API ABloqueEscenario(const ABloqueEscenario&); \
public:


#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ABloqueEscenario(ABloqueEscenario&&); \
	NO_API ABloqueEscenario(const ABloqueEscenario&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABloqueEscenario); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABloqueEscenario); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ABloqueEscenario)


#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_PRIVATE_PROPERTY_OFFSET
#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_15_PROLOG
#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_PRIVATE_PROPERTY_OFFSET \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_SPARSE_DATA \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_RPC_WRAPPERS \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_INCLASS \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_PRIVATE_PROPERTY_OFFSET \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_SPARSE_DATA \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_INCLASS_NO_PURE_DECLS \
	NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NAVESUSFX2026_API UClass* StaticClass<class ABloqueEscenario>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID NavesUSFX2026_Source_NavesUSFX2026_BloqueEscenario_h


#define FOREACH_ENUM_ETIPOBLOQUE(op) \
	op(ETipoBloque::Suelo) \
	op(ETipoBloque::Edificio) 

enum class ETipoBloque : uint8;
template<> NAVESUSFX2026_API UEnum* StaticEnum<ETipoBloque>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
