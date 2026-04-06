// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/EAHelicoptero.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEAHelicoptero() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEAHelicoptero_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEAHelicoptero();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEnemigoAereo();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AEAHelicoptero::StaticRegisterNativesAEAHelicoptero()
	{
	}
	UClass* Z_Construct_UClass_AEAHelicoptero_NoRegister()
	{
		return AEAHelicoptero::StaticClass();
	}
	struct Z_Construct_UClass_AEAHelicoptero_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEAHelicoptero_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigoAereo,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEAHelicoptero_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "EAHelicoptero.h" },
		{ "ModuleRelativePath", "EAHelicoptero.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEAHelicoptero_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEAHelicoptero>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEAHelicoptero_Statics::ClassParams = {
		&AEAHelicoptero::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEAHelicoptero_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEAHelicoptero_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEAHelicoptero()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEAHelicoptero_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEAHelicoptero, 2512759360);
	template<> NAVESUSFX2026_API UClass* StaticClass<AEAHelicoptero>()
	{
		return AEAHelicoptero::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEAHelicoptero(Z_Construct_UClass_AEAHelicoptero, &AEAHelicoptero::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AEAHelicoptero"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEAHelicoptero);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
