using UnrealBuildTool;
using System.Collections.Generic;

public class FOB_UnrealEngine5EditorTarget : TargetRules
{
    public FOB_UnrealEngine5EditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_4;
        ExtraModuleNames.Add("FOB_UnrealEngine5");
    }
}