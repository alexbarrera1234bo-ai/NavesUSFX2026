// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/GestorCaminos.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGestorCaminos() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AGestorCaminos_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AGestorCaminos();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ABloqueEscenario_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
// End Cross Module References
	DEFINE_FUNCTION(AGestorCaminos::execObtenerBloque)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_X);
		P_GET_PROPERTY(FIntProperty,Z_Param_Y);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(ABloqueEscenario**)Z_Param__Result=P_THIS->ObtenerBloque(Z_Param_X,Z_Param_Y);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AGestorCaminos::execEncontrarCamino)
	{
		P_GET_OBJECT(ABloqueEscenario,Z_Param_Inicio);
		P_GET_OBJECT(ABloqueEscenario,Z_Param_Meta);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<ABloqueEscenario*>*)Z_Param__Result=P_THIS->EncontrarCamino(Z_Param_Inicio,Z_Param_Meta);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AGestorCaminos::execGenerarEscenario)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->GenerarEscenario();
		P_NATIVE_END;
	}
	void AGestorCaminos::StaticRegisterNativesAGestorCaminos()
	{
		UClass* Class = AGestorCaminos::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "EncontrarCamino", &AGestorCaminos::execEncontrarCamino },
			{ "GenerarEscenario", &AGestorCaminos::execGenerarEscenario },
			{ "ObtenerBloque", &AGestorCaminos::execObtenerBloque },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics
	{
		struct GestorCaminos_eventEncontrarCamino_Parms
		{
			ABloqueEscenario* Inicio;
			ABloqueEscenario* Meta;
			TArray<ABloqueEscenario*> ReturnValue;
		};
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_Inicio;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_Meta;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UE4CodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_Inicio = { "Inicio", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(GestorCaminos_eventEncontrarCamino_Parms, Inicio), Z_Construct_UClass_ABloqueEscenario_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_Meta = { "Meta", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(GestorCaminos_eventEncontrarCamino_Parms, Meta), Z_Construct_UClass_ABloqueEscenario_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, 0, Z_Construct_UClass_ABloqueEscenario_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UE4CodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(GestorCaminos_eventEncontrarCamino_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_Inicio,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_Meta,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_ReturnValue_Inner,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::Function_MetaDataParams[] = {
		{ "Category", "Caminos" },
		{ "ModuleRelativePath", "GestorCaminos.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AGestorCaminos, nullptr, "EncontrarCamino", nullptr, nullptr, sizeof(GestorCaminos_eventEncontrarCamino_Parms), Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AGestorCaminos_EncontrarCamino()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_AGestorCaminos_EncontrarCamino_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AGestorCaminos_GenerarEscenario_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AGestorCaminos_GenerarEscenario_Statics::Function_MetaDataParams[] = {
		{ "Category", "Escenario" },
		{ "ModuleRelativePath", "GestorCaminos.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_AGestorCaminos_GenerarEscenario_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AGestorCaminos, nullptr, "GenerarEscenario", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AGestorCaminos_GenerarEscenario_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AGestorCaminos_GenerarEscenario_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AGestorCaminos_GenerarEscenario()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_AGestorCaminos_GenerarEscenario_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics
	{
		struct GestorCaminos_eventObtenerBloque_Parms
		{
			int32 X;
			int32 Y;
			ABloqueEscenario* ReturnValue;
		};
		static const UE4CodeGen_Private::FUnsizedIntPropertyParams NewProp_X;
		static const UE4CodeGen_Private::FUnsizedIntPropertyParams NewProp_Y;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::NewProp_X = { "X", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(GestorCaminos_eventObtenerBloque_Parms, X), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::NewProp_Y = { "Y", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(GestorCaminos_eventObtenerBloque_Parms, Y), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(GestorCaminos_eventObtenerBloque_Parms, ReturnValue), Z_Construct_UClass_ABloqueEscenario_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::NewProp_X,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::NewProp_Y,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::Function_MetaDataParams[] = {
		{ "Category", "Escenario" },
		{ "ModuleRelativePath", "GestorCaminos.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AGestorCaminos, nullptr, "ObtenerBloque", nullptr, nullptr, sizeof(GestorCaminos_eventObtenerBloque_Parms), Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AGestorCaminos_ObtenerBloque()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_AGestorCaminos_ObtenerBloque_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_AGestorCaminos_NoRegister()
	{
		return AGestorCaminos::StaticClass();
	}
	struct Z_Construct_UClass_AGestorCaminos_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_AnchoGrilla_MetaData[];
#endif
		static const UE4CodeGen_Private::FUnsizedIntPropertyParams NewProp_AnchoGrilla;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_AltoGrilla_MetaData[];
#endif
		static const UE4CodeGen_Private::FUnsizedIntPropertyParams NewProp_AltoGrilla;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ClaseBloque_MetaData[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_ClaseBloque;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AGestorCaminos_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_AGestorCaminos_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_AGestorCaminos_EncontrarCamino, "EncontrarCamino" }, // 2320405646
		{ &Z_Construct_UFunction_AGestorCaminos_GenerarEscenario, "GenerarEscenario" }, // 2315129271
		{ &Z_Construct_UFunction_AGestorCaminos_ObtenerBloque, "ObtenerBloque" }, // 4063325628
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGestorCaminos_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "GestorCaminos.h" },
		{ "ModuleRelativePath", "GestorCaminos.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AnchoGrilla_MetaData[] = {
		{ "Category", "Config" },
		{ "ModuleRelativePath", "GestorCaminos.h" },
	};
#endif
	const UE4CodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AnchoGrilla = { "AnchoGrilla", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AGestorCaminos, AnchoGrilla), METADATA_PARAMS(Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AnchoGrilla_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AnchoGrilla_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AltoGrilla_MetaData[] = {
		{ "Category", "Config" },
		{ "ModuleRelativePath", "GestorCaminos.h" },
	};
#endif
	const UE4CodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AltoGrilla = { "AltoGrilla", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AGestorCaminos, AltoGrilla), METADATA_PARAMS(Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AltoGrilla_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AltoGrilla_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGestorCaminos_Statics::NewProp_ClaseBloque_MetaData[] = {
		{ "Category", "Config" },
		{ "ModuleRelativePath", "GestorCaminos.h" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGestorCaminos_Statics::NewProp_ClaseBloque = { "ClaseBloque", nullptr, (EPropertyFlags)0x0014000000000005, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AGestorCaminos, ClaseBloque), Z_Construct_UClass_ABloqueEscenario_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(Z_Construct_UClass_AGestorCaminos_Statics::NewProp_ClaseBloque_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGestorCaminos_Statics::NewProp_ClaseBloque_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGestorCaminos_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AnchoGrilla,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGestorCaminos_Statics::NewProp_AltoGrilla,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGestorCaminos_Statics::NewProp_ClaseBloque,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AGestorCaminos_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGestorCaminos>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AGestorCaminos_Statics::ClassParams = {
		&AGestorCaminos::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_AGestorCaminos_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_AGestorCaminos_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AGestorCaminos_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AGestorCaminos_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AGestorCaminos()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AGestorCaminos_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AGestorCaminos, 1593358057);
	template<> NAVESUSFX2026_API UClass* StaticClass<AGestorCaminos>()
	{
		return AGestorCaminos::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AGestorCaminos(Z_Construct_UClass_AGestorCaminos, &AGestorCaminos::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AGestorCaminos"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AGestorCaminos);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
