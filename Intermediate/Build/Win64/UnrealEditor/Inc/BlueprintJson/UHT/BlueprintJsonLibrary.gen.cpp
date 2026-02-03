// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BlueprintJsonLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeBlueprintJsonLibrary() {}

// ********** Begin Cross Module References ********************************************************
BLUEPRINTJSON_API UClass* Z_Construct_UClass_UBlueprintJsonLibrary();
BLUEPRINTJSON_API UClass* Z_Construct_UClass_UBlueprintJsonLibrary_NoRegister();
BLUEPRINTJSON_API UEnum* Z_Construct_UEnum_BlueprintJson_EJsonType();
BLUEPRINTJSON_API UScriptStruct* Z_Construct_UScriptStruct_FBlueprintJsonObject();
BLUEPRINTJSON_API UScriptStruct* Z_Construct_UScriptStruct_FBlueprintJsonValue();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
UPackage* Z_Construct_UPackage__Script_BlueprintJson();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EJsonType *****************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EJsonType;
static UEnum* EJsonType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EJsonType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EJsonType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_BlueprintJson_EJsonType, (UObject*)Z_Construct_UPackage__Script_BlueprintJson(), TEXT("EJsonType"));
	}
	return Z_Registration_Info_UEnum_EJsonType.OuterSingleton;
}
template<> BLUEPRINTJSON_API UEnum* StaticEnum<EJsonType>()
{
	return EJsonType_StaticEnum();
}
struct Z_Construct_UEnum_BlueprintJson_EJsonType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Array.Name", "EJsonType::Array" },
		{ "BlueprintType", "true" },
		{ "Boolean.Name", "EJsonType::Boolean" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "None.Name", "EJsonType::None" },
		{ "Null.Name", "EJsonType::Null" },
		{ "Number.Name", "EJsonType::Number" },
		{ "Object.Name", "EJsonType::Object" },
		{ "String.Name", "EJsonType::String" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EJsonType::None", (int64)EJsonType::None },
		{ "EJsonType::Null", (int64)EJsonType::Null },
		{ "EJsonType::String", (int64)EJsonType::String },
		{ "EJsonType::Number", (int64)EJsonType::Number },
		{ "EJsonType::Boolean", (int64)EJsonType::Boolean },
		{ "EJsonType::Array", (int64)EJsonType::Array },
		{ "EJsonType::Object", (int64)EJsonType::Object },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_BlueprintJson_EJsonType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_BlueprintJson,
	nullptr,
	"EJsonType",
	"EJsonType",
	Z_Construct_UEnum_BlueprintJson_EJsonType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_BlueprintJson_EJsonType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_BlueprintJson_EJsonType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_BlueprintJson_EJsonType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_BlueprintJson_EJsonType()
{
	if (!Z_Registration_Info_UEnum_EJsonType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EJsonType.InnerSingleton, Z_Construct_UEnum_BlueprintJson_EJsonType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EJsonType.InnerSingleton;
}
// ********** End Enum EJsonType *******************************************************************

// ********** Begin ScriptStruct FBlueprintJsonObject **********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FBlueprintJsonObject;
class UScriptStruct* FBlueprintJsonObject::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FBlueprintJsonObject.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FBlueprintJsonObject.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FBlueprintJsonObject, (UObject*)Z_Construct_UPackage__Script_BlueprintJson(), TEXT("BlueprintJsonObject"));
	}
	return Z_Registration_Info_UScriptStruct_FBlueprintJsonObject.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FBlueprintJsonObject_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "HasNativeBreak", "BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToString" },
		{ "HasNativeMake", "BlueprintJson.BlueprintJsonLibrary.JsonMake" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
	};
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FBlueprintJsonObject>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FBlueprintJsonObject_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_BlueprintJson,
	nullptr,
	&NewStructOps,
	"BlueprintJsonObject",
	nullptr,
	0,
	sizeof(FBlueprintJsonObject),
	alignof(FBlueprintJsonObject),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBlueprintJsonObject_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FBlueprintJsonObject_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FBlueprintJsonObject()
{
	if (!Z_Registration_Info_UScriptStruct_FBlueprintJsonObject.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FBlueprintJsonObject.InnerSingleton, Z_Construct_UScriptStruct_FBlueprintJsonObject_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FBlueprintJsonObject.InnerSingleton;
}
// ********** End ScriptStruct FBlueprintJsonObject ************************************************

// ********** Begin ScriptStruct FBlueprintJsonValue ***********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FBlueprintJsonValue;
class UScriptStruct* FBlueprintJsonValue::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FBlueprintJsonValue.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FBlueprintJsonValue.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FBlueprintJsonValue, (UObject*)Z_Construct_UPackage__Script_BlueprintJson(), TEXT("BlueprintJsonValue"));
	}
	return Z_Registration_Info_UScriptStruct_FBlueprintJsonValue.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FBlueprintJsonValue_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "HasNativeMake", "BlueprintJson.BlueprintJsonLibrary.JsonMakeString" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
	};
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FBlueprintJsonValue>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FBlueprintJsonValue_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_BlueprintJson,
	nullptr,
	&NewStructOps,
	"BlueprintJsonValue",
	nullptr,
	0,
	sizeof(FBlueprintJsonValue),
	alignof(FBlueprintJsonValue),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBlueprintJsonValue_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FBlueprintJsonValue_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FBlueprintJsonValue()
{
	if (!Z_Registration_Info_UScriptStruct_FBlueprintJsonValue.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FBlueprintJsonValue.InnerSingleton, Z_Construct_UScriptStruct_FBlueprintJsonValue_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FBlueprintJsonValue.InnerSingleton;
}
// ********** End ScriptStruct FBlueprintJsonValue *************************************************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonObjectToJsonValue ****************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonObjectToJsonValue_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString FieldName;
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Convert" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Convert json object to json string\n\x09 * \n\x09 * @param\x09JsonObject\x09The stored json object\n\x09 * @param\x09""FieldName\x09The name of the field to get.\n\x09 * @return\x09The json value of json object\n\x09 */" },
#endif
		{ "CompactNodeTitle", "ToValue" },
		{ "DisplayName", "ToJsonValue (JsonObject)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Convert json object to json string\n\n@param       JsonObject      The stored json object\n@param       FieldName       The name of the field to get.\n@return      The json value of json object" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FieldName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonObjectToJsonValue_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::NewProp_FieldName = { "FieldName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonObjectToJsonValue_Parms, FieldName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldName_MetaData), NewProp_FieldName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonObjectToJsonValue_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::NewProp_FieldName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonObjectToJsonValue", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::BlueprintJsonLibrary_eventConv_JsonObjectToJsonValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::BlueprintJsonLibrary_eventConv_JsonObjectToJsonValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonObjectToJsonValue)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_FieldName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonObjectToJsonValue(Z_Param_Out_JsonObject,Z_Param_FieldName);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonObjectToJsonValue ******************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonObjectToPrettyString *************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonObjectToPrettyString_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Convert" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Convert json object to pretty print json string\n\x09 *\n\x09 * @param\x09JsonObject\x09The json object to convert\n\x09 * @return\x09The json string\n\x09 */" },
