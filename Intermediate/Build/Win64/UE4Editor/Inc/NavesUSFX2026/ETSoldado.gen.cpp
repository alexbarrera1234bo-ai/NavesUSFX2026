// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/ETSoldado.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeETSoldado() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AETSoldado_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AETSoldado();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEnemigoTerrestre();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AETSoldado::StaticRegisterNativesAETSoldado()
	{
	}
	UClass* Z_Construct_UClass_AETSoldado_NoRegister()
	{
		return AETSoldado::StaticClass();
	}
	struct Z_Construct_UClass_AETSoldado_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AETSoldado_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigoTerrestre,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AETSoldado_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ETSoldado.h" },
		{ "ModuleRelativePath", "ETSoldado.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AETSoldado_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AETSoldado>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AETSoldado_Statics::ClassParams = {
		&AETSoldado::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AETSoldado_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AETSoldado_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AETSoldado()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AETSoldado_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AETSoldado, 1125961551);
	template<> NAVESUSFX2026_API UClass* StaticClass<AETSoldado>()
	{
		return AETSoldado::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AETSoldado(Z_Construct_UClass_AETSoldado, &AETSoldado::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AETSoldado"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AETSoldado);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
