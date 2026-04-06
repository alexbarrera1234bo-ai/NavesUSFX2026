// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/BloqueEscenario.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBloqueEscenario() {}
// Cross Module References
	NAVESUSFX2026_API UEnum* Z_Construct_UEnum_NavesUSFX2026_ETipoBloque();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ABloqueEscenario_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ABloqueEscenario();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	static UEnum* ETipoBloque_StaticEnum()
	{
		static UEnum* Singleton = nullptr;
		if (!Singleton)
		{
			Singleton = GetStaticEnum(Z_Construct_UEnum_NavesUSFX2026_ETipoBloque, Z_Construct_UPackage__Script_NavesUSFX2026(), TEXT("ETipoBloque"));
		}
		return Singleton;
	}
	template<> NAVESUSFX2026_API UEnum* StaticEnum<ETipoBloque>()
	{
		return ETipoBloque_StaticEnum();
	}
	static FCompiledInDeferEnum Z_CompiledInDeferEnum_UEnum_ETipoBloque(ETipoBloque_StaticEnum, TEXT("/Script/NavesUSFX2026"), TEXT("ETipoBloque"), false, nullptr, nullptr);
	uint32 Get_Z_Construct_UEnum_NavesUSFX2026_ETipoBloque_Hash() { return 4075811889U; }
	UEnum* Z_Construct_UEnum_NavesUSFX2026_ETipoBloque()
	{
#if WITH_HOT_RELOAD
		UPackage* Outer = Z_Construct_UPackage__Script_NavesUSFX2026();
		static UEnum* ReturnEnum = FindExistingEnumIfHotReloadOrDynamic(Outer, TEXT("ETipoBloque"), 0, Get_Z_Construct_UEnum_NavesUSFX2026_ETipoBloque_Hash(), false);
#else
		static UEnum* ReturnEnum = nullptr;
#endif // WITH_HOT_RELOAD
		if (!ReturnEnum)
		{
			static const UE4CodeGen_Private::FEnumeratorParam Enumerators[] = {
				{ "ETipoBloque::Suelo", (int64)ETipoBloque::Suelo },
				{ "ETipoBloque::Edificio", (int64)ETipoBloque::Edificio },
			};
#if WITH_METADATA
			const UE4CodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
				{ "BlueprintType", "true" },
				{ "Edificio.DisplayName", "Edificio" },
				{ "Edificio.Name", "ETipoBloque::Edificio" },
				{ "ModuleRelativePath", "BloqueEscenario.h" },
				{ "Suelo.DisplayName", "Suelo" },
				{ "Suelo.Name", "ETipoBloque::Suelo" },
			};
#endif
			static const UE4CodeGen_Private::FEnumParams EnumParams = {
				(UObject*(*)())Z_Construct_UPackage__Script_NavesUSFX2026,
				nullptr,
				"ETipoBloque",
				"ETipoBloque",
				Enumerators,
				UE_ARRAY_COUNT(Enumerators),
				RF_Public|RF_Transient|RF_MarkAsNative,
				EEnumFlags::None,
				UE4CodeGen_Private::EDynamicType::NotDynamic,
				(uint8)UEnum::ECppForm::EnumClass,
				METADATA_PARAMS(Enum_MetaDataParams, UE_ARRAY_COUNT(Enum_MetaDataParams))
			};
			UE4CodeGen_Private::ConstructUEnum(ReturnEnum, EnumParams);
		}
		return ReturnEnum;
	}
	void ABloqueEscenario::StaticRegisterNativesABloqueEscenario()
	{
	}
	UClass* Z_Construct_UClass_ABloqueEscenario_NoRegister()
	{
		return ABloqueEscenario::StaticClass();
	}
	struct Z_Construct_UClass_ABloqueEscenario_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FBytePropertyParams NewProp_TipoBloque_Underlying;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_TipoBloque_MetaData[];
#endif
		static const UE4CodeGen_Private::FEnumPropertyParams NewProp_TipoBloque;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_CostoMovimiento_MetaData[];
#endif
		static const UE4CodeGen_Private::FUnsizedIntPropertyParams NewProp_CostoMovimiento;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_bEsTransitable_MetaData[];
#endif
		static void NewProp_bEsTransitable_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bEsTransitable;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MallaComponente_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MallaComponente;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ABloqueEscenario_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABloqueEscenario_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "BloqueEscenario.h" },
		{ "ModuleRelativePath", "BloqueEscenario.h" },
	};
#endif
	const UE4CodeGen_Private::FBytePropertyParams Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_TipoBloque_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UE4CodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_TipoBloque_MetaData[] = {
		{ "Category", "Config" },
		{ "ModuleRelativePath", "BloqueEscenario.h" },
	};
#endif
	const UE4CodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_TipoBloque = { "TipoBloque", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ABloqueEscenario, TipoBloque), Z_Construct_UEnum_NavesUSFX2026_ETipoBloque, METADATA_PARAMS(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_TipoBloque_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_TipoBloque_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_CostoMovimiento_MetaData[] = {
		{ "Category", "Config" },
		{ "ModuleRelativePath", "BloqueEscenario.h" },
	};
#endif
	const UE4CodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_CostoMovimiento = { "CostoMovimiento", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ABloqueEscenario, CostoMovimiento), METADATA_PARAMS(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_CostoMovimiento_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_CostoMovimiento_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_bEsTransitable_MetaData[] = {
		{ "Category", "Config" },
		{ "ModuleRelativePath", "BloqueEscenario.h" },
	};
#endif
	void Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_bEsTransitable_SetBit(void* Obj)
	{
		((ABloqueEscenario*)Obj)->bEsTransitable = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_bEsTransitable = { "bEsTransitable", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(ABloqueEscenario), &Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_bEsTransitable_SetBit, METADATA_PARAMS(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_bEsTransitable_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_bEsTransitable_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_MallaComponente_MetaData[] = {
		{ "Category", "BloqueEscenario" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "BloqueEscenario.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_MallaComponente = { "MallaComponente", nullptr, (EPropertyFlags)0x00100000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ABloqueEscenario, MallaComponente), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_MallaComponente_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_MallaComponente_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ABloqueEscenario_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_TipoBloque_Underlying,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_TipoBloque,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_CostoMovimiento,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_bEsTransitable,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABloqueEscenario_Statics::NewProp_MallaComponente,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ABloqueEscenario_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ABloqueEscenario>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ABloqueEscenario_Statics::ClassParams = {
		&ABloqueEscenario::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ABloqueEscenario_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ABloqueEscenario_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ABloqueEscenario_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ABloqueEscenario_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ABloqueEscenario()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ABloqueEscenario_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ABloqueEscenario, 3415131076);
	template<> NAVESUSFX2026_API UClass* StaticClass<ABloqueEscenario>()
	{
		return ABloqueEscenario::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ABloqueEscenario(Z_Construct_UClass_ABloqueEscenario, &ABloqueEscenario::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("ABloqueEscenario"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ABloqueEscenario);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
