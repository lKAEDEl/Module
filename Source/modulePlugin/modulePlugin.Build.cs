// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class modulePlugin : ModuleRules
{
    public modulePlugin(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[]
        {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore",
            "EnhancedInput",
            "HunLog"
        });
    }
}
