// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_7FF88C82B830(_QWORD *a1, unsigned int a2)
{
  char *v2; // rdi
  __int64 i; // rcx
  int v4; // r9d
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  unsigned __int8 *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  unsigned __int8 *v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int8 *v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  char v23; // [rsp+50h] [rbp-4E8h] BYREF
  __int64 v24[4]; // [rsp+58h] [rbp-4E0h] BYREF
  _BYTE v25[64]; // [rsp+78h] [rbp-4C0h] BYREF
  _BYTE v26[48]; // [rsp+B8h] [rbp-480h] BYREF
  _BYTE v27[48]; // [rsp+E8h] [rbp-450h] BYREF
  _BYTE v28[48]; // [rsp+118h] [rbp-420h] BYREF
  _BYTE v29[32]; // [rsp+148h] [rbp-3F0h] BYREF
  _QWORD v30[6]; // [rsp+168h] [rbp-3D0h] BYREF
  _BYTE v31[8]; // [rsp+198h] [rbp-3A0h] BYREF
  _QWORD v32[6]; // [rsp+1A0h] [rbp-398h] BYREF
  _BYTE v33[8]; // [rsp+1D0h] [rbp-368h] BYREF
  char v34; // [rsp+1D8h] [rbp-360h]
  _BYTE v35[112]; // [rsp+1F0h] [rbp-348h] BYREF
  _BYTE v36[112]; // [rsp+260h] [rbp-2D8h] BYREF
  _BYTE v37[96]; // [rsp+2D0h] [rbp-268h] BYREF
  char v38; // [rsp+330h] [rbp-208h] BYREF
  char *v39; // [rsp+340h] [rbp-1F8h]
  _BYTE v40[8]; // [rsp+348h] [rbp-1F0h] BYREF
  _BYTE v41[8]; // [rsp+350h] [rbp-1E8h] BYREF
  char v42; // [rsp+358h] [rbp-1E0h] BYREF
  char *v43; // [rsp+378h] [rbp-1C0h]
  _BYTE v44[8]; // [rsp+380h] [rbp-1B8h] BYREF
  _BYTE v45[16]; // [rsp+388h] [rbp-1B0h] BYREF
  __int128 v46; // [rsp+398h] [rbp-1A0h]
  char v47; // [rsp+3A8h] [rbp-190h] BYREF
  char *v48; // [rsp+3C8h] [rbp-170h]
  _BYTE v49[8]; // [rsp+3D0h] [rbp-168h] BYREF
  _BYTE v50[16]; // [rsp+3D8h] [rbp-160h] BYREF
  __int128 v51; // [rsp+3E8h] [rbp-150h]
  __int128 v52; // [rsp+400h] [rbp-138h] BYREF
  __int128 v53; // [rsp+410h] [rbp-128h] BYREF
  __int128 v54; // [rsp+420h] [rbp-118h] BYREF
  __int64 v55; // [rsp+430h] [rbp-108h]
  __int64 v56; // [rsp+438h] [rbp-100h]
  __int64 v57; // [rsp+440h] [rbp-F8h]
  __int64 v58; // [rsp+448h] [rbp-F0h]
  __int64 v59; // [rsp+450h] [rbp-E8h]
  __int64 v60; // [rsp+458h] [rbp-E0h]
  __int64 v61; // [rsp+460h] [rbp-D8h]
  __int64 v62; // [rsp+468h] [rbp-D0h]
  __int64 v63; // [rsp+470h] [rbp-C8h]
  __int64 v64; // [rsp+478h] [rbp-C0h]
  __int64 v65; // [rsp+480h] [rbp-B8h]
  __int64 v66; // [rsp+488h] [rbp-B0h]
  __int64 v67; // [rsp+490h] [rbp-A8h]
  __int64 v68; // [rsp+498h] [rbp-A0h]
  float *v69; // [rsp+4A0h] [rbp-98h]
  __int64 v70; // [rsp+4A8h] [rbp-90h]
  __int64 v71; // [rsp+4B0h] [rbp-88h]
  __int64 v72; // [rsp+4B8h] [rbp-80h]
  __int64 v73; // [rsp+4C0h] [rbp-78h]
  __int64 v74; // [rsp+4C8h] [rbp-70h]
  __int64 v75; // [rsp+4D0h] [rbp-68h]
  __int64 v76; // [rsp+4D8h] [rbp-60h]
  __int64 v77; // [rsp+4E0h] [rbp-58h]
  __int64 v78; // [rsp+4E8h] [rbp-50h]
  __int64 v79; // [rsp+4F0h] [rbp-48h]
  __int64 v80; // [rsp+4F8h] [rbp-40h]
  __int64 v81; // [rsp+500h] [rbp-38h]
  __int64 v82; // [rsp+508h] [rbp-30h]
  __int64 v83; // [rsp+510h] [rbp-28h]

  v2 = &v23;
  for ( i = 310; i != 0; --i )
  {
    *(_DWORD *)v2 = -858993460;
    v2 += 4;
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB102E);
  v39 = &v38;
  v55 = sub_7FF88C6306F0(v41);
  v56 = sub_7FF88C6306F0(v40);
  v52 = *(_OWORD *)sub_7FF88C7F5BF0(v39, v55, v56);
  sub_7FF88C7B76D0((unsigned int)aAimbot, (unsigned int)&v52, 0, v4, dword_7FF88CA771C4, 0, 0);
  v24[0] = sub_7FF88C6011E0(a2);
  sub_7FF88C5915E0(v25);
  sub_7FF88C82C770(v26, v24, v25);
  sub_7FF88C82C850(v27, *a1, v26);
  sub_7FF88C82C930(v28, *a1, v26);
  sub_7FF88C82CA10(v29, *a1, v26);
  v5 = sub_7FF88C82C7C0(v27, aRageEnabled_2);
  sub_7FF88C7BE890(aEnabled_16, v5, 0);
  v57 = sub_7FF88C82C8A0(v28, aRageEnabledSty_0);
  v58 = sub_7FF88C82C8A0(v28, aRageEnabledKey_0);
  sub_7FF88C7C8CD0(aRbEnabledKb, v58, v57);
  v43 = &v42;
  v59 = sub_7FF88C5DFB00(v44);
  v30[0] = aHead_0;
  v30[1] = aChest_0;
  v30[2] = aStomach_0;
  v30[3] = aArms_2;
  v30[4] = aLegs;
  v30[5] = aFeet;
  v46 = *(_OWORD *)sub_7FF88C5E0EC0(v45, v30, v31);
  v53 = v46;
  v60 = sub_7FF88C7F5370(v43, &v53, v59);
  v61 = v60;
  v62 = v60;
  v63 = sub_7FF88C82C980(v29, aRageTargetHitb_3);
  sub_7FF88C7C5C10(aRageTargetHitb_4, v63, v62);
  v48 = &v47;
  v64 = sub_7FF88C5DFB00(v49);
  v32[0] = aHead_0;
  v32[1] = aChest_0;
  v32[2] = aStomach_0;
  v32[3] = aArms_2;
  v32[4] = aLegs;
  v32[5] = aFeet;
  v51 = *(_OWORD *)sub_7FF88C5E0EC0(v50, v32, v33);
  v54 = v51;
  v65 = sub_7FF88C7F5370(v48, &v54, v64);
  v66 = v65;
  v67 = v65;
  v68 = sub_7FF88C82C980(v29, aRageMultipoint_4);
  sub_7FF88C7C5C10(aMultiPointRage, v68, v67);
  sub_7FF88C7BF2B0(aIncreasesAimbo);
  v69 = (float *)(sub_7FF88C7B3380() + 64);
  *v69 = *v69 + *(float *)&dword_7FF88CA69F88;
  v6 = sub_7FF88C82C8A0(v28, aRageMultiPoint_2);
  sub_7FF88C7C08D0((unsigned int)aRageMultipoint_5, v6, 0, 100, "%d%%", 0);
  sub_7FF88C7BF2B0(aMaximumPointEx);
  v34 = *(_BYTE *)sub_7FF88C82C7C0(v27, aRageRemoveSpre_0);
  if ( v34 != 0 )
    sub_7FF88C7BB330();
  sub_7FF88C7CA440(aMinimumHitChan, 0, 0);
  v7 = sub_7FF88C82C8A0(v28, aRageHitchance_2);
  sub_7FF88C7C08D0((unsigned int)aRageHitchance_3, v7, 0, 100, "%d%%", 0);
  if ( v34 != 0 )
    sub_7FF88C7BB3A0();
  sub_7FF88C7CA440(aMinimumDamage, 0, 0);
  v8 = sub_7FF88C82C8A0(v28, aRageMindmg_2);
  sub_7FF88C7C08D0((unsigned int)aRageMindmg_3, v8, 0, 125, "%d", 0);
  sub_7FF88C7BF2B0(aMinimumDamageI);
  if ( v34 != 0 )
    sub_7FF88C7BB330();
  v9 = sub_7FF88C82C7C0(v27, aRageHitchanceO_1);
  sub_7FF88C7BE890(aMinimumHitChan_0, v9, 0);
  v70 = sub_7FF88C82C8A0(v28, aRageHcoverride_1);
  v71 = sub_7FF88C82C8A0(v28, aRageHcoverride_2);
  sub_7FF88C7C8CD0(aRbHcoverrideKb, v71, v70);
  sub_7FF88C8636F0(v35, 72);
  v10 = (unsigned __int8 *)sub_7FF88C82C7C0(v27, aRageHitchanceO_1);
  sub_7FF88C7AE7F0(v35, aRageHitchanceO_1, *v10);
  if ( (unsigned __int8)sub_7FF88C867B30(v35) != 0 )
  {
    v11 = sub_7FF88C82C8A0(v28, aRageHitchanceO_2);
    sub_7FF88C7C08D0((unsigned int)aRageHcOverride, v11, 0, 100, "%d%%", 0);
  }
  sub_7FF88C7AEE00(v35);
  if ( v34 != 0 )
    sub_7FF88C7BB3A0();
  v12 = sub_7FF88C82C7C0(v27, aRageMindamageO_1);
  sub_7FF88C7BE890(aMinimumDamageO, v12, 0);
  v72 = sub_7FF88C82C8A0(v28, aRageDmgoverrid_1);
  v73 = sub_7FF88C82C8A0(v28, aRageDmgoverrid_2);
  sub_7FF88C7C8CD0(aRbDmgoverrideK, v73, v72);
  sub_7FF88C8636F0(v36, 72);
  v13 = (unsigned __int8 *)sub_7FF88C82C7C0(v27, aRageMindamageO_1);
  sub_7FF88C7AE7F0(v36, aRageMindamageO_1, *v13);
  if ( (unsigned __int8)sub_7FF88C867B30(v36) != 0 )
  {
    v14 = sub_7FF88C82C8A0(v28, aRageMindamageO_2);
    sub_7FF88C7C08D0((unsigned int)aRageDmgOverrid, v14, 0, 125, "%d", 0);
  }
  sub_7FF88C7AEE00(v36);
  sub_7FF88C7CA440(aForceLethalSho, 0, 0);
  sub_7FF88C7BF2B0(&unk_7FF88CADE770);
  v74 = sub_7FF88C82C8A0(v28, aRageForceletha_1);
  v75 = sub_7FF88C82C8A0(v28, aRageForceletha_2);
  sub_7FF88C7C8CD0(aRbForcelethalK, v75, v74);
  v15 = sub_7FF88C82C7C0(v27, aRageForceShoot_1);
  sub_7FF88C7BE890(aForceShoot, v15, 0);
  sub_7FF88C7BF2B0(&unk_7FF88CADE820);
  v76 = sub_7FF88C82C8A0(v28, aRageForceshoot_1);
  v77 = sub_7FF88C82C8A0(v28, aRageForceshoot_2);
  sub_7FF88C7C8CD0(aRbForceshootKb, v77, v76);
  v16 = sub_7FF88C82C7C0(v27, aRagePreferBody_1);
  sub_7FF88C7BE890(aPreferBodyAim, v16, 0);
  sub_7FF88C7CA440(aForceBodyAim, 0, 0);
  v78 = sub_7FF88C82C8A0(v28, aRageForcebodyS_0);
  v79 = sub_7FF88C82C8A0(v28, aRageForcebodyK_0);
  sub_7FF88C7C8CD0(aRbForcebodyKb, v79, v78);
  v17 = sub_7FF88C82C7C0(v27, aRageDelayShot_0);
  sub_7FF88C7BE890(aDelayShot, v17, 0);
  sub_7FF88C7BF2B0(&unk_7FF88CADE950);
  v80 = sub_7FF88C82C8A0(v28, aRageDelayshotS_0);
  v81 = sub_7FF88C82C8A0(v28, aRageDelayshotK_0);
  sub_7FF88C7C8CD0(aRbDelayshotKb, v81, v80);
  sub_7FF88C8636F0(v37, 72);
  v18 = (unsigned __int8 *)sub_7FF88C82C7C0(v27, aRageDelayShot_0);
  sub_7FF88C7AE7F0(v37, aRageDelayShot_0, *v18);
  if ( (unsigned __int8)sub_7FF88C867B30(v37) != 0 )
  {
    v19 = sub_7FF88C82C8A0(v28, aRageDelayShotV_1);
    sub_7FF88C7C08D0((unsigned int)aRageDelay, v19, 0, 10, "%d", 0);
  }
  sub_7FF88C7AEE00(v37);
  v20 = sub_7FF88C82C7C0(v27, aRageQuickstop_1);
  sub_7FF88C7BE890(aQuickStop, v20, 0);
  sub_7FF88C7BF2B0(aAutomaticallyS_0);
  v82 = sub_7FF88C82C8A0(v28, aRageQuickstopS_0);
  v83 = sub_7FF88C82C8A0(v28, aRageQuickstopK_0);
  sub_7FF88C7C8CD0(aRbQuickstopKb, v83, v82);
  v21 = sub_7FF88C82C7C0(v27, aRageAutoscope_2);
  sub_7FF88C7BE890(aAutoScope, v21, 0);
  sub_7FF88C817F50(aRage_4, aAimbot_0, 0);
  sub_7FF88C592D60(v25);
  return sub_7FF88C7B9C60();
}
