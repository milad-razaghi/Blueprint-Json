// Copyright 2018 Maksim Shestakov. All Rights Reserved.
using UnrealBuildTool;

public class BlueprintJson : ModuleRules
{
    public BlueprintJson(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[]
        {
            "Core",
            "CoreUObject",
            "Engine"
        });

        PrivateDependencyModuleNames.AddRange(new string[]
        {
            "Json",
            "JsonUtilities"
        });

        PrecompileForTargets = PrecompileTargetsType.Any;
    }
}
