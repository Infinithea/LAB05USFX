// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Exhimido : ModuleRules
{
	public Exhimido(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay" });
	}
}
