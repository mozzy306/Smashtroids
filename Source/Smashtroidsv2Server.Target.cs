// Copyright 1998-2014 Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;
using System.Collections.Generic;

[SupportedPlatforms(UnrealPlatformClass.Server)]
public class Smashtroidsv2ServerTarget : TargetRules
{
    public Smashtroidsv2ServerTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Server;
        bUsesSteam = true;
        bUseLoggingInShipping = true;
        ExtraModuleNames.Add("Smashtroidsv2");
    }
}

