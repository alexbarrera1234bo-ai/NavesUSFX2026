// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/MuroFantasma.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMuroFantasma() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroFantasma_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroFantasma();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroBase();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AMuroFantasma::StaticRegisterNativesAMuroFantasma()
	{
	}
	UClass* Z_Construct_UClass_AMuroFantasma_NoRegister()
	{
		return AMuroFantasma::StaticClass();
	}
	struct Z_Construct_UClass_AMuroFantasma_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_TiempoVisible_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_TiempoVisible;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_TiempoInvisible_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_TiempoInvisible;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMuroFantasma_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AMuroBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroFantasma_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "MuroFantasma.h" },
		{ "ModuleRelativePath", "MuroFantasma.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoVisible_MetaData[] = {
		{ "Category", "Fantasma" },
		{ "ModuleRelativePath", "MuroFantasma.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoVisible = { "TiempoVisible", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroFantasma, TiempoVisible), METADATA_PARAMS(Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoVisible_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoVisible_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoInvisible_MetaData[] = {
		{ "Category", "Fantasma" },
		{ "ModuleRelativePath", "MuroFantasma.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoInvisible = { "TiempoInvisible", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroFantasma, TiempoInvisible), METADATA_PARAMS(Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoInvisible_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoInvisible_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMuroFantasma_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoVisible,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroFantasma_Statics::NewProp_TiempoInvisible,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMuroFantasma_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMuroFantasma>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMuroFantasma_Statics::ClassParams = {
		&AMuroFantasma::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMuroFantasma_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMuroFantasma_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMuroFantasma_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroFantasma_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMuroFantasma()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMuroFantasma_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMuroFantasma, 731616027);
	template<> NAVESUSFX2026_API UClass* StaticClass<AMuroFantasma>()
	{
		return AMuroFantasma::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMuroFantasma(Z_Construct_UClass_AMuroFantasma, &AMuroFantasma::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AMuroFantasma"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMuroFantasma);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
