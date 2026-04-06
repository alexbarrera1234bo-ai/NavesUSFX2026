// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/MuroBase.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMuroBase() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroBase_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMuroBase();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void AMuroBase::StaticRegisterNativesAMuroBase()
	{
	}
	UClass* Z_Construct_UClass_AMuroBase_NoRegister()
	{
		return AMuroBase::StaticClass();
	}
	struct Z_Construct_UClass_AMuroBase_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MeshComponent_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MeshComponent;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_bEstaActivo_MetaData[];
#endif
		static void NewProp_bEstaActivo_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bEstaActivo;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMuroBase_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroBase_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "MuroBase.h" },
		{ "ModuleRelativePath", "MuroBase.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroBase_Statics::NewProp_MeshComponent_MetaData[] = {
		{ "Category", "Muro" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "MuroBase.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMuroBase_Statics::NewProp_MeshComponent = { "MeshComponent", nullptr, (EPropertyFlags)0x00200800000a001d, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroBase, MeshComponent), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AMuroBase_Statics::NewProp_MeshComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroBase_Statics::NewProp_MeshComponent_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroBase_Statics::NewProp_bEstaActivo_MetaData[] = {
		{ "Category", "Muro" },
		{ "ModuleRelativePath", "MuroBase.h" },
	};
#endif
	void Z_Construct_UClass_AMuroBase_Statics::NewProp_bEstaActivo_SetBit(void* Obj)
	{
		((AMuroBase*)Obj)->bEstaActivo = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AMuroBase_Statics::NewProp_bEstaActivo = { "bEstaActivo", nullptr, (EPropertyFlags)0x0020080000000005, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(AMuroBase), &Z_Construct_UClass_AMuroBase_Statics::NewProp_bEstaActivo_SetBit, METADATA_PARAMS(Z_Construct_UClass_AMuroBase_Statics::NewProp_bEstaActivo_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroBase_Statics::NewProp_bEstaActivo_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMuroBase_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroBase_Statics::NewProp_MeshComponent,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroBase_Statics::NewProp_bEstaActivo,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMuroBase_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMuroBase>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMuroBase_Statics::ClassParams = {
		&AMuroBase::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMuroBase_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMuroBase_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMuroBase_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroBase_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMuroBase()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMuroBase_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMuroBase, 2976808190);
	template<> NAVESUSFX2026_API UClass* StaticClass<AMuroBase>()
	{
		return AMuroBase::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMuroBase(Z_Construct_UClass_AMuroBase, &AMuroBase::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AMuroBase"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMuroBase);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
