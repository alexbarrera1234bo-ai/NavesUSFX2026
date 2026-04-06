// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/MuroDivisible.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMuroDivisible() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroDivisible_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroDivisible();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroBase();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AMuroDivisible::StaticRegisterNativesAMuroDivisible()
	{
	}
	UClass* Z_Construct_UClass_AMuroDivisible_NoRegister()
	{
		return AMuroDivisible::StaticClass();
	}
	struct Z_Construct_UClass_AMuroDivisible_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_TiempoParaDividir_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_TiempoParaDividir;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMuroDivisible_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AMuroBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroDivisible_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "MuroDivisible.h" },
		{ "ModuleRelativePath", "MuroDivisible.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroDivisible_Statics::NewProp_TiempoParaDividir_MetaData[] = {
		{ "Category", "Division" },
		{ "ModuleRelativePath", "MuroDivisible.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMuroDivisible_Statics::NewProp_TiempoParaDividir = { "TiempoParaDividir", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroDivisible, TiempoParaDividir), METADATA_PARAMS(Z_Construct_UClass_AMuroDivisible_Statics::NewProp_TiempoParaDividir_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroDivisible_Statics::NewProp_TiempoParaDividir_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMuroDivisible_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroDivisible_Statics::NewProp_TiempoParaDividir,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMuroDivisible_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMuroDivisible>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMuroDivisible_Statics::ClassParams = {
		&AMuroDivisible::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMuroDivisible_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMuroDivisible_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMuroDivisible_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroDivisible_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMuroDivisible()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMuroDivisible_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMuroDivisible, 1013424339);
	template<> NAVESUSFX2026_API UClass* StaticClass<AMuroDivisible>()
	{
		return AMuroDivisible::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMuroDivisible(Z_Construct_UClass_AMuroDivisible, &AMuroDivisible::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AMuroDivisible"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMuroDivisible);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
