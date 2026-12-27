using UnrealBuildTool;
using System.Collections.Generic;

public class FOB_UnrealEngine5Target : TargetRules
{
    public FOB_UnrealEngine5Target(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_4;
        ExtraModuleNames.Add("FOB_UnrealEngine5");
    }
}