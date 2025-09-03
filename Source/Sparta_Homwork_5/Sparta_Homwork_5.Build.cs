// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Sparta_Homwork_5 : ModuleRules
{
	public Sparta_Homwork_5(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
