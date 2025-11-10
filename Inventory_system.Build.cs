// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Inventory_system : ModuleRules
{
	public Inventory_system(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
