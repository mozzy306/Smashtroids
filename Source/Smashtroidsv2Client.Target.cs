// Copyright 1998-2014 Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;
using System.Collections.Generic;

[SupportedPlatforms(UnrealPlatformClass.Server)]
public class Smashtroidsv2ClientTarget : TargetRules
{
    public Smashtroidsv2ClientTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Client;
        bUsesSteam = false;
        bUseLoggingInShipping = true;
        ExtraModuleNames.Add("Smashtroidsv2");
    }
}

