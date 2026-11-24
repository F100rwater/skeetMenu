// sub_7FF88C7C1880 @ 0x7ff88c7c1880
__int64 sub_7FF88C7C1880()
{
  _DWORD *v0; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // r8d
  int v15; // r9d
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // r8d
  int v21; // r9d
  char v22; // [rsp+20h] [rbp-4E8h]
  int v23; // [rsp+20h] [rbp-4E8h]
  int v24; // [rsp+20h] [rbp-4E8h]
  int v25; // [rsp+20h] [rbp-4E8h]
  int v26; // [rsp+20h] [rbp-4E8h]
  int v27; // [rsp+20h] [rbp-4E8h]
  int v28; // [rsp+20h] [rbp-4E8h]
  int v29; // [rsp+20h] [rbp-4E8h]
  int v30; // [rsp+20h] [rbp-4E8h]
  int v31; // [rsp+20h] [rbp-4E8h]
  int v32; // [rsp+20h] [rbp-4E8h]
  int v33; // [rsp+20h] [rbp-4E8h]
  int v34; // [rsp+20h] [rbp-4E8h]
  _QWORD v35[3]; // [rsp+50h] [rbp-4B8h] BYREF
  int v36; // [rsp+68h] [rbp-4A0h] BYREF
  float v37[3]; // [rsp+88h] [rbp-480h] BYREF
  int v38; // [rsp+94h] [rbp-474h]
  char *v39; // [rsp+98h] [rbp-470h]
  float v40[8]; // [rsp+A8h] [rbp-460h] BYREF
  _BYTE v41[4]; // [rsp+C8h] [rbp-440h] BYREF
  unsigned int v42; // [rsp+D4h] [rbp-434h]
  unsigned int v43; // [rsp+D8h] [rbp-430h]
  float v44; // [rsp+DCh] [rbp-42Ch]
  _QWORD v45[4]; // [rsp+E8h] [rbp-420h] BYREF
  _QWORD v46[2]; // [rsp+108h] [rbp-400h] BYREF
  char *v47; // [rsp+118h] [rbp-3F0h]
  int v48; // [rsp+128h] [rbp-3E0h] BYREF
  int v49; // [rsp+140h] [rbp-3C8h] BYREF
  int v50; // [rsp+144h] [rbp-3C4h] BYREF
  _BYTE v51[8]; // [rsp+148h] [rbp-3C0h] BYREF
  _BYTE v52[8]; // [rsp+150h] [rbp-3B8h] BYREF
  _BYTE v53[8]; // [rsp+158h] [rbp-3B0h] BYREF
  _BYTE v54[8]; // [rsp+160h] [rbp-3A8h] BYREF
  __int64 v55; // [rsp+168h] [rbp-3A0h]
  __int64 v56; // [rsp+170h] [rbp-398h]
  __int64 v57; // [rsp+178h] [rbp-390h]
  __int64 v58; // [rsp+180h] [rbp-388h]
  _BYTE v59[8]; // [rsp+188h] [rbp-380h] BYREF
  __int64 v60; // [rsp+190h] [rbp-378h]
  __int64 v61; // [rsp+198h] [rbp-370h]
  __int64 v62; // [rsp+1A0h] [rbp-368h]
  __int64 v63; // [rsp+1A8h] [rbp-360h]
  _BYTE v64[8]; // [rsp+1B0h] [rbp-358h] BYREF
  _BYTE v65[8]; // [rsp+1B8h] [rbp-350h] BYREF
  _BYTE v66[8]; // [rsp+1C0h] [rbp-348h] BYREF
  __int64 v67; // [rsp+1C8h] [rbp-340h]
  __int64 v68; // [rsp+1D0h] [rbp-338h]
  __int64 v69; // [rsp+1D8h] [rbp-330h]
  __int64 v70; // [rsp+1E0h] [rbp-328h]
  _BYTE v71[8]; // [rsp+1E8h] [rbp-320h] BYREF
  _BYTE v72[8]; // [rsp+1F0h] [rbp-318h] BYREF
  _BYTE v73[8]; // [rsp+1F8h] [rbp-310h] BYREF
  __int64 v74; // [rsp+200h] [rbp-308h]
  __int64 v75; // [rsp+208h] [rbp-300h]
  __int64 v76; // [rsp+210h] [rbp-2F8h]
  __int64 v77; // [rsp+218h] [rbp-2F0h]
  _BYTE v78[8]; // [rsp+220h] [rbp-2E8h] BYREF
  _BYTE v79[8]; // [rsp+228h] [rbp-2E0h] BYREF
  _BYTE v80[8]; // [rsp+230h] [rbp-2D8h] BYREF
  __int64 v81; // [rsp+238h] [rbp-2D0h]
  __int64 v82; // [rsp+240h] [rbp-2C8h]
  __int64 v83; // [rsp+248h] [rbp-2C0h]
  __int64 v84; // [rsp+250h] [rbp-2B8h]
  _BYTE v85[8]; // [rsp+258h] [rbp-2B0h] BYREF
  __int64 v86; // [rsp+260h] [rbp-2A8h]
  __int64 v87; // [rsp+268h] [rbp-2A0h]
  __int64 v88; // [rsp+270h] [rbp-298h]
  __int64 v89; // [rsp+278h] [rbp-290h]
  _BYTE v90[8]; // [rsp+280h] [rbp-288h] BYREF
  _BYTE v91[8]; // [rsp+288h] [rbp-280h] BYREF
  _BYTE v92[8]; // [rsp+290h] [rbp-278h] BYREF
  __int64 v93; // [rsp+298h] [rbp-270h]
  __int64 v94; // [rsp+2A0h] [rbp-268h]
  __int64 v95; // [rsp+2A8h] [rbp-260h]
  __int64 v96; // [rsp+2B0h] [rbp-258h]
  _BYTE v97[8]; // [rsp+2B8h] [rbp-250h] BYREF
  _BYTE v98[8]; // [rsp+2C0h] [rbp-248h] BYREF
  _BYTE v99[8]; // [rsp+2C8h] [rbp-240h] BYREF
  __int64 v100; // [rsp+2D0h] [rbp-238h]
  __int64 v101; // [rsp+2D8h] [rbp-230h]
  __int64 v102; // [rsp+2E0h] [rbp-228h]
  __int64 v103; // [rsp+2E8h] [rbp-220h]
  _BYTE v104[8]; // [rsp+2F0h] [rbp-218h] BYREF
  _BYTE v105[8]; // [rsp+2F8h] [rbp-210h] BYREF
  _BYTE v106[8]; // [rsp+300h] [rbp-208h] BYREF
  __int64 v107; // [rsp+308h] [rbp-200h]
  __int64 v108; // [rsp+310h] [rbp-1F8h]
  __int64 v109; // [rsp+318h] [rbp-1F0h]
  __int64 v110; // [rsp+320h] [rbp-1E8h]
  _BYTE v111[8]; // [rsp+328h] [rbp-1E0h] BYREF
  _BYTE v112[8]; // [rsp+330h] [rbp-1D8h] BYREF
  _BYTE v113[8]; // [rsp+338h] [rbp-1D0h] BYREF
  __int64 v114; // [rsp+340h] [rbp-1C8h]
  __int64 v115; // [rsp+348h] [rbp-1C0h]
  __int64 v116; // [rsp+350h] [rbp-1B8h]
  __int64 v117; // [rsp+358h] [rbp-1B0h]
  _BYTE v118[8]; // [rsp+360h] [rbp-1A8h] BYREF
  _BYTE v119[8]; // [rsp+368h] [rbp-1A0h] BYREF
  _BYTE v120[8]; // [rsp+370h] [rbp-198h] BYREF
  __int64 v121; // [rsp+378h] [rbp-190h]
  __int64 v122; // [rsp+380h] [rbp-188h]
  __int64 v123; // [rsp+388h] [rbp-180h]
  __int64 v124; // [rsp+390h] [rbp-178h]
  _BYTE v125[8]; // [rsp+398h] [rbp-170h] BYREF
  __int64 v126; // [rsp+3A0h] [rbp-168h]
  __int64 v127; // [rsp+3A8h] [rbp-160h]
  _BYTE v128[8]; // [rsp+3B0h] [rbp-158h] BYREF
  __int64 v129; // [rsp+3B8h] [rbp-150h]
  __int64 v130; // [rsp+3C0h] [rbp-148h]
  __int64 v131; // [rsp+3C8h] [rbp-140h]
  __int64 v132; // [rsp+3D0h] [rbp-138h]
  _BYTE v133[8]; // [rsp+3D8h] [rbp-130h] BYREF
  _BYTE v134[8]; // [rsp+3E0h] [rbp-128h] BYREF
  _BYTE v135[8]; // [rsp+3E8h] [rbp-120h] BYREF
  _BYTE v136[8]; // [rsp+3F0h] [rbp-118h] BYREF
  __int64 v137; // [rsp+3F8h] [rbp-110h]
  __int64 v138; // [rsp+400h] [rbp-108h]
  __int64 v139; // [rsp+408h] [rbp-100h]
  __int64 v140; // [rsp+410h] [rbp-F8h]
  _BYTE v141[8]; // [rsp+418h] [rbp-F0h] BYREF
  __int64 v142; // [rsp+420h] [rbp-E8h]
  __int64 v143; // [rsp+428h] [rbp-E0h]
  __int64 v144; // [rsp+430h] [rbp-D8h]
  __int64 v145; // [rsp+438h] [rbp-D0h]
  __int64 v146; // [rsp+440h] [rbp-C8h]
  __int64 v147; // [rsp+448h] [rbp-C0h]
  __int64 v148; // [rsp+450h] [rbp-B8h]
  __int64 v149; // [rsp+458h] [rbp-B0h]
  __int64 v150; // [rsp+460h] [rbp-A8h]
  __int64 v151; // [rsp+468h] [rbp-A0h]
  __int64 v152; // [rsp+470h] [rbp-98h]
  __int64 v153; // [rsp+478h] [rbp-90h]
  __int64 v154; // [rsp+480h] [rbp-88h]
  __int64 v155; // [rsp+488h] [rbp-80h]
  __int64 v156; // [rsp+490h] [rbp-78h]
  __int64 v157; // [rsp+498h] [rbp-70h]
  __int64 v158; // [rsp+4A0h] [rbp-68h]
  __int64 v159; // [rsp+4A8h] [rbp-60h]
  __int64 v160; // [rsp+4B0h] [rbp-58h]
  __int64 v161; // [rsp+4B8h] [rbp-50h]
  __int64 v162; // [rsp+4C0h] [rbp-48h]
  __int64 v163; // [rsp+4C8h] [rbp-40h]
  __int64 v164; // [rsp+4D0h] [rbp-38h]
  __int64 v165; // [rsp+4D8h] [rbp-30h]
  __int64 v166; // [rsp+4E0h] [rbp-28h]
  __int64 v167; // [rsp+4E8h] [rbp-20h]
  __int64 v168; // [rsp+4F0h] [rbp-18h]

  v0 = v35;
  for ( i = 300; i != 0; --i )
    *v0++ = -858993460;
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v35[0] = qword_7FF88CE0D2C0;
  result = sub_7FF88C7B2A10(aMain);
  v35[1] = result;
  if ( result != 0 )
  {
    result = *(unsigned __int8 *)v35[0];
    if ( *(_BYTE *)v35[0] != 0 )
    {
      v3 = sub_7FF88C6689B0();
      result = sub_7FF88C7FA340(v3);
      if ( (_DWORD)result == 5 )
      {
        sub_7FF88C6306F0(&v36);
        sub_7FF88C6306F0(v37);
        if ( X > v37[0] )
          v37[0] = X;
        v49 = 255;
        v50 = 0;
        v38 = *(_DWORD *)sub_7FF88C5D8BA0(v35[0] + 108LL, &v50, &v49);
        v39 = aAgentPreview;
        v144 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v145 = qword_7FF88CE16360;
        sub_7FF88C8A2610(v144, v40, qword_7FF88CE16360, v39);
        v146 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v147 = qword_7FF88CE16368;
        sub_7FF88C8A2610(v146, v41, qword_7FF88CE16368, v39);
        v42 = ((unsigned __int8)v38 << 24) | 0xC0C0C;
        v43 = ((unsigned __int8)v38 << 24) | 0x282828;
        v148 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v4 = sub_7FF88C6306F0(v51);
        v56 = *(_QWORD *)sub_7FF88C637420(&v36, v52, v4);
        v58 = v56;
        v5 = sub_7FF88C6306F0(v53);
        v55 = *(_QWORD *)sub_7FF88C637480(v37, v54, v5);
        v57 = v55;
        v22 = 0;
        sub_7FF88C89D7C0(v148, v55, v58, ((unsigned __int8)v38 << 24) | 0x171717u, v22);
        v149 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v61 = *(_QWORD *)sub_7FF88C6306F0(v59);
        v63 = v61;
        v60 = *(_QWORD *)v37;
        v62 = *(_QWORD *)v37;
        LOBYTE(v23) = 0;
        sub_7FF88C89D7C0(v149, *(_QWORD *)v37, v61, v42, v23);
        v150 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v68 = *(_QWORD *)sub_7FF88C6306F0(v64);
        v70 = v68;
        v6 = sub_7FF88C6306F0(v65);
        v67 = *(_QWORD *)sub_7FF88C637480(v37, v66, v6);
        v69 = v67;
        LOBYTE(v24) = 0;
        sub_7FF88C89D7C0(v150, v67, v70, v42, v24);
        v151 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v75 = *(_QWORD *)sub_7FF88C6306F0(v71);
        v77 = v75;
        v7 = sub_7FF88C6306F0(v72);
        v74 = *(_QWORD *)sub_7FF88C637480(v37, v73, v7);
        v76 = v74;
        LOBYTE(v25) = 0;
        sub_7FF88C89D7C0(v151, v74, v77, v43, v25);
        v152 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v82 = *(_QWORD *)sub_7FF88C6306F0(v78);
        v84 = v82;
        v8 = sub_7FF88C6306F0(v79);
        v81 = *(_QWORD *)sub_7FF88C637480(v37, v80, v8);
        v83 = v81;
        LOBYTE(v26) = 0;
        sub_7FF88C89D7C0(v152, v81, v84, v43, v26);
        v44 = *(float *)&dword_7FF88CA771B8 + v40[0];
        v153 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v87 = *(_QWORD *)sub_7FF88C6306F0(v85);
        v89 = v87;
        v86 = *(_QWORD *)v37;
        v88 = *(_QWORD *)v37;
        LOBYTE(v27) = 0;
        sub_7FF88C89D7C0(v153, *(_QWORD *)v37, v87, v42, v27);
        v154 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v94 = *(_QWORD *)sub_7FF88C6306F0(v90);
        v96 = v94;
        v9 = sub_7FF88C6306F0(v91);
        v93 = *(_QWORD *)sub_7FF88C637480(v37, v92, v9);
        v95 = v93;
        LOBYTE(v28) = 0;
        sub_7FF88C89D7C0(v154, v93, v96, v42, v28);
        v155 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v101 = *(_QWORD *)sub_7FF88C6306F0(v97);
        v103 = v101;
        v10 = sub_7FF88C6306F0(v98);
        v100 = *(_QWORD *)sub_7FF88C637480(v37, v99, v10);
        v102 = v100;
        LOBYTE(v29) = 0;
        sub_7FF88C89D7C0(v155, v100, v103, v43, v29);
        v156 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v108 = *(_QWORD *)sub_7FF88C6306F0(v104);
        v110 = v108;
        v11 = sub_7FF88C6306F0(v105);
        v107 = *(_QWORD *)sub_7FF88C637480(v37, v106, v11);
        v109 = v107;
        LOBYTE(v30) = 0;
        sub_7FF88C89D7C0(v156, v107, v110, v43, v30);
        v157 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v115 = *(_QWORD *)sub_7FF88C6306F0(v111);
        v117 = v115;
        v12 = sub_7FF88C6306F0(v112);
        v114 = *(_QWORD *)sub_7FF88C637480(v37, v113, v12);
        v116 = v114;
        LOBYTE(v31) = 0;
        sub_7FF88C89D7C0(v157, v114, v117, v42, v31);
        v158 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v122 = *(_QWORD *)sub_7FF88C6306F0(v118);
        v124 = v122;
        v13 = sub_7FF88C6306F0(v119);
        v121 = *(_QWORD *)sub_7FF88C637480(v37, v120, v13);
        v123 = v121;
        LOBYTE(v32) = 0;
        sub_7FF88C89D7C0(v158, v121, v124, v43, v32);
        v159 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v126 = *(_QWORD *)sub_7FF88C6306F0(v125);
        v127 = v126;
        v160 = qword_7FF88CE16368;
        sub_7FF88C8A0C90(
          v159,
          (_DWORD)v39,
          v14,
          v15,
          0,
          qword_7FF88CE16368,
          0,
          ((unsigned __int8)v38 << 24) | 0xF0F0F,
          v126);
        v161 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v129 = *(_QWORD *)sub_7FF88C6306F0(v128);
        v130 = v129;
        v162 = qword_7FF88CE16368;
        sub_7FF88C8A0C90(
          v161,
          (_DWORD)v39,
          v16,
          v17,
          0,
          qword_7FF88CE16368,
          0,
          ((unsigned __int8)v38 << 24) | 0xCDCDCD,
          v129);
        sub_7FF88C6306F0(v45);
        sub_7FF88C6306F0(v46);
        v163 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v132 = v46[0];
        v131 = v45[0];
        LOBYTE(v33) = 0;
        sub_7FF88C89D7C0(v163, v45[0], v46[0], ((unsigned __int8)v38 << 24) | 0xF0F0Fu, v33);
        v164 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v18 = sub_7FF88C6306F0(v133);
        v138 = *(_QWORD *)sub_7FF88C637420(v46, v134, v18);
        v140 = v138;
        v19 = sub_7FF88C6306F0(v135);
        v137 = *(_QWORD *)sub_7FF88C637480(v45, v136, v19);
        v139 = v137;
        LOBYTE(v34) = 0;
        sub_7FF88C89D7C0(v164, v137, v140, ((unsigned __int8)v38 << 24) | 0x1C1C1Cu, v34);
        v47 = aModelPreviewRe;
        v165 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v166 = qword_7FF88CE16360;
        sub_7FF88C8A2610(v165, &v48, qword_7FF88CE16360, aModelPreviewRe_0);
        v167 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
        v142 = *(_QWORD *)sub_7FF88C6306F0(v141);
        v143 = v142;
        v168 = qword_7FF88CE16360;
        return sub_7FF88C8A0C90(
                 v167,
                 (_DWORD)v47,
                 v20,
                 v21,
                 0,
                 qword_7FF88CE16360,
                 0,
                 ((unsigned __int8)v38 << 24) | 0x787878u,
                 v142);
      }
    }
  }
  return result;
}
