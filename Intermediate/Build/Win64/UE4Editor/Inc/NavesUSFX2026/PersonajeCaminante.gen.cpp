// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/PersonajeCaminante.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePersonajeCaminante() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_APersonajeCaminante_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_APersonajeCaminante();
	ENGINE_API UClass* Z_Construct_UClass_APawn();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ABloqueEscenario_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AGestorCaminos_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(APersonajeCaminante::execMoverACoordenadas)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_X);
		P_GET_PROPERTY(FIntProperty,Z_Param_Y);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->MoverACoordenadas(Z_Param_X,Z_Param_Y);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(APersonajeCaminante::execMoverADestino)
	{
		P_GET_OBJECT(ABloqueEscenario,Z_Param_Destino);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->MoverADestino(Z_Param_Destino);
		P_NATIVE_END;
	}
	void APersonajeCaminante::StaticRegisterNativesAPersonajeCaminante()
	{
		UClass* Class = APersonajeCaminante::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "MoverACoordenadas", &APersonajeCaminante::execMoverACoordenadas },
			{ "MoverADestino", &APersonajeCaminante::execMoverADestino },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics
	{
		struct PersonajeCaminante_eventMoverACoordenadas_Parms
		{
			int32 X;
			int32 Y;
		};
		static const UE4CodeGen_Private::FUnsizedIntPropertyParams NewProp_X;
		static const UE4CodeGen_Private::FUnsizedIntPropertyParams NewProp_Y;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::NewProp_X = { "X", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PersonajeCaminante_eventMoverACoordenadas_Parms, X), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::NewProp_Y = { "Y", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PersonajeCaminante_eventMoverACoordenadas_Parms, Y), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::NewProp_X,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::NewProp_Y,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::Function_MetaDataParams[] = {
		{ "Category", "Movimiento" },
		{ "ModuleRelativePath", "PersonajeCaminante.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APersonajeCaminante, nullptr, "MoverACoordenadas", nullptr, nullptr, sizeof(PersonajeCaminante_eventMoverACoordenadas_Parms), Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics
	{
		struct PersonajeCaminante_eventMoverADestino_Parms
		{
			ABloqueEscenario* Destino;
		};
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_Destino;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::NewProp_Destino = { "Destino", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(PersonajeCaminante_eventMoverADestino_Parms, Destino), Z_Construct_UClass_ABloqueEscenario_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::NewProp_Destino,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::Function_MetaDataParams[] = {
		{ "Category", "Movimiento" },
		{ "ModuleRelativePath", "PersonajeCaminante.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APersonajeCaminante, nullptr, "MoverADestino", nullptr, nullptr, sizeof(PersonajeCaminante_eventMoverADestino_Parms), Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_APersonajeCaminante_MoverADestino()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_APersonajeCaminante_MoverADestino_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_APersonajeCaminante_NoRegister()
	{
		return APersonajeCaminante::StaticClass();
	}
	struct Z_Construct_UClass_APersonajeCaminante_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_VelocidadMovimiento_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_VelocidadMovimiento;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_GestorCaminos_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_GestorCaminos;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MallaPersonaje_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MallaPersonaje;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APersonajeCaminante_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APawn,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_APersonajeCaminante_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_APersonajeCaminante_MoverACoordenadas, "MoverACoordenadas" }, // 237231537
		{ &Z_Construct_UFunction_APersonajeCaminante_MoverADestino, "MoverADestino" }, // 2909653954
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APersonajeCaminante_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "PersonajeCaminante.h" },
		{ "ModuleRelativePath", "PersonajeCaminante.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_VelocidadMovimiento_MetaData[] = {
		{ "Category", "Movimiento" },
		{ "ModuleRelativePath", "PersonajeCaminante.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_VelocidadMovimiento = { "VelocidadMovimiento", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APersonajeCaminante, VelocidadMovimiento), METADATA_PARAMS(Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_VelocidadMovimiento_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_VelocidadMovimiento_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_GestorCaminos_MetaData[] = {
		{ "ModuleRelativePath", "PersonajeCaminante.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_GestorCaminos = { "GestorCaminos", nullptr, (EPropertyFlags)0x0040000000000000, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APersonajeCaminante, GestorCaminos), Z_Construct_UClass_AGestorCaminos_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_GestorCaminos_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_GestorCaminos_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_MallaPersonaje_MetaData[] = {
		{ "Category", "PersonajeCaminante" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "PersonajeCaminante.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_MallaPersonaje = { "MallaPersonaje", nullptr, (EPropertyFlags)0x00400000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(APersonajeCaminante, MallaPersonaje), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_MallaPersonaje_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_MallaPersonaje_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APersonajeCaminante_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_VelocidadMovimiento,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_GestorCaminos,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APersonajeCaminante_Statics::NewProp_MallaPersonaje,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_APersonajeCaminante_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APersonajeCaminante>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APersonajeCaminante_Statics::ClassParams = {
		&APersonajeCaminante::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_APersonajeCaminante_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_APersonajeCaminante_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_APersonajeCaminante_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APersonajeCaminante_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APersonajeCaminante()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APersonajeCaminante_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APersonajeCaminante, 870333830);
	template<> NAVESUSFX2026_API UClass* StaticClass<APersonajeCaminante>()
	{
		return APersonajeCaminante::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APersonajeCaminante(Z_Construct_UClass_APersonajeCaminante, &APersonajeCaminante::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("APersonajeCaminante"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APersonajeCaminante);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
