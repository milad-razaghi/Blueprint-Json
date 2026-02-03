// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "BlueprintJsonLibrary.h"

#ifdef BLUEPRINTJSON_BlueprintJsonLibrary_generated_h
#error "BlueprintJsonLibrary.generated.h already included, missing '#pragma once' in BlueprintJsonLibrary.h"
#endif
#define BLUEPRINTJSON_BlueprintJsonLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

enum class EJsonType : uint8;
struct FBlueprintJsonObject;
struct FBlueprintJsonValue;

// ********** Begin ScriptStruct FBlueprintJsonObject **********************************************
#define FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_25_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FBlueprintJsonObject_Statics; \
	BLUEPRINTJSON_API static class UScriptStruct* StaticStruct();


struct FBlueprintJsonObject;
// ********** End ScriptStruct FBlueprintJsonObject ************************************************

// ********** Begin ScriptStruct FBlueprintJsonValue ***********************************************
#define FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_33_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FBlueprintJsonValue_Statics; \
	BLUEPRINTJSON_API static class UScriptStruct* StaticStruct();


struct FBlueprintJsonValue;
// ********** End ScriptStruct FBlueprintJsonValue *************************************************

// ********** Begin Class UBlueprintJsonLibrary ****************************************************
#define FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_42_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execConv_JsonValueToObject); \
	DECLARE_FUNCTION(execConv_JsonValueToArray); \
	DECLARE_FUNCTION(execConv_JsonValueToBool); \
	DECLARE_FUNCTION(execConv_JsonValueToFloat); \
	DECLARE_FUNCTION(execConv_JsonValueToInteger); \
	DECLARE_FUNCTION(execConv_JsonValueToString); \
	DECLARE_FUNCTION(execNotEqual_JsonValue); \
	DECLARE_FUNCTION(execEquaEqual_JsonValue); \
	DECLARE_FUNCTION(execJsonIsNull); \
	DECLARE_FUNCTION(execJsonType); \
	DECLARE_FUNCTION(execJsonMakeNull); \
	DECLARE_FUNCTION(execJsonMakeObject); \
	DECLARE_FUNCTION(execJsonMakeArray); \
	DECLARE_FUNCTION(execJsonMakeBool); \
	DECLARE_FUNCTION(execJsonMakeFloat); \
	DECLARE_FUNCTION(execJsonMakeInt); \
	DECLARE_FUNCTION(execJsonMakeString); \
	DECLARE_FUNCTION(execConv_StringToJsonObject); \
	DECLARE_FUNCTION(execConv_JsonObjectToPrettyString); \
	DECLARE_FUNCTION(execConv_JsonObjectToString); \
	DECLARE_FUNCTION(execConv_JsonObjectToJsonValue); \
	DECLARE_FUNCTION(execJsonRemoveField); \
	DECLARE_FUNCTION(execJsonHasTypedField); \
	DECLARE_FUNCTION(execJsonHasField); \
	DECLARE_FUNCTION(execJsonSetField); \
	DECLARE_FUNCTION(execJsonMakeField); \
	DECLARE_FUNCTION(execJsonMake);


BLUEPRINTJSON_API UClass* Z_Construct_UClass_UBlueprintJsonLibrary_NoRegister();

#define FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_42_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUBlueprintJsonLibrary(); \
	friend struct Z_Construct_UClass_UBlueprintJsonLibrary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend BLUEPRINTJSON_API UClass* Z_Construct_UClass_UBlueprintJsonLibrary_NoRegister(); \
public: \
	DECLARE_CLASS2(UBlueprintJsonLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/BlueprintJson"), Z_Construct_UClass_UBlueprintJsonLibrary_NoRegister) \
	DECLARE_SERIALIZER(UBlueprintJsonLibrary)


#define FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_42_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UBlueprintJsonLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UBlueprintJsonLibrary(UBlueprintJsonLibrary&&) = delete; \
	UBlueprintJsonLibrary(const UBlueprintJsonLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UBlueprintJsonLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBlueprintJsonLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBlueprintJsonLibrary) \
	NO_API virtual ~UBlueprintJsonLibrary();


#define FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_39_PROLOG
#define FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_42_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_42_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_42_INCLASS_NO_PURE_DECLS \
	FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h_42_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UBlueprintJsonLibrary;

// ********** End Class UBlueprintJsonLibrary ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h

// ********** Begin Enum EJsonType *****************************************************************
#define FOREACH_ENUM_EJSONTYPE(op) \
	op(EJsonType::None) \
	op(EJsonType::Null) \
	op(EJsonType::String) \
	op(EJsonType::Number) \
	op(EJsonType::Boolean) \
	op(EJsonType::Array) \
	op(EJsonType::Object) 

enum class EJsonType : uint8;
template<> struct TIsUEnumClass<EJsonType> { enum { Value = true }; };
template<> BLUEPRINTJSON_API UEnum* StaticEnum<EJsonType>();
// ********** End Enum EJsonType *******************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
