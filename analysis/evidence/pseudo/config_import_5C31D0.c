char __fastcall sub_7FF88C5C31D0(__int64 a1, int a2)
{
  char result; // al
  bool v3; // [rsp+24h] [rbp-24h]
  bool v4; // [rsp+28h] [rbp-20h]
  bool v5; // [rsp+2Ch] [rbp-1Ch]
  bool v6; // [rsp+30h] [rbp-18h]

  _CheckForDebuggerJustMyCode(byte_7FF88CEAD358);
  switch ( a2 )
  {
    case 0:
      result = sub_7FF88C5C3170(a1, aRage_0);
      break;
    case 1:
      result = sub_7FF88C5C3170(a1, aAa);
      break;
    case 2:
      v3 = (unsigned __int8)sub_7FF88C5C3170(a1, aLegit) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aTrigger) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aTb) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aLgw) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aTgw) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aSeedPred_0) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aAccuracyboost) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aStandRecoilcom_0) != 0;
      result = v3;
      break;
    case 3:
      v4 = (unsigned __int8)sub_7FF88C5C3170(a1, aVis) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aHud) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aVisuals) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aChs) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aChams_53) != 0;
      result = v4;
      break;
    case 4:
      v5 = (unsigned __int8)sub_7FF88C5C3170(a1, aMisc) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aBhop) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aAirStarfe) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aNoFall) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aEdgejump_0) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aEzStrafe_0) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aFwalk_0) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aStandQuickStop_0) != 0;
      result = v5;
      break;
    case 5:
      result = sub_7FF88C5C3170(a1, aSc_19);
      break;
    case 6:
      result = sub_7FF88C5C3170(a1, aPlr);
      break;
    case 7:
      v6 = (unsigned __int8)sub_7FF88C5C3170(a1, aMenu) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aConfig) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aAntiUntrusted) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aStreamerMode_0) != 0
        || (unsigned __int8)sub_7FF88C5C3170(a1, aFlagFont) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aShadowStrength_0) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aVerdanaShadowS_0) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aBoldShadowStre_0) != 0
        || (unsigned __int8)sub_7FF88C5CC090(a1, aWatermarkFpsYO_0) != 0;
      result = v6;
      break;
    case 8:
      result = sub_7FF88C5C3170(a1, aLua);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
