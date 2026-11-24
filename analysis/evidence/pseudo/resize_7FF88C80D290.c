// sub_7FF88C80D290 @ 0x7ff88c80d290
// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_7FF88C80D290(__int64 a1)
{
  char *v1; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  double v7; // xmm0_8
  __int64 v8; // rax
  float *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-628h]
  char v26; // [rsp+50h] [rbp-5F8h] BYREF
  _BYTE v27[16]; // [rsp+54h] [rbp-5F4h] BYREF
  int v28; // [rsp+64h] [rbp-5E4h]
  __int64 v29; // [rsp+68h] [rbp-5E0h]
  int v30; // [rsp+70h] [rbp-5D8h]
  __int64 v31[3]; // [rsp+88h] [rbp-5C0h] BYREF
  float v32[4]; // [rsp+A4h] [rbp-5A4h] BYREF
  float v33; // [rsp+B4h] [rbp-594h]
  __int64 v34; // [rsp+B8h] [rbp-590h]
  __int64 *v35; // [rsp+C0h] [rbp-588h]
  __int64 v36; // [rsp+C8h] [rbp-580h]
  __int64 v37; // [rsp+D0h] [rbp-578h]
  unsigned int v38; // [rsp+D8h] [rbp-570h]
  float v39; // [rsp+DCh] [rbp-56Ch]
  float v40[4]; // [rsp+E8h] [rbp-560h] BYREF
  __int64 v41; // [rsp+F8h] [rbp-550h]
  _QWORD v42[3]; // [rsp+108h] [rbp-540h] BYREF
  char v43[20]; // [rsp+124h] [rbp-524h] BYREF
  __int64 v44; // [rsp+138h] [rbp-510h]
  __int64 v45; // [rsp+148h] [rbp-500h]
  __int64 v46; // [rsp+168h] [rbp-4E0h] BYREF
  __int64 v47; // [rsp+188h] [rbp-4C0h]
  _BYTE v48[40]; // [rsp+198h] [rbp-4B0h] BYREF
  bool v49; // [rsp+1C0h] [rbp-488h]
  bool v50; // [rsp+1C1h] [rbp-487h]
  char **v51; // [rsp+1C8h] [rbp-480h]
  _BYTE v52[40]; // [rsp+1D0h] [rbp-478h] BYREF
  __int64 v53; // [rsp+1F8h] [rbp-450h]
  __int64 *v54; // [rsp+200h] [rbp-448h]
  __int64 v55; // [rsp+208h] [rbp-440h]
  __int64 v56; // [rsp+210h] [rbp-438h]
  _BYTE *v57; // [rsp+218h] [rbp-430h]
  _BYTE v58[48]; // [rsp+228h] [rbp-420h] BYREF
  int *v59; // [rsp+258h] [rbp-3F0h]
  __int64 v60; // [rsp+260h] [rbp-3E8h]
  int *v61; // [rsp+268h] [rbp-3E0h]
  char **v62; // [rsp+270h] [rbp-3D8h]
  int v63; // [rsp+280h] [rbp-3C8h] BYREF
  char v64[40]; // [rsp+288h] [rbp-3C0h] BYREF
  char v65[48]; // [rsp+2B0h] [rbp-398h] BYREF
  __int64 v66; // [rsp+2E0h] [rbp-368h]
  __int64 v67[2]; // [rsp+2F8h] [rbp-350h] BYREF
  __int64 v68; // [rsp+308h] [rbp-340h]
  _QWORD v69[3]; // [rsp+318h] [rbp-330h] BYREF
  int v70; // [rsp+330h] [rbp-318h]
  __int64 v71; // [rsp+338h] [rbp-310h]
  __int64 *v72; // [rsp+340h] [rbp-308h]
  __int64 v73; // [rsp+348h] [rbp-300h]
  __int64 v74; // [rsp+350h] [rbp-2F8h]
  float v75; // [rsp+358h] [rbp-2F0h]
  _BYTE v76[40]; // [rsp+360h] [rbp-2E8h] BYREF
  float v77; // [rsp+388h] [rbp-2C0h]
  float v78; // [rsp+38Ch] [rbp-2BCh]
  _BYTE v79[28]; // [rsp+398h] [rbp-2B0h] BYREF
  int v80; // [rsp+3B4h] [rbp-294h]
  float v81; // [rsp+3B8h] [rbp-290h]
  float v82; // [rsp+3BCh] [rbp-28Ch]
  int v83; // [rsp+3C0h] [rbp-288h]
  int v84; // [rsp+3D0h] [rbp-278h] BYREF
  int v85; // [rsp+3D4h] [rbp-274h] BYREF
  float v86; // [rsp+3D8h] [rbp-270h] BYREF
  int v87; // [rsp+3DCh] [rbp-26Ch] BYREF
  int v88; // [rsp+3E0h] [rbp-268h] BYREF
  float v89; // [rsp+3E4h] [rbp-264h] BYREF
  int v90; // [rsp+3E8h] [rbp-260h] BYREF
  int v91; // [rsp+3ECh] [rbp-25Ch] BYREF
  float v92; // [rsp+3F0h] [rbp-258h] BYREF
  int v93; // [rsp+3F4h] [rbp-254h] BYREF
  int v94; // [rsp+3F8h] [rbp-250h] BYREF
  char v95[8]; // [rsp+3FCh] [rbp-24Ch] BYREF
  char v96[12]; // [rsp+404h] [rbp-244h] BYREF
  __int64 v97; // [rsp+410h] [rbp-238h]
  __int64 *v98; // [rsp+418h] [rbp-230h]
  __int64 v99; // [rsp+420h] [rbp-228h] BYREF
  _QWORD v100[2]; // [rsp+428h] [rbp-220h] BYREF
  char v101[8]; // [rsp+438h] [rbp-210h] BYREF
  _QWORD v102[4]; // [rsp+440h] [rbp-208h] BYREF
  _QWORD v103[2]; // [rsp+460h] [rbp-1E8h] BYREF
  char v104[8]; // [rsp+470h] [rbp-1D8h] BYREF
  __int64 v105; // [rsp+478h] [rbp-1D0h]
  __int64 v106; // [rsp+480h] [rbp-1C8h]
  __int64 v107; // [rsp+488h] [rbp-1C0h]
  __int64 *v108; // [rsp+490h] [rbp-1B8h]
  char v109[8]; // [rsp+498h] [rbp-1B0h] BYREF
  __int64 v110; // [rsp+4A0h] [rbp-1A8h] BYREF
  _BYTE v111[16]; // [rsp+4A8h] [rbp-1A0h] BYREF
  _BYTE *v112; // [rsp+4B8h] [rbp-190h]
  char v113[8]; // [rsp+4C0h] [rbp-188h] BYREF
  __int64 v114; // [rsp+4C8h] [rbp-180h]
  char v115[8]; // [rsp+4D0h] [rbp-178h] BYREF
  __int64 v116; // [rsp+4D8h] [rbp-170h]
  char v117[8]; // [rsp+4E0h] [rbp-168h] BYREF
  __int64 v118; // [rsp+4E8h] [rbp-160h]
  char v119[8]; // [rsp+4F0h] [rbp-158h] BYREF
  __int64 v120; // [rsp+4F8h] [rbp-150h]
  char v121[8]; // [rsp+500h] [rbp-148h] BYREF
  char v122[8]; // [rsp+508h] [rbp-140h] BYREF
  __int64 v123; // [rsp+510h] [rbp-138h]
  char v124[8]; // [rsp+518h] [rbp-130h] BYREF
  __int64 v125; // [rsp+520h] [rbp-128h]
  int v126; // [rsp+528h] [rbp-120h] BYREF
  int v127; // [rsp+52Ch] [rbp-11Ch] BYREF
  float v128; // [rsp+530h] [rbp-118h] BYREF
  int v129; // [rsp+534h] [rbp-114h] BYREF
  int v130; // [rsp+538h] [rbp-110h] BYREF
  float v131; // [rsp+53Ch] [rbp-10Ch] BYREF
  __int128 v132; // [rsp+540h] [rbp-108h] BYREF
  int v133; // [rsp+550h] [rbp-F8h]
  int v134; // [rsp+554h] [rbp-F4h]
  __int64 v135; // [rsp+558h] [rbp-F0h]
  int v136; // [rsp+560h] [rbp-E8h]
  __int64 v137; // [rsp+568h] [rbp-E0h]
  int v138; // [rsp+570h] [rbp-D8h]
  float v139; // [rsp+574h] [rbp-D4h]
  float v140; // [rsp+578h] [rbp-D0h]
  __int64 v141; // [rsp+580h] [rbp-C8h]
  __int64 *v142; // [rsp+588h] [rbp-C0h]
  _QWORD *v143; // [rsp+590h] [rbp-B8h]
  __int64 v144; // [rsp+598h] [rbp-B0h]
  unsigned __int8 v145; // [rsp+5A0h] [rbp-A8h]
  bool v146; // [rsp+5A1h] [rbp-A7h]
  __int64 *v147; // [rsp+5A8h] [rbp-A0h]
  _QWORD *v148; // [rsp+5B0h] [rbp-98h]
  __int64 v149; // [rsp+5B8h] [rbp-90h]
  __int64 v150; // [rsp+5C0h] [rbp-88h]
  unsigned int v151; // [rsp+5C8h] [rbp-80h]
  bool v152; // [rsp+5CCh] [rbp-7Ch]
  __int64 *v153; // [rsp+5D0h] [rbp-78h]
  __int64 v154; // [rsp+5D8h] [rbp-70h]
  __int64 v155; // [rsp+5E0h] [rbp-68h]
  __int64 v156; // [rsp+5E8h] [rbp-60h]
  __int64 v157; // [rsp+5F0h] [rbp-58h]
  __int64 v158; // [rsp+5F8h] [rbp-50h]
  __int64 v159; // [rsp+600h] [rbp-48h]
  __int64 v160; // [rsp+608h] [rbp-40h]
  int v161; // [rsp+610h] [rbp-38h]
  __int64 v162; // [rsp+618h] [rbp-30h]
  int v163; // [rsp+620h] [rbp-28h]

  v1 = &v26;
  for ( i = 378; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 += 4;
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB102E);
  result = *(unsigned __int8 *)(a1 + 64);
  if ( *(_BYTE *)(a1 + 64) != 0 && qword_7FF88CE0D2C0 != 0 )
  {
    sub_7FF88C80A7E0();
    sub_7FF88C63A830();
    if ( dword_7FF88CE158F8 != 0 )
    {
      v28 = dword_7FF88CE158F8;
      dword_7FF88CE158F8 = 0;
      v29 = sub_7FF88C6C9AA0();
      v30 = sub_7FF88C6B2E00(v29, &unk_7FF88CE158D0);
      sub_7FF88C6C8EC0(&unk_7FF88CE158D0);
      if ( v30 >= 0 && v28 == 1 )
      {
        sub_7FF88C6B1EA0(v29, (unsigned int)v30);
      }
      else if ( v30 >= 0 )
      {
        sub_7FF88C6B28A0(v29, (unsigned int)v30);
      }
    }
    if ( byte_7FF88CC46680 != 0 )
    {
      byte_7FF88CC46680 = 0;
      return sub_7FF88C819CE0(v27);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 67) == 0 )
      {
        *(_BYTE *)(a1 + 67) = 1;
        *(_BYTE *)(a1 + 65) = 1;
      }
      v31[0] = sub_7FF88C59B2F0();
      if ( *(_BYTE *)(a1 + 65) != 0 )
        byte_7FF88CE15B70 = 0;
      v4 = sub_7FF88C593A30(&unk_7FF88CE0D220);
      v32[0] = sub_7FF88C7AA260(v4);
      v33 = (float)(v32[0] * *(float *)&dword_7FF88CA771FC) * *(float *)&dword_7FF88CA69F90;
      if ( *(_BYTE *)(a1 + 65) == 0 && *(float *)&dword_7FF88CE15B74 > *(float *)&dword_7FF88CA69F60 )
      {
        v84 = dword_7FF88CA57BA4;
        v85 = 0;
        v86 = *(float *)&dword_7FF88CE15B74 - (float)(v33 / *(float *)&dword_7FF88CA771FC);
        dword_7FF88CE15B74 = *(_DWORD *)sub_7FF88C5D8D30(&v86, &v85, &v84);
      }
      if ( *(_BYTE *)(a1 + 65) != 0 && *(float *)&dword_7FF88CA57BA4 > *(float *)&dword_7FF88CE15B74 )
      {
        v87 = dword_7FF88CA57BA4;
        v88 = 0;
        v89 = *(float *)&dword_7FF88CE15B74 + (float)(v33 / *(float *)&dword_7FF88CA771FC);
        dword_7FF88CE15B74 = *(_DWORD *)sub_7FF88C5D8D30(&v89, &v88, &v87);
      }
      if ( *(_BYTE *)(a1 + 65) != 0 )
      {
        dword_7FF88CE15B78 = dword_7FF88CA57BA4;
      }
      else if ( *(float *)&dword_7FF88CE15B74 <= 0.0 && *(float *)&dword_7FF88CE15B78 > *(float *)&dword_7FF88CA69F60 )
      {
        v90 = dword_7FF88CA57BA4;
        v91 = 0;
        v92 = *(float *)&dword_7FF88CE15B78 - (float)(v33 / *(float *)&dword_7FF88CA771FC);
        dword_7FF88CE15B78 = *(_DWORD *)sub_7FF88C5D8D30(&v92, &v91, &v90);
      }
      v133 = (int)sub_7FF88C69F2B0();
      *(_DWORD *)(qword_7FF88CE0D2C0 + 108) = v133;
      v134 = (int)sub_7FF88C69F2B0();
      *(_DWORD *)(qword_7FF88CE0D2C0 + 112) = v134;
      if ( *(_BYTE *)(a1 + 65) != 0 || *(float *)&dword_7FF88CE15B78 > 0.0 )
      {
        if ( *(_QWORD *)(a1 + 48) == 0 )
        {
          v5 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          if ( sub_7FF88C6396B0(v5) != 0 )
          {
            v135 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v136 = dword_7FF88CABB610;
            *(_QWORD *)(a1 + 48) = sub_7FF88C8A6710(v135, (unsigned int)&unk_7FF88CC27200, dword_7FF88CABB610, 0, 0);
          }
        }
        if ( *(_QWORD *)(a1 + 56) == 0 )
        {
          v6 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          if ( sub_7FF88C6396B0(v6) != 0 )
          {
            v137 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
            v138 = dword_7FF88CAB0B30;
            *(_QWORD *)(a1 + 56) = sub_7FF88C8A6710(v137, (unsigned int)&unk_7FF88CBBE3D0, dword_7FF88CAB0B30, 0, 0);
          }
        }
        v93 = sub_7FF88C895980() - 1;
        v94 = 0;
        v38 = *(_DWORD *)sub_7FF88C5D8BA0(v31[0] + 484, &v94, &v93);
        v7 = sub_7FF88C8959B0(v38);
        v39 = *(float *)&v7;
        sub_7FF88C6306F0(v40);
        if ( *(_DWORD *)(v31[0] + 496) == 660 && (*(_DWORD *)(v31[0] + 500) == 560 || *(_DWORD *)(v31[0] + 500) == 640) )
          *(_DWORD *)(v31[0] + 500) = 562;
        v41 = sub_7FF88C7B2A10(aMain_0);
        sub_7FF88C630740(v42);
        if ( v41 != 0 )
        {
          v42[0] = *(_QWORD *)(v41 + 44);
        }
        else if ( *(int *)(v31[0] + 488) < 0 || *(int *)(v31[0] + 492) < 0 )
        {
          v8 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v139 = (float)(*(float *)(v8 + 4) - (float)(v40[1] * v39)) / X;
          v9 = (float *)sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v140 = (float)(*v9 - (float)(v40[0] * v39)) / X;
          v42[0] = *(_QWORD *)sub_7FF88C6306F0(v96);
        }
        else
        {
          v42[0] = *(_QWORD *)sub_7FF88C6306F0(v95);
        }
        v141 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v97 = v42[0];
        sub_7FF88C8A27B0(v141, v10, v42[0]);
        v44 = qword_7FF88CE0D2C0;
        v45 = *(_QWORD *)(qword_7FF88CE0D2C0 + 652);
        v46 = *(_QWORD *)(qword_7FF88CE0D2C0 + 636);
        if ( v41 != 0 )
        {
          v99 = *(_QWORD *)(v41 + 52);
          v142 = &v99;
        }
        else
        {
          if ( *(int *)(v31[0] + 496) <= 0 || *(int *)(v31[0] + 500) <= 0 )
          {
            v102[0] = *(_QWORD *)v40;
            v143 = v102;
          }
          else
          {
            v143 = (_QWORD *)sub_7FF88C6306F0(v101);
          }
          v100[1] = v143;
          v100[0] = *v143;
          v142 = v100;
        }
        v98 = v142;
        v47 = *v142;
        v144 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v102[2] = v47;
        v102[1] = v42[0];
        v145 = *(_BYTE *)(v31[0] + 480);
        sub_7FF88C8A2AF0(v144, v145, v42[0], v47);
        sub_7FF88C591570(v48, aCounterStrike2_3);
        sub_7FF88C7B2EE0(v48);
        sub_7FF88C592D60(v48);
        v146 = (unsigned __int8)sub_7FF88C816200(a1) != 0
            && (v11 = sub_7FF88C635DC0(&unk_7FF88CE164C8), (unsigned __int8)sub_7FF88C7FA6E0(v11) != 0);
        v49 = v146;
        if ( v146 )
        {
          if ( *(_BYTE *)(a1 + 66) != 0 )
            v147 = &v46;
          else
            v147 = (__int64 *)(v44 + 636);
          v103[1] = v147;
          v103[0] = *v147;
          v148 = v103;
        }
        else
        {
          v149 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
          v105 = v45;
          v148 = (_QWORD *)sub_7FF88C8A38E0(v149, v104, v45);
        }
        v102[3] = v148;
        *(_QWORD *)(v44 + 644) = *v148;
        if ( *(float *)&dword_7FF88CAE2304 > *(float *)(v44 + 636)
          || *(float *)&dword_7FF88CAE2304 > *(float *)(v44 + 644) )
        {
          *(_QWORD *)(v44 + 644) = *(_QWORD *)(v44 + 636);
        }
        *(_BYTE *)(a1 + 66) = v49;
        v150 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v151 = *(_DWORD *)(v44 + 112);
        v107 = v47;
        v106 = v42[0];
        sub_7FF88C8A3130(v150, v42[0], v47, v151);
        v152 = *(int *)(v31[0] + 496) > 0 && *(int *)(v31[0] + 500) > 0;
        v50 = v152;
        if ( byte_7FF88CC46681 != 0 )
        {
          sub_7FF88C7B3670(v42);
          byte_7FF88CC46681 = 0;
        }
        if ( v38 != dword_7FF88CC46684 )
        {
          if ( dword_7FF88CC46684 == -1 )
          {
            if ( v50 )
            {
              v153 = (__int64 *)sub_7FF88C6306F0(v109);
            }
            else
            {
              v110 = *(_QWORD *)v40;
              v153 = &v110;
            }
            v108 = v153;
            sub_7FF88C7B36C0(v153);
          }
          else
          {
            *(_DWORD *)(v31[0] + 496) = -1;
            *(_DWORD *)(v31[0] + 500) = -1;
            sub_7FF88C7B36C0(v40);
          }
          dword_7FF88CC46684 = v38;
        }
        sub_7FF88C7B3710(aMain_1, 0);
        if ( *(_DWORD *)(a1 + 196) <= 0x152u )
        {
          v51 = &(&off_7FF88CAD5B40)[6 * *(int *)(a1 + 196)];
          *(_DWORD *)(a1 + 4) = *((_DWORD *)v51 + 2);
          *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 4);
          *(_BYTE *)(a1 + 21) = 0;
          *(_BYTE *)(a1 + 20) = 0;
          *(_DWORD *)(a1 + 8) = -1;
          *(_DWORD *)(a1 + 16) = 0;
          *(_DWORD *)(a1 + 12) = 0;
          if ( *((int *)v51 + 3) >= 0 )
            *(_DWORD *)(a1 + 124) = *((_DWORD *)v51 + 3);
          *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 124);
          *(_BYTE *)(a1 + 42) = 0;
          *(_BYTE *)(a1 + 41) = 0;
          *(_BYTE *)(a1 + 40) = 0;
          *(_DWORD *)(a1 + 28) = -1;
          *(_DWORD *)(a1 + 36) = 0;
          *(_DWORD *)(a1 + 32) = 0;
          *(_DWORD *)(a1 + 44) = 0;
          *(_BYTE *)(a1 + 97) = 0;
          *(_BYTE *)(a1 + 96) = 0;
          *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 76);
          *(_DWORD *)(a1 + 84) = -1;
          *(_DWORD *)(a1 + 92) = 0;
          *(_DWORD *)(a1 + 88) = 0;
          *(_BYTE *)(a1 + 121) = 0;
          *(_BYTE *)(a1 + 120) = 0;
          v154 = v31[0] + 80;
          sub_7FF88C591570(v52, aRageActiveWeap_1);
          *(_DWORD *)(a1 + 100) = *(_DWORD *)sub_7FF88C593880(v154, v52);
          sub_7FF88C592D60(v52);
          *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 100);
          *(_DWORD *)(a1 + 108) = -1;
          *(_DWORD *)(a1 + 116) = 0;
          *(_DWORD *)(a1 + 112) = 0;
          sub_7FF88C5FC090(v44 + 672);
          v53 = v44 + 8;
          v54 = (__int64 *)sub_7FF88C75E320(v44 + 8);
          v55 = sub_7FF88C75E3C0(v53);
          while ( v54 != (__int64 *)v55 )
          {
            v56 = *v54;
            if ( v56 != 0 )
            {
              if ( (*(_DWORD *)(v56 + 40) & 0x40) != 0 )
                *(_BYTE *)(v56 + 200) = 0;
              if ( (unsigned __int8)sub_7FF88C5CC090(v56, v51[2]) != 0 )
                *(_DWORD *)(v56 + 312) = dword_7FF88CA69FAC;
              sub_7FF88C6C8EC0(v56 + 160);
              sub_7FF88C59A730(v56 + 208);
            }
            ++v54;
          }
          sub_7FF88C7B0AC0(v51[2], v51[3], v51[4]);
          *(_DWORD *)(a1 + 196) = -1;
        }
        if ( dword_7FF88CE15BA8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                              + (unsigned int)TlsIndex)
                                            + 7624LL) )
        {
          Init_thread_header(&dword_7FF88CE15BA8);
          if ( dword_7FF88CE15BA8 == -1 )
          {
            sub_7FF88C5915E0(&unk_7FF88CE15B80);
            atexit(sub_7FF88CA500A0);
            Init_thread_footer(&dword_7FF88CE15BA8);
          }
        }
        if ( dword_7FF88CE15BD0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                              + (unsigned int)TlsIndex)
                                            + 7624LL) )
        {
          Init_thread_header(&dword_7FF88CE15BD0);
          if ( dword_7FF88CE15BD0 == -1 )
          {
            sub_7FF88C8635D0(&unk_7FF88CE15BB0, 32);
            sub_7FF88C8559F0(&unk_7FF88CE15BB0);
            atexit(sub_7FF88CA4FF40);
            Init_thread_footer(&dword_7FF88CE15BD0);
          }
        }
        if ( (unsigned __int8)sub_7FF88C5CC0C0(&unk_7FF88CE15B80, a1 + 128) != 0 )
        {
          sub_7FF88C5E6EE0(&unk_7FF88CE15B80, a1 + 128);
          sub_7FF88C8646E0(&unk_7FF88CE15BB0);
          v112 = v111;
          v132 = *(_OWORD *)sub_7FF88C5E0A40(v111, a1 + 128);
          sub_7FF88C85A510(v58, &v132);
          v57 = v58;
          v59 = (int *)sub_7FF88C861990(v58);
          v60 = sub_7FF88C861BE0(v57);
          while ( v59 != (int *)v60 )
          {
            v61 = v59;
            v62 = &(&off_7FF88CAD5B40)[6 * *v59];
            v63 = *v59;
            sub_7FF88C591570(v64, *v62);
            sub_7FF88C85B320(v65, v62);
            sub_7FF88C867D10(&unk_7FF88CE15BB0, &v63);
            sub_7FF88C857560(&v63);
            v59 += 2;
          }
          sub_7FF88C857270(v58);
        }
        v66 = sub_7FF88C7B2A10(aMain_2);
        if ( v66 != 0
          && (*(float *)(v66 + 44) != *(float *)&dword_7FF88CA69F60
           || *(float *)(v66 + 48) != *(float *)&dword_7FF88CA69F60) )
        {
          *(_DWORD *)(v31[0] + 488) = (int)*(float *)(v66 + 44);
          *(_DWORD *)(v31[0] + 492) = (int)*(float *)(v66 + 48);
          if ( *(_BYTE *)(v66 + 201) == 0 && *(_BYTE *)(v66 + 202) == 0 )
          {
            *(_DWORD *)(v31[0] + 496) = (int)*(float *)(v66 + 52);
            *(_DWORD *)(v31[0] + 500) = (int)*(float *)(v66 + 56);
          }
          sub_7FF88C8199A0(v31[0], v66);
        }
        sub_7FF88C6306F0(v67);
        v68 = sub_7FF88C819C60(v67);
        sub_7FF88C6306F0(v69);
        v69[2] = sub_7FF88C819CA0(v69);
        v114 = *(_QWORD *)sub_7FF88C6306F0(v113);
        v155 = *(_QWORD *)&qword_7FF88CE163A0;
        sub_7FF88C7BB3F0((unsigned int)aA, a1 + 68, 0, 9, 0, *(__int64 *)&qword_7FF88CE163A0, 0, 0, v114);
        sub_7FF88C7BB3F0((unsigned int)aG_1, a1 + 68, 1, 9, 0, *(__int64 *)&qword_7FF88CE163A0, 0, v68, v67[0]);
        v116 = *(_QWORD *)sub_7FF88C6306F0(v115);
        v156 = qword_7FF88CE163D8;
        sub_7FF88C7BB3F0((unsigned int)aA_0, a1 + 68, 2, 9, 0, qword_7FF88CE163D8, 0, 0, v116);
        v118 = *(_QWORD *)sub_7FF88C6306F0(v117);
        v157 = qword_7FF88CE163B8;
        sub_7FF88C7BB3F0((unsigned int)aA_1, a1 + 68, 3, 9, 0, qword_7FF88CE163B8, 0, 0, v118);
        v120 = *(_QWORD *)sub_7FF88C6306F0(v119);
        v158 = qword_7FF88CE163D0;
        sub_7FF88C7BB3F0((unsigned int)aA_2, a1 + 68, 4, 9, 0, qword_7FF88CE163D0, 0, 0, v120);
        v12 = (__int64 *)sub_7FF88C6306F0(v121);
        sub_7FF88C7BB3F0((unsigned int)aE, a1 + 68, 5, 9, 0, 0, 0, 0, *v12);
        v123 = *(_QWORD *)sub_7FF88C6306F0(v122);
        v159 = qword_7FF88CE163C0;
        sub_7FF88C7BB3F0((unsigned int)aA_3, a1 + 68, 6, 9, 0, qword_7FF88CE163C0, 0, 0, v123);
        v125 = *(_QWORD *)sub_7FF88C6306F0(v124);
        v160 = qword_7FF88CE163C8;
        sub_7FF88C7BB3F0((unsigned int)aA_4, a1 + 68, 7, 9, 0, qword_7FF88CE163C8, 0, 0, v125);
        v25 = 0;
        v13 = 9;
        v14 = 8;
        v15 = a1 + 68;
        if ( *(_DWORD *)(a1 + 4) == -1 )
        {
          *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 68);
          *(_DWORD *)(a1 + 12) = 0;
          *(_BYTE *)(a1 + 20) = 0;
        }
        v16 = *(unsigned int *)(a1 + 4);
        if ( *(_DWORD *)(a1 + 68) != (_DWORD)v16 )
        {
          *(_BYTE *)(a1 + 20) = 1;
          if ( *(_DWORD *)(a1 + 68) <= *(_DWORD *)(a1 + 4) )
            v161 = -1;
          else
            v161 = 1;
          v70 = v161;
          *(float *)(a1 + 12) = (float)v161 * *(float *)&dword_7FF88CA9016C;
          *(_DWORD *)(a1 + 16) = 0;
          *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 4);
          *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 68);
          *(_DWORD *)(a1 + 24) = -1;
          *(_BYTE *)(a1 + 40) = 0;
          *(_DWORD *)(a1 + 28) = -1;
          *(_BYTE *)(a1 + 42) = 0;
          sub_7FF88C5FC090(qword_7FF88CE0D2C0 + 672);
          v71 = qword_7FF88CE0D2C0 + 8;
          v72 = (__int64 *)sub_7FF88C75E320(qword_7FF88CE0D2C0 + 8);
          v73 = sub_7FF88C75E3C0(v71);
          while ( v72 != (__int64 *)v73 )
          {
            v74 = *v72;
            if ( v74 != 0 && (*(_DWORD *)(v74 + 40) & 0x40) != 0 )
              *(_BYTE *)(v74 + 200) = 0;
            ++v72;
          }
        }
        if ( *(_BYTE *)(a1 + 20) != 0 )
        {
          v162 = v31[0] + 160;
          sub_7FF88C591570(v76, aMenuTabAnimSpe_0);
          v75 = *(float *)sub_7FF88C5E8060(v162, v76);
          sub_7FF88C592D60(v76);
          if ( v75 <= 0.0 )
          {
            *(_BYTE *)(a1 + 20) = 0;
            *(_DWORD *)(a1 + 12) = 0;
            *(_DWORD *)(a1 + 16) = 0;
            *(_DWORD *)(a1 + 8) = -1;
          }
          v77 = (float)(v32[0] * *(float *)&dword_7FF88CAE22E4) * v75;
          if ( *(float *)(a1 + 12) <= *(float *)&dword_7FF88CA69F60 )
          {
            if ( *(float *)(a1 + 12) < 0.0 )
            {
              *(float *)(a1 + 12) = *(float *)(a1 + 12) + v77;
              *(float *)(a1 + 16) = *(float *)(a1 + 16) + v77;
              if ( *(float *)(a1 + 12) >= *(float *)&dword_7FF88CA69F60 )
              {
                *(_DWORD *)(a1 + 12) = 0;
                *(_DWORD *)(a1 + 16) = 0;
                *(_BYTE *)(a1 + 20) = 0;
                *(_DWORD *)(a1 + 8) = -1;
              }
            }
          }
          else
          {
            *(float *)(a1 + 12) = *(float *)(a1 + 12) - v77;
            *(float *)(a1 + 16) = *(float *)(a1 + 16) - v77;
            if ( *(float *)(a1 + 12) <= 0.0 )
            {
              *(_DWORD *)(a1 + 12) = 0;
              *(_DWORD *)(a1 + 16) = 0;
              *(_BYTE *)(a1 + 20) = 0;
              *(_DWORD *)(a1 + 8) = -1;
            }
          }
          v78 = *(float *)&dword_7FF88CA57BA4
              - (float)(sub_7FF88C6501B0(v18, v17, v19, v20, 0) / *(float *)&dword_7FF88CA9016C);
          v126 = dword_7FF88CA57BA4;
          v127 = 0;
          v128 = *(float *)&dword_7FF88CA57BA4 - (float)(v78 * *(float *)&dword_7FF88CAE2280);
          v163 = *(_DWORD *)sub_7FF88C5D8D30(&v128, &v127, &v126);
          *(_DWORD *)(qword_7FF88CE0D2C0 + 836) = v163;
        }
        sub_7FF88C8731E0(v16, v15, v14, v13);
        sub_7FF88C82B800(v79, 24);
        sub_7FF88C82B7A0(v79, v31, a1, v32);
        if ( *(_BYTE *)(a1 + 20) != 0 && *(int *)(a1 + 8) >= 0 )
        {
          *(_BYTE *)(a1 + 21) = 1;
          v80 = *(_DWORD *)(qword_7FF88CE0D2C0 + 108);
          *(_DWORD *)(qword_7FF88CE0D2C0 + 108) = (int)(float)((float)v80 * *(float *)(qword_7FF88CE0D2C0 + 836));
          sub_7FF88C819DA0(v79, *(unsigned int *)(a1 + 8));
          v22 = (unsigned int)v80;
          *(_DWORD *)(qword_7FF88CE0D2C0 + 108) = v80;
          *(_BYTE *)(a1 + 21) = 0;
        }
        if ( *(_BYTE *)(a1 + 20) != 0 )
        {
          v81 = *(float *)&dword_7FF88CA57BA4
              - (float)(sub_7FF88C6501B0(v22, v21, v23, v24, v25) / *(float *)&dword_7FF88CA9016C);
          v129 = dword_7FF88CA57BA4;
          v130 = 0;
          v131 = v81 * *(float *)&dword_7FF88CAE2280;
          v82 = *(float *)sub_7FF88C5D8D30(&v131, &v130, &v129);
          v83 = *(_DWORD *)(qword_7FF88CE0D2C0 + 108);
          *(_DWORD *)(qword_7FF88CE0D2C0 + 108) = (int)(float)((float)v83 * v82);
          sub_7FF88C819DA0(v79, *(unsigned int *)(a1 + 68));
          *(_DWORD *)(qword_7FF88CE0D2C0 + 108) = v83;
        }
        else
        {
          sub_7FF88C819DA0(v79, *(unsigned int *)(a1 + 68));
        }
        sub_7FF88C7B6360();
        sub_7FF88C814F20(a1);
        sub_7FF88C819D10(v43);
        return sub_7FF88C819CE0(v27);
      }
      else
      {
        v34 = qword_7FF88CE0D2C0 + 8;
        v35 = (__int64 *)sub_7FF88C75E320(qword_7FF88CE0D2C0 + 8);
        v36 = sub_7FF88C75E3C0(v34);
        while ( v35 != (__int64 *)v36 )
        {
          v37 = *v35;
          if ( v37 != 0 && (*(_DWORD *)(v37 + 40) & 0x40) != 0 )
            *(_BYTE *)(v37 + 200) = 0;
          ++v35;
        }
        if ( byte_7FF88CE15B70 == 0 )
        {
          sub_7FF88C5B07A0(v31[0]);
          byte_7FF88CE15B70 = 1;
        }
        return sub_7FF88C819CE0(v27);
      }
    }
  }
  return result;
}
