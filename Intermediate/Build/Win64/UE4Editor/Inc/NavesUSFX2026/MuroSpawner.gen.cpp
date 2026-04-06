// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/MuroSpawner.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMuroSpawner() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroSpawner_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroSpawner();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AMuroSpawner::StaticRegisterNativesAMuroSpawner()
	{
	}
	UClass* Z_Construct_UClass_AMuroSpawner_NoRegister()
	{
		return AMuroSpawner::StaticClass();
	}
	struct Z_Construct_UClass_AMuroSpawner_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Filas_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_Filas;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Columnas_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_Columnas;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Espaciado_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Espaciado;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_AlturaMuros_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_AlturaMuros;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_PorcentajeMuros_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_PorcentajeMuros;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMuroSpawner_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroSpawner_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "MuroSpawner.h" },
		{ "ModuleRelativePath", "MuroSpawner.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Filas_MetaData[] = {
		{ "Category", "Laberinto" },
		{ "ModuleRelativePath", "MuroSpawner.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Filas = { "Filas", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroSpawner, Filas), METADATA_PARAMS(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Filas_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Filas_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Columnas_MetaData[] = {
		{ "Category", "Laberinto" },
		{ "ModuleRelativePath", "MuroSpawner.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Columnas = { "Columnas", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroSpawner, Columnas), METADATA_PARAMS(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Columnas_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Columnas_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Espaciado_MetaData[] = {
		{ "Category", "Laberinto" },
		{ "ModuleRelativePath", "MuroSpawner.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Espaciado = { "Espaciado", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroSpawner, Espaciado), METADATA_PARAMS(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Espaciado_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Espaciado_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroSpawner_Statics::NewProp_AlturaMuros_MetaData[] = {
		{ "Category", "Laberinto" },
		{ "ModuleRelativePath", "MuroSpawner.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMuroSpawner_Statics::NewProp_AlturaMuros = { "AlturaMuros", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroSpawner, AlturaMuros), METADATA_PARAMS(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_AlturaMuros_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_AlturaMuros_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroSpawner_Statics::NewProp_PorcentajeMuros_MetaData[] = {
		{ "Category", "Laberinto" },
		{ "ModuleRelativePath", "MuroSpawner.h" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AMuroSpawner_Statics::NewProp_PorcentajeMuros = { "PorcentajeMuros", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroSpawner, PorcentajeMuros), METADATA_PARAMS(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_PorcentajeMuros_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroSpawner_Statics::NewProp_PorcentajeMuros_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMuroSpawner_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Filas,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Columnas,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroSpawner_Statics::NewProp_Espaciado,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroSpawner_Statics::NewProp_AlturaMuros,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroSpawner_Statics::NewProp_PorcentajeMuros,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMuroSpawner_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMuroSpawner>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMuroSpawner_Statics::ClassParams = {
		&AMuroSpawner::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMuroSpawner_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMuroSpawner_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMuroSpawner_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroSpawner_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMuroSpawner()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMuroSpawner_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMuroSpawner, 2036246243);
	template<> NAVESUSFX2026_API UClass* StaticClass<AMuroSpawner>()
	{
		return AMuroSpawner::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMuroSpawner(Z_Construct_UClass_AMuroSpawner, &AMuroSpawner::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AMuroSpawner"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMuroSpawner);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