#endif
		{ "CompactNodeTitle", "ToPrettyString" },
		{ "DisplayName", "ToPrettyString (JsonObject)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Convert json object to pretty print json string\n\n@param       JsonObject      The json object to convert\n@return      The json string" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonObjectToPrettyString_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonObjectToPrettyString_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonObjectToPrettyString", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::BlueprintJsonLibrary_eventConv_JsonObjectToPrettyString_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::BlueprintJsonLibrary_eventConv_JsonObjectToPrettyString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonObjectToPrettyString)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonObjectToPrettyString(Z_Param_Out_JsonObject);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonObjectToPrettyString ***************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonObjectToString *******************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonObjectToString_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Convert" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Convert json object to json string\n\x09 * \n\x09 * @param\x09JsonObject\x09The json object to convert\n\x09 * @return\x09The json string\n\x09 */" },
#endif
		{ "CompactNodeTitle", "ToString" },
		{ "DisplayName", "ToString (JsonObject)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Convert json object to json string\n\n@param       JsonObject      The json object to convert\n@return      The json string" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonObjectToString_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonObjectToString_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonObjectToString", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::BlueprintJsonLibrary_eventConv_JsonObjectToString_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::BlueprintJsonLibrary_eventConv_JsonObjectToString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonObjectToString)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonObjectToString(Z_Param_Out_JsonObject);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonObjectToString *********************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonValueToArray *********************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonValueToArray_Parms
	{
		FBlueprintJsonValue JsonValue;
		TArray<FBlueprintJsonValue> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Converts an json value into an array of json value */" },
#endif
		{ "CompactNodeTitle", "->" },
		{ "DisplayName", "ToArray (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Converts an json value into an array of json value" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToArray_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToArray_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonValueToArray", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::BlueprintJsonLibrary_eventConv_JsonValueToArray_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::BlueprintJsonLibrary_eventConv_JsonValueToArray_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonValueToArray)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FBlueprintJsonValue>*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonValueToArray(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonValueToArray ***********************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonValueToBool **********************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonValueToBool_Parms
	{
		FBlueprintJsonValue JsonValue;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Converts an json value into an bool */" },
#endif
		{ "CompactNodeTitle", "->" },
		{ "DisplayName", "ToBool (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Converts an json value into an bool" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToBool_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
void Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((BlueprintJsonLibrary_eventConv_JsonValueToBool_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BlueprintJsonLibrary_eventConv_JsonValueToBool_Parms), &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonValueToBool", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::BlueprintJsonLibrary_eventConv_JsonValueToBool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::BlueprintJsonLibrary_eventConv_JsonValueToBool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonValueToBool)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonValueToBool(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonValueToBool ************************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonValueToFloat *********************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonValueToFloat_Parms
	{
		FBlueprintJsonValue JsonValue;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Converts an json value into an float */" },
#endif
		{ "CompactNodeTitle", "->" },
		{ "DisplayName", "ToFloat (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Converts an json value into an float" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToFloat_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToFloat_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonValueToFloat", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::BlueprintJsonLibrary_eventConv_JsonValueToFloat_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::BlueprintJsonLibrary_eventConv_JsonValueToFloat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonValueToFloat)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonValueToFloat(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonValueToFloat ***********************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonValueToInteger *******************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonValueToInteger_Parms
	{
		FBlueprintJsonValue JsonValue;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Converts an json value into an int */" },
#endif
		{ "CompactNodeTitle", "->" },
		{ "DisplayName", "ToInteger (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Converts an json value into an int" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToInteger_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToInteger_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonValueToInteger", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::BlueprintJsonLibrary_eventConv_JsonValueToInteger_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::BlueprintJsonLibrary_eventConv_JsonValueToInteger_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonValueToInteger)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonValueToInteger(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonValueToInteger *********************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonValueToObject ********************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonValueToObject_Parms
	{
		FBlueprintJsonValue JsonValue;
		FBlueprintJsonObject ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Converts an json value into an json object */" },
#endif
		{ "CompactNodeTitle", "->" },
		{ "DisplayName", "ToJsonObject (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Converts an json value into an json object" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToObject_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToObject_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(0, nullptr) }; // 3587425649
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonValueToObject", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::BlueprintJsonLibrary_eventConv_JsonValueToObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::BlueprintJsonLibrary_eventConv_JsonValueToObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonValueToObject)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonObject*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonValueToObject(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonValueToObject **********************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_JsonValueToString ********************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics
{
	struct BlueprintJsonLibrary_eventConv_JsonValueToString_Parms
	{
		FBlueprintJsonValue JsonValue;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintAutocast", "" },
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Converts an json value into an string */" },
#endif
		{ "CompactNodeTitle", "->" },
		{ "DisplayName", "ToString (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeBreakFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Converts an json value into an string" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToString_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_JsonValueToString_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_JsonValueToString", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::BlueprintJsonLibrary_eventConv_JsonValueToString_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::BlueprintJsonLibrary_eventConv_JsonValueToString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_JsonValueToString)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UBlueprintJsonLibrary::Conv_JsonValueToString(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_JsonValueToString **********************

// ********** Begin Class UBlueprintJsonLibrary Function Conv_StringToJsonObject *******************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics
{
	struct BlueprintJsonLibrary_eventConv_StringToJsonObject_Parms
	{
		FString JsonString;
		FBlueprintJsonObject ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Convert" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Convert json string to json object\n\x09 * \n\x09 * @param\x09JsonString\x09The string to convert\n\x09 * @return\x09The json object\n\x09 */" },
#endif
		{ "CompactNodeTitle", "ToJson" },
		{ "DisplayName", "ToJsonObject (String)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Convert json string to json object\n\n@param       JsonString      The string to convert\n@return      The json object" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonString_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_JsonString;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::NewProp_JsonString = { "JsonString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_StringToJsonObject_Parms, JsonString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonString_MetaData), NewProp_JsonString_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventConv_StringToJsonObject_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(0, nullptr) }; // 3587425649
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::NewProp_JsonString,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "Conv_StringToJsonObject", Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::BlueprintJsonLibrary_eventConv_StringToJsonObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::BlueprintJsonLibrary_eventConv_StringToJsonObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execConv_StringToJsonObject)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_JsonString);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonObject*)Z_Param__Result=UBlueprintJsonLibrary::Conv_StringToJsonObject(Z_Param_JsonString);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function Conv_StringToJsonObject *********************

// ********** Begin Class UBlueprintJsonLibrary Function EquaEqual_JsonValue ***********************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics
{
	struct BlueprintJsonLibrary_eventEquaEqual_JsonValue_Parms
	{
		FBlueprintJsonValue A;
		FBlueprintJsonValue B;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Returns true if the values are equal (A == B) */" },
#endif
		{ "CompactNodeTitle", "==" },
		{ "DisplayName", "Equal (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Returns true if the values are equal (A == B)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_A_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_B_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_A;
	static const UECodeGen_Private::FStructPropertyParams NewProp_B;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_A = { "A", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventEquaEqual_JsonValue_Parms, A), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_A_MetaData), NewProp_A_MetaData) }; // 3675190827
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_B = { "B", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventEquaEqual_JsonValue_Parms, B), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_B_MetaData), NewProp_B_MetaData) }; // 3675190827
void Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((BlueprintJsonLibrary_eventEquaEqual_JsonValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BlueprintJsonLibrary_eventEquaEqual_JsonValue_Parms), &Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_A,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_B,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "EquaEqual_JsonValue", Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::BlueprintJsonLibrary_eventEquaEqual_JsonValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::BlueprintJsonLibrary_eventEquaEqual_JsonValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execEquaEqual_JsonValue)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_A);
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_B);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UBlueprintJsonLibrary::EquaEqual_JsonValue(Z_Param_Out_A,Z_Param_Out_B);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function EquaEqual_JsonValue *************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonHasField ******************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics
{
	struct BlueprintJsonLibrary_eventJsonHasField_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString FieldName;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Checks whether a field with the specified name exists in the json object.\n\x09 *\n\x09 * @param\x09JsonObject\x09The stored json object\n\x09 * @param\x09""FieldName\x09The name of the field to check.\n\x09 * @return true if the field exists, false otherwise.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Checks whether a field with the specified name exists in the json object.\n\n@param       JsonObject      The stored json object\n@param       FieldName       The name of the field to check.\n@return true if the field exists, false otherwise." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FieldName;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonHasField_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_FieldName = { "FieldName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonHasField_Parms, FieldName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldName_MetaData), NewProp_FieldName_MetaData) };
void Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((BlueprintJsonLibrary_eventJsonHasField_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BlueprintJsonLibrary_eventJsonHasField_Parms), &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_FieldName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonHasField", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::BlueprintJsonLibrary_eventJsonHasField_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::BlueprintJsonLibrary_eventJsonHasField_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonHasField)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_FieldName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UBlueprintJsonLibrary::JsonHasField(Z_Param_Out_JsonObject,Z_Param_FieldName);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonHasField ********************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonHasTypedField *************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics
{
	struct BlueprintJsonLibrary_eventJsonHasTypedField_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString FieldName;
		EJsonType Type;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Checks whether a field with the specified name and type exists in the object.\n\x09 *\n\x09 * @param\x09JsonObject\x09The stored json object\n\x09 * @param\x09""FieldName\x09The name of the field to check.\n\x09 * @param\x09Type\x09\x09The type of the field to check.\n\x09 * @return true if the field exists, false otherwise.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Checks whether a field with the specified name and type exists in the object.\n\n@param       JsonObject      The stored json object\n@param       FieldName       The name of the field to check.\n@param       Type            The type of the field to check.\n@return true if the field exists, false otherwise." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FieldName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonHasTypedField_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_FieldName = { "FieldName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonHasTypedField_Parms, FieldName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldName_MetaData), NewProp_FieldName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonHasTypedField_Parms, Type), Z_Construct_UEnum_BlueprintJson_EJsonType, METADATA_PARAMS(0, nullptr) }; // 3175064906
void Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((BlueprintJsonLibrary_eventJsonHasTypedField_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BlueprintJsonLibrary_eventJsonHasTypedField_Parms), &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_FieldName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonHasTypedField", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::BlueprintJsonLibrary_eventJsonHasTypedField_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::BlueprintJsonLibrary_eventJsonHasTypedField_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonHasTypedField)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_FieldName);
	P_GET_ENUM(EJsonType,Z_Param_Type);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UBlueprintJsonLibrary::JsonHasTypedField(Z_Param_Out_JsonObject,Z_Param_FieldName,EJsonType(Z_Param_Type));
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonHasTypedField ***************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonIsNull ********************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics
{
	struct BlueprintJsonLibrary_eventJsonIsNull_Parms
	{
		FBlueprintJsonValue JsonValue;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Return true if the json value is null, false otherwise */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Return true if the json value is null, false otherwise" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonIsNull_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
void Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((BlueprintJsonLibrary_eventJsonIsNull_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BlueprintJsonLibrary_eventJsonIsNull_Parms), &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonIsNull", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::BlueprintJsonLibrary_eventJsonIsNull_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::BlueprintJsonLibrary_eventJsonIsNull_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonIsNull)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UBlueprintJsonLibrary::JsonIsNull(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonIsNull **********************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMake **********************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics
{
	struct BlueprintJsonLibrary_eventJsonMake_Parms
	{
		FBlueprintJsonObject ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json object\n\x09 * \n\x09 * @return\x09The json object\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json object\n\n@return      The json object" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMake_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(0, nullptr) }; // 3587425649
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMake", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::BlueprintJsonLibrary_eventJsonMake_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::BlueprintJsonLibrary_eventJsonMake_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMake)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonObject*)Z_Param__Result=UBlueprintJsonLibrary::JsonMake();
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMake ************************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeArray *****************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeArray_Parms
	{
		TArray<FBlueprintJsonValue> Value;
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Make" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json value array\n\x09 * \n\x09 * @param\x09Value\x09value to set the array to\n\x09 * @return\x09The blueprint json value\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json value array\n\n@param       Value   value to set the array to\n@return      The blueprint json value" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::NewProp_Value_Inner = { "Value", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeArray_Parms, Value), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 3675190827
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeArray_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::NewProp_Value_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeArray", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::BlueprintJsonLibrary_eventJsonMakeArray_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::BlueprintJsonLibrary_eventJsonMakeArray_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeArray)
{
	P_GET_TARRAY_REF(FBlueprintJsonValue,Z_Param_Out_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeArray(Z_Param_Out_Value);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeArray *******************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeBool ******************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeBool_Parms
	{
		bool Value;
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Make" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json value bool\n\n\x09 * @param\x09Value\x09value to set the bool to\n\x09 * @return\x09The blueprint json value\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json value bool\n\n@param       Value   value to set the bool to\n@return      The blueprint json value" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_Value_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::NewProp_Value_SetBit(void* Obj)
{
	((BlueprintJsonLibrary_eventJsonMakeBool_Parms*)Obj)->Value = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BlueprintJsonLibrary_eventJsonMakeBool_Parms), &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::NewProp_Value_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeBool_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeBool", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::BlueprintJsonLibrary_eventJsonMakeBool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::BlueprintJsonLibrary_eventJsonMakeBool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeBool)
{
	P_GET_UBOOL(Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeBool(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeBool ********************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeField *****************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeField_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString FieldName;
		FBlueprintJsonValue Value;
		FBlueprintJsonObject ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Sets the value of the field with the specified name.\n\x09 *\n\x09 * @param\x09JsonObject\x09The stored json object\n\x09 * @param\x09""FieldName\x09The name of the field to set.\n\x09 * @param\x09Value\x09\x09The json value to set.\n\x09 * @return\x09The stored json object\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Sets the value of the field with the specified name.\n\n@param       JsonObject      The stored json object\n@param       FieldName       The name of the field to set.\n@param       Value           The json value to set.\n@return      The stored json object" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FieldName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeField_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_FieldName = { "FieldName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeField_Parms, FieldName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldName_MetaData), NewProp_FieldName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeField_Parms, Value), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 3675190827
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeField_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) }; // 3587425649
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_FieldName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeField", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::BlueprintJsonLibrary_eventJsonMakeField_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::BlueprintJsonLibrary_eventJsonMakeField_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeField)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_FieldName);
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonObject*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeField(Z_Param_Out_JsonObject,Z_Param_FieldName,Z_Param_Out_Value);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeField *******************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeFloat *****************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeFloat_Parms
	{
		float Value;
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Make" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json value float\n\x09 * \n\x09 * @param\x09Value\x09value to set the float to\n\x09 * @return\x09The blueprint json value\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json value float\n\n@param       Value   value to set the float to\n@return      The blueprint json value" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeFloat_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeFloat_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeFloat", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::BlueprintJsonLibrary_eventJsonMakeFloat_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::BlueprintJsonLibrary_eventJsonMakeFloat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeFloat)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeFloat(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeFloat *******************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeInt *******************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeInt_Parms
	{
		int32 Value;
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Make" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json value int\n\x09 * \n\x09 * @param\x09Value\x09value to set the int to\n\x09 * @return\x09The blueprint json value\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json value int\n\n@param       Value   value to set the int to\n@return      The blueprint json value" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeInt_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeInt_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeInt", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::BlueprintJsonLibrary_eventJsonMakeInt_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::BlueprintJsonLibrary_eventJsonMakeInt_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeInt)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeInt(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeInt *********************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeNull ******************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeNull_Parms
	{
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Make" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json value null\n\x09 * \n\x09 * @return\x09The blueprint json value\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json value null\n\n@return      The blueprint json value" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeNull_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeNull", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::BlueprintJsonLibrary_eventJsonMakeNull_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::BlueprintJsonLibrary_eventJsonMakeNull_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeNull)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeNull();
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeNull ********************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeObject ****************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeObject_Parms
	{
		FBlueprintJsonObject Value;
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Make" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json value object\n\x09 * \n\x09 * @param\x09Value\x09value to set the json object to\n\x09 * @return\x09The blueprint json value\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json value object\n\n@param       Value   value to set the json object to\n@return      The blueprint json value" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeObject_Parms, Value), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) }; // 3587425649
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeObject_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeObject", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::BlueprintJsonLibrary_eventJsonMakeObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::BlueprintJsonLibrary_eventJsonMakeObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeObject)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeObject(Z_Param_Out_Value);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeObject ******************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonMakeString ****************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics
{
	struct BlueprintJsonLibrary_eventJsonMakeString_Parms
	{
		FString Value;
		FBlueprintJsonValue ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Make" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Creates a json value string\n\x09 * \n\x09 * @param\x09Value\x09value to set the string to\n\x09 * @return\x09The blueprint json value\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
		{ "NativeMakeFunc", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Creates a json value string\n\n@param       Value   value to set the string to\n@return      The blueprint json value" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeString_Parms, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonMakeString_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(0, nullptr) }; // 3675190827
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonMakeString", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::BlueprintJsonLibrary_eventJsonMakeString_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::BlueprintJsonLibrary_eventJsonMakeString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonMakeString)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonValue*)Z_Param__Result=UBlueprintJsonLibrary::JsonMakeString(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonMakeString ******************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonRemoveField ***************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics
{
	struct BlueprintJsonLibrary_eventJsonRemoveField_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString FieldName;
		FBlueprintJsonObject ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Removes the field with the specified name.\n\x09 * \n\x09 * @param\x09JsonObject\x09The stored json object\n\x09 * @param\x09""FieldName\x09The name of the field to remove.\n\x09 * @return\x09The stored json object\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Removes the field with the specified name.\n\n@param       JsonObject      The stored json object\n@param       FieldName       The name of the field to remove.\n@return      The stored json object" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FieldName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonRemoveField_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::NewProp_FieldName = { "FieldName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonRemoveField_Parms, FieldName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldName_MetaData), NewProp_FieldName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonRemoveField_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) }; // 3587425649
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::NewProp_FieldName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonRemoveField", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::BlueprintJsonLibrary_eventJsonRemoveField_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::BlueprintJsonLibrary_eventJsonRemoveField_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonRemoveField)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_FieldName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonObject*)Z_Param__Result=UBlueprintJsonLibrary::JsonRemoveField(Z_Param_Out_JsonObject,Z_Param_FieldName);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonRemoveField *****************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonSetField ******************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics
{
	struct BlueprintJsonLibrary_eventJsonSetField_Parms
	{
		FBlueprintJsonObject JsonObject;
		FString FieldName;
		FBlueprintJsonValue JsonValue;
		FBlueprintJsonObject ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Sets the value of the field with the specified name.\n\x09 * \n\x09 * @param\x09JsonObject\x09The stored json object\n\x09 * @param\x09""FieldName\x09The name of the field to set.\n\x09 * @param\x09Value\x09\x09The json value to set.\n\x09 * @return\x09The stored json object\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Sets the value of the field with the specified name.\n\n@param       JsonObject      The stored json object\n@param       FieldName       The name of the field to set.\n@param       Value           The json value to set.\n@return      The stored json object" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FieldName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_JsonObject = { "JsonObject", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonSetField_Parms, JsonObject), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonObject_MetaData), NewProp_JsonObject_MetaData) }; // 3587425649
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_FieldName = { "FieldName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonSetField_Parms, FieldName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldName_MetaData), NewProp_FieldName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonSetField_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonSetField_Parms, ReturnValue), Z_Construct_UScriptStruct_FBlueprintJsonObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) }; // 3587425649
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_JsonObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_FieldName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonSetField", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::BlueprintJsonLibrary_eventJsonSetField_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::BlueprintJsonLibrary_eventJsonSetField_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonSetField)
{
	P_GET_STRUCT_REF(FBlueprintJsonObject,Z_Param_Out_JsonObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_FieldName);
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBlueprintJsonObject*)Z_Param__Result=UBlueprintJsonLibrary::JsonSetField(Z_Param_Out_JsonObject,Z_Param_FieldName,Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonSetField ********************************

// ********** Begin Class UBlueprintJsonLibrary Function JsonType **********************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics
{
	struct BlueprintJsonLibrary_eventJsonType_Parms
	{
		FBlueprintJsonValue JsonValue;
		EJsonType ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Return the type of json value */" },
#endif
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Return the type of json value" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JsonValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_JsonValue;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::NewProp_JsonValue = { "JsonValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonType_Parms, JsonValue), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JsonValue_MetaData), NewProp_JsonValue_MetaData) }; // 3675190827
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventJsonType_Parms, ReturnValue), Z_Construct_UEnum_BlueprintJson_EJsonType, METADATA_PARAMS(0, nullptr) }; // 3175064906
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::NewProp_JsonValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "JsonType", Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::BlueprintJsonLibrary_eventJsonType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::BlueprintJsonLibrary_eventJsonType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execJsonType)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_JsonValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EJsonType*)Z_Param__Result=UBlueprintJsonLibrary::JsonType(Z_Param_Out_JsonValue);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function JsonType ************************************

// ********** Begin Class UBlueprintJsonLibrary Function NotEqual_JsonValue ************************
struct Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics
{
	struct BlueprintJsonLibrary_eventNotEqual_JsonValue_Parms
	{
		FBlueprintJsonValue A;
		FBlueprintJsonValue B;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Json|Value" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Returns true if the values are not equal (A != B) */" },
#endif
		{ "CompactNodeTitle", "!=" },
		{ "DisplayName", "NotEqual (JsonValue)" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Returns true if the values are not equal (A != B)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_A_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_B_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_A;
	static const UECodeGen_Private::FStructPropertyParams NewProp_B;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_A = { "A", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventNotEqual_JsonValue_Parms, A), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_A_MetaData), NewProp_A_MetaData) }; // 3675190827
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_B = { "B", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BlueprintJsonLibrary_eventNotEqual_JsonValue_Parms, B), Z_Construct_UScriptStruct_FBlueprintJsonValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_B_MetaData), NewProp_B_MetaData) }; // 3675190827
void Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((BlueprintJsonLibrary_eventNotEqual_JsonValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BlueprintJsonLibrary_eventNotEqual_JsonValue_Parms), &Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_A,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_B,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UBlueprintJsonLibrary, nullptr, "NotEqual_JsonValue", Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::BlueprintJsonLibrary_eventNotEqual_JsonValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::BlueprintJsonLibrary_eventNotEqual_JsonValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBlueprintJsonLibrary::execNotEqual_JsonValue)
{
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_A);
	P_GET_STRUCT_REF(FBlueprintJsonValue,Z_Param_Out_B);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UBlueprintJsonLibrary::NotEqual_JsonValue(Z_Param_Out_A,Z_Param_Out_B);
	P_NATIVE_END;
}
// ********** End Class UBlueprintJsonLibrary Function NotEqual_JsonValue **************************

// ********** Begin Class UBlueprintJsonLibrary ****************************************************
void UBlueprintJsonLibrary::StaticRegisterNativesUBlueprintJsonLibrary()
{
	UClass* Class = UBlueprintJsonLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "Conv_JsonObjectToJsonValue", &UBlueprintJsonLibrary::execConv_JsonObjectToJsonValue },
		{ "Conv_JsonObjectToPrettyString", &UBlueprintJsonLibrary::execConv_JsonObjectToPrettyString },
		{ "Conv_JsonObjectToString", &UBlueprintJsonLibrary::execConv_JsonObjectToString },
		{ "Conv_JsonValueToArray", &UBlueprintJsonLibrary::execConv_JsonValueToArray },
		{ "Conv_JsonValueToBool", &UBlueprintJsonLibrary::execConv_JsonValueToBool },
		{ "Conv_JsonValueToFloat", &UBlueprintJsonLibrary::execConv_JsonValueToFloat },
		{ "Conv_JsonValueToInteger", &UBlueprintJsonLibrary::execConv_JsonValueToInteger },
		{ "Conv_JsonValueToObject", &UBlueprintJsonLibrary::execConv_JsonValueToObject },
		{ "Conv_JsonValueToString", &UBlueprintJsonLibrary::execConv_JsonValueToString },
		{ "Conv_StringToJsonObject", &UBlueprintJsonLibrary::execConv_StringToJsonObject },
		{ "EquaEqual_JsonValue", &UBlueprintJsonLibrary::execEquaEqual_JsonValue },
		{ "JsonHasField", &UBlueprintJsonLibrary::execJsonHasField },
		{ "JsonHasTypedField", &UBlueprintJsonLibrary::execJsonHasTypedField },
		{ "JsonIsNull", &UBlueprintJsonLibrary::execJsonIsNull },
		{ "JsonMake", &UBlueprintJsonLibrary::execJsonMake },
		{ "JsonMakeArray", &UBlueprintJsonLibrary::execJsonMakeArray },
		{ "JsonMakeBool", &UBlueprintJsonLibrary::execJsonMakeBool },
		{ "JsonMakeField", &UBlueprintJsonLibrary::execJsonMakeField },
		{ "JsonMakeFloat", &UBlueprintJsonLibrary::execJsonMakeFloat },
		{ "JsonMakeInt", &UBlueprintJsonLibrary::execJsonMakeInt },
		{ "JsonMakeNull", &UBlueprintJsonLibrary::execJsonMakeNull },
		{ "JsonMakeObject", &UBlueprintJsonLibrary::execJsonMakeObject },
		{ "JsonMakeString", &UBlueprintJsonLibrary::execJsonMakeString },
		{ "JsonRemoveField", &UBlueprintJsonLibrary::execJsonRemoveField },
		{ "JsonSetField", &UBlueprintJsonLibrary::execJsonSetField },
		{ "JsonType", &UBlueprintJsonLibrary::execJsonType },
		{ "NotEqual_JsonValue", &UBlueprintJsonLibrary::execNotEqual_JsonValue },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UBlueprintJsonLibrary;
UClass* UBlueprintJsonLibrary::GetPrivateStaticClass()
{
	using TClass = UBlueprintJsonLibrary;
	if (!Z_Registration_Info_UClass_UBlueprintJsonLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("BlueprintJsonLibrary"),
			Z_Registration_Info_UClass_UBlueprintJsonLibrary.InnerSingleton,
			StaticRegisterNativesUBlueprintJsonLibrary,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UBlueprintJsonLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UBlueprintJsonLibrary_NoRegister()
{
	return UBlueprintJsonLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UBlueprintJsonLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "BlueprintJsonLibrary.h" },
		{ "ModuleRelativePath", "Classes/BlueprintJsonLibrary.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue, "Conv_JsonObjectToJsonValue" }, // 3742904936
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString, "Conv_JsonObjectToPrettyString" }, // 3533247323
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonObjectToString, "Conv_JsonObjectToString" }, // 1897995744
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToArray, "Conv_JsonValueToArray" }, // 2093792047
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToBool, "Conv_JsonValueToBool" }, // 2653503334
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToFloat, "Conv_JsonValueToFloat" }, // 1552466102
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToInteger, "Conv_JsonValueToInteger" }, // 4270533171
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToObject, "Conv_JsonValueToObject" }, // 2811589017
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_JsonValueToString, "Conv_JsonValueToString" }, // 2309613273
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_Conv_StringToJsonObject, "Conv_StringToJsonObject" }, // 1194598369
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_EquaEqual_JsonValue, "EquaEqual_JsonValue" }, // 651034286
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasField, "JsonHasField" }, // 3219133618
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonHasTypedField, "JsonHasTypedField" }, // 150307316
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonIsNull, "JsonIsNull" }, // 1671832612
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMake, "JsonMake" }, // 656673967
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeArray, "JsonMakeArray" }, // 4255304561
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeBool, "JsonMakeBool" }, // 1729958230
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeField, "JsonMakeField" }, // 277018755
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeFloat, "JsonMakeFloat" }, // 992814307
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeInt, "JsonMakeInt" }, // 1935199578
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeNull, "JsonMakeNull" }, // 4087059105
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeObject, "JsonMakeObject" }, // 4054050016
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonMakeString, "JsonMakeString" }, // 3598017838
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonRemoveField, "JsonRemoveField" }, // 2835664932
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonSetField, "JsonSetField" }, // 1604928443
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_JsonType, "JsonType" }, // 489811301
		{ &Z_Construct_UFunction_UBlueprintJsonLibrary_NotEqual_JsonValue, "NotEqual_JsonValue" }, // 241156867
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBlueprintJsonLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UBlueprintJsonLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_BlueprintJson,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBlueprintJsonLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UBlueprintJsonLibrary_Statics::ClassParams = {
	&UBlueprintJsonLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UBlueprintJsonLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UBlueprintJsonLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UBlueprintJsonLibrary()
{
	if (!Z_Registration_Info_UClass_UBlueprintJsonLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBlueprintJsonLibrary.OuterSingleton, Z_Construct_UClass_UBlueprintJsonLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UBlueprintJsonLibrary.OuterSingleton;
}
UBlueprintJsonLibrary::UBlueprintJsonLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UBlueprintJsonLibrary);
UBlueprintJsonLibrary::~UBlueprintJsonLibrary() {}
// ********** End Class UBlueprintJsonLibrary ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EJsonType_StaticEnum, TEXT("EJsonType"), &Z_Registration_Info_UEnum_EJsonType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3175064906U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FBlueprintJsonObject::StaticStruct, Z_Construct_UScriptStruct_FBlueprintJsonObject_Statics::NewStructOps, TEXT("BlueprintJsonObject"), &Z_Registration_Info_UScriptStruct_FBlueprintJsonObject, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FBlueprintJsonObject), 3587425649U) },
		{ FBlueprintJsonValue::StaticStruct, Z_Construct_UScriptStruct_FBlueprintJsonValue_Statics::NewStructOps, TEXT("BlueprintJsonValue"), &Z_Registration_Info_UScriptStruct_FBlueprintJsonValue, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FBlueprintJsonValue), 3675190827U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UBlueprintJsonLibrary, UBlueprintJsonLibrary::StaticClass, TEXT("UBlueprintJsonLibrary"), &Z_Registration_Info_UClass_UBlueprintJsonLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBlueprintJsonLibrary), 923498860U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_2732176336(TEXT("/Script/BlueprintJson"),
	Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_XR_Medics_5_6_Plugins_BlueprintJson_Source_BlueprintJson_Classes_BlueprintJsonLibrary_h__Script_BlueprintJson_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
