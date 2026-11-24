// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_7FF88C7B76D0(__int64 a1, float *a2, int a3, float a4, float a5, float a6, float a7)
{
  __int64 *v7; // rdi
  __int64 i; // rcx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  float v12; // xmm0_4
  float v13; // xmm0_4
  float *v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 v18; // rdx
  float *v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rax
  float *v22; // rax
  float *v23; // rax
  __int64 *v24; // rax
  float *v25; // rax
  __int64 *v26; // rax
  float *v27; // rax
  __int64 *v28; // rax
  float *v29; // rax
  __int64 *v30; // rax
  float *v31; // rax
  __int64 *v32; // rax
  float *v33; // rax
  __int64 *v34; // rax
  float *v35; // rax
  __int64 *v36; // rax
  int v37; // r8d
  int v38; // r9d
  __int64 v39; // rax
  int v40; // r8d
  int v41; // r9d
  float *v42; // rax
  __int64 *v43; // rax
  float *v44; // rax
  __int64 *v45; // rax
  __int64 v46; // rdx
  float *v47; // rax
  int v48; // [rsp+20h] [rbp-B48h]
  int v49; // [rsp+20h] [rbp-B48h]
  int v50; // [rsp+20h] [rbp-B48h]
  int v51; // [rsp+20h] [rbp-B48h]
  int v52; // [rsp+20h] [rbp-B48h]
  int v53; // [rsp+20h] [rbp-B48h]
  int v54; // [rsp+20h] [rbp-B48h]
  int v55; // [rsp+20h] [rbp-B48h]
  int v56; // [rsp+20h] [rbp-B48h]
  int v57; // [rsp+20h] [rbp-B48h]
  int v58; // [rsp+20h] [rbp-B48h]
  __int64 v59; // [rsp+50h] [rbp-B18h] BYREF
  float *v60; // [rsp+58h] [rbp-B10h]
  __int128 v61; // [rsp+68h] [rbp-B00h] BYREF
  float v62[3]; // [rsp+98h] [rbp-AD0h] BYREF
  int v63; // [rsp+A4h] [rbp-AC4h]
  __int64 v64; // [rsp+B8h] [rbp-AB0h]
  _DWORD v65[7]; // [rsp+D8h] [rbp-A90h] BYREF
  float v66; // [rsp+F4h] [rbp-A74h]
  float v67; // [rsp+F8h] [rbp-A70h]
  _BYTE v68[12]; // [rsp+108h] [rbp-A60h] BYREF
  float v69; // [rsp+114h] [rbp-A54h]
  __int64 v70; // [rsp+128h] [rbp-A40h] BYREF
  int v71; // [rsp+134h] [rbp-A34h]
  _BYTE v72[48]; // [rsp+148h] [rbp-A20h] BYREF
  _QWORD v73[4]; // [rsp+178h] [rbp-9F0h] BYREF
  float v74[3]; // [rsp+198h] [rbp-9D0h] BYREF
  int v75; // [rsp+1A4h] [rbp-9C4h]
  unsigned int v76; // [rsp+1A8h] [rbp-9C0h]
  int v77; // [rsp+1ACh] [rbp-9BCh]
  int v78; // [rsp+1B0h] [rbp-9B8h]
  float v79[8]; // [rsp+1C8h] [rbp-9A0h] BYREF
  float v80[8]; // [rsp+1E8h] [rbp-980h] BYREF
  __int64 v81[4]; // [rsp+208h] [rbp-960h] BYREF
  __int128 v82; // [rsp+228h] [rbp-940h] BYREF
  int v83; // [rsp+258h] [rbp-910h] BYREF
  int v84; // [rsp+25Ch] [rbp-90Ch]
  int v85; // [rsp+260h] [rbp-908h]
  int v86; // [rsp+264h] [rbp-904h]
  __int64 v87; // [rsp+278h] [rbp-8F0h]
  bool v88; // [rsp+280h] [rbp-8E8h]
  __int128 v89; // [rsp+298h] [rbp-8D0h] BYREF
  float v90[8]; // [rsp+2C4h] [rbp-8A4h] BYREF
  float v91[9]; // [rsp+2E4h] [rbp-884h] BYREF
  float v92[8]; // [rsp+308h] [rbp-860h] BYREF
  _BYTE v93[48]; // [rsp+328h] [rbp-840h] BYREF
  _BYTE v94[40]; // [rsp+358h] [rbp-810h] BYREF
  bool v95; // [rsp+380h] [rbp-7E8h]
  bool v96; // [rsp+381h] [rbp-7E7h]
  int v97; // [rsp+384h] [rbp-7E4h]
  int v98; // [rsp+388h] [rbp-7E0h]
  unsigned int v99; // [rsp+38Ch] [rbp-7DCh]
  __int64 v100; // [rsp+398h] [rbp-7D0h] BYREF
  int v101; // [rsp+3A4h] [rbp-7C4h]
  unsigned int v102; // [rsp+3A8h] [rbp-7C0h]
  int v103; // [rsp+3B8h] [rbp-7B0h] BYREF
  int v104; // [rsp+3BCh] [rbp-7ACh]
  int v105; // [rsp+3C0h] [rbp-7A8h]
  int v106; // [rsp+3C4h] [rbp-7A4h]
  float v107; // [rsp+3D4h] [rbp-794h]
  float v108; // [rsp+3D8h] [rbp-790h]
  __int64 v109; // [rsp+3E8h] [rbp-780h]
  float v110; // [rsp+3F4h] [rbp-774h]
  int v111; // [rsp+3F8h] [rbp-770h]
  int v112; // [rsp+3FCh] [rbp-76Ch]
  int v113; // [rsp+408h] [rbp-760h]
  int v114; // [rsp+40Ch] [rbp-75Ch]
  int v115; // [rsp+410h] [rbp-758h]
  int v116; // [rsp+414h] [rbp-754h]
  __int128 v117; // [rsp+438h] [rbp-730h] BYREF
  _BYTE v118[24]; // [rsp+460h] [rbp-708h] BYREF
  _BYTE *v119; // [rsp+478h] [rbp-6F0h]
  _BYTE v120[24]; // [rsp+480h] [rbp-6E8h] BYREF
  _BYTE *v121; // [rsp+498h] [rbp-6D0h]
  char v122; // [rsp+4A0h] [rbp-6C8h]
  _BYTE v123[24]; // [rsp+4A8h] [rbp-6C0h] BYREF
  _BYTE v124[24]; // [rsp+4C0h] [rbp-6A8h] BYREF
  _BYTE *v125; // [rsp+4D8h] [rbp-690h]
  _BYTE v126[24]; // [rsp+4E0h] [rbp-688h] BYREF
  _BYTE *v127; // [rsp+4F8h] [rbp-670h]
  _BYTE v128[8]; // [rsp+500h] [rbp-668h] BYREF
  float v129; // [rsp+508h] [rbp-660h] BYREF
  __int128 v130; // [rsp+510h] [rbp-658h]
  __int128 v131; // [rsp+520h] [rbp-648h]
  _BYTE v132[8]; // [rsp+530h] [rbp-638h] BYREF
  float v133; // [rsp+538h] [rbp-630h] BYREF
  float v134; // [rsp+540h] [rbp-628h] BYREF
  int v135; // [rsp+544h] [rbp-624h] BYREF
  float v136; // [rsp+548h] [rbp-620h] BYREF
  _BYTE v137[8]; // [rsp+550h] [rbp-618h] BYREF
  __int64 v138; // [rsp+558h] [rbp-610h]
  float v139; // [rsp+560h] [rbp-608h] BYREF
  float v140; // [rsp+568h] [rbp-600h] BYREF
  float v141; // [rsp+56Ch] [rbp-5FCh] BYREF
  _BYTE v142[8]; // [rsp+570h] [rbp-5F8h] BYREF
  float v143; // [rsp+578h] [rbp-5F0h] BYREF
  _BYTE v144[8]; // [rsp+580h] [rbp-5E8h] BYREF
  float v145; // [rsp+588h] [rbp-5E0h] BYREF
  _BYTE v146[8]; // [rsp+590h] [rbp-5D8h] BYREF
  __int64 v147; // [rsp+598h] [rbp-5D0h]
  __int64 v148; // [rsp+5A0h] [rbp-5C8h]
  __int64 v149; // [rsp+5A8h] [rbp-5C0h]
  __int64 v150; // [rsp+5B0h] [rbp-5B8h]
  __int64 v151; // [rsp+5B8h] [rbp-5B0h]
  __int64 v152; // [rsp+5C0h] [rbp-5A8h]
  float v153; // [rsp+5C8h] [rbp-5A0h] BYREF
  __int64 v154; // [rsp+5D0h] [rbp-598h]
  __int64 v155; // [rsp+5D8h] [rbp-590h]
  __int64 v156; // [rsp+5E0h] [rbp-588h]
  __int64 v157; // [rsp+5E8h] [rbp-580h]
  float v158; // [rsp+5F0h] [rbp-578h] BYREF
  float v159; // [rsp+5F8h] [rbp-570h] BYREF
  _BYTE v160[8]; // [rsp+600h] [rbp-568h] BYREF
  __int64 v161; // [rsp+608h] [rbp-560h]
  __int64 v162; // [rsp+610h] [rbp-558h]
  __int64 v163; // [rsp+618h] [rbp-550h]
  __int64 v164; // [rsp+620h] [rbp-548h]
  float v165; // [rsp+628h] [rbp-540h] BYREF
  float v166; // [rsp+630h] [rbp-538h] BYREF
  _BYTE v167[8]; // [rsp+638h] [rbp-530h] BYREF
  __int64 v168; // [rsp+640h] [rbp-528h]
  __int64 v169; // [rsp+648h] [rbp-520h]
  __int64 v170; // [rsp+650h] [rbp-518h]
  __int64 v171; // [rsp+658h] [rbp-510h]
  float v172; // [rsp+660h] [rbp-508h] BYREF
  float v173; // [rsp+668h] [rbp-500h] BYREF
  _BYTE v174[8]; // [rsp+670h] [rbp-4F8h] BYREF
  __int64 v175; // [rsp+678h] [rbp-4F0h]
  __int64 v176; // [rsp+680h] [rbp-4E8h]
  __int64 v177; // [rsp+688h] [rbp-4E0h]
  __int64 v178; // [rsp+690h] [rbp-4D8h]
  float v179; // [rsp+698h] [rbp-4D0h] BYREF
  float v180; // [rsp+69Ch] [rbp-4CCh] BYREF
  int v181; // [rsp+6A0h] [rbp-4C8h] BYREF
  float v182[3]; // [rsp+6A4h] [rbp-4C4h] BYREF
  __int64 v183; // [rsp+6B0h] [rbp-4B8h]
  __int64 v184; // [rsp+6B8h] [rbp-4B0h]
  __int64 v185; // [rsp+6C0h] [rbp-4A8h]
  __int64 v186; // [rsp+6C8h] [rbp-4A0h]
  float v187; // [rsp+6D0h] [rbp-498h] BYREF
  float v188; // [rsp+6D8h] [rbp-490h] BYREF
  _BYTE v189[8]; // [rsp+6E0h] [rbp-488h] BYREF
  __int64 v190; // [rsp+6E8h] [rbp-480h]
  __int64 v191; // [rsp+6F0h] [rbp-478h]
  __int64 v192; // [rsp+6F8h] [rbp-470h]
  __int64 v193; // [rsp+700h] [rbp-468h]
  float v194; // [rsp+708h] [rbp-460h] BYREF
  float v195; // [rsp+710h] [rbp-458h] BYREF
  _BYTE v196[8]; // [rsp+718h] [rbp-450h] BYREF
  __int64 v197; // [rsp+720h] [rbp-448h]
  __int64 v198; // [rsp+728h] [rbp-440h]
  __int64 v199; // [rsp+730h] [rbp-438h]
  __int64 v200; // [rsp+738h] [rbp-430h]
  float v201; // [rsp+740h] [rbp-428h] BYREF
  float v202; // [rsp+748h] [rbp-420h] BYREF
  _BYTE v203[8]; // [rsp+750h] [rbp-418h] BYREF
  __int64 v204; // [rsp+758h] [rbp-410h]
  __int64 v205; // [rsp+760h] [rbp-408h]
  __int64 v206; // [rsp+768h] [rbp-400h]
  __int64 v207; // [rsp+770h] [rbp-3F8h]
  float v208; // [rsp+778h] [rbp-3F0h] BYREF
  __int64 v209; // [rsp+780h] [rbp-3E8h]
  __int64 v210; // [rsp+788h] [rbp-3E0h]
  __int64 v211; // [rsp+790h] [rbp-3D8h]
  __int64 v212; // [rsp+798h] [rbp-3D0h]
  __int64 v213; // [rsp+7A0h] [rbp-3C8h]
  __int64 v214; // [rsp+7A8h] [rbp-3C0h]
  float v215; // [rsp+7B0h] [rbp-3B8h] BYREF
  __int64 v216; // [rsp+7B8h] [rbp-3B0h]
  __int64 v217; // [rsp+7C0h] [rbp-3A8h]
  __int64 v218; // [rsp+7C8h] [rbp-3A0h]
  __int64 v219; // [rsp+7D0h] [rbp-398h]
  __int64 v220; // [rsp+7D8h] [rbp-390h]
  __int64 v221; // [rsp+7E0h] [rbp-388h]
  __int64 v222; // [rsp+7E8h] [rbp-380h]
  float v223; // [rsp+7F0h] [rbp-378h] BYREF
  float v224; // [rsp+7F8h] [rbp-370h] BYREF
  _BYTE v225[8]; // [rsp+800h] [rbp-368h] BYREF
  __int64 v226; // [rsp+808h] [rbp-360h]
  __int64 v227; // [rsp+810h] [rbp-358h]
  __int64 v228; // [rsp+818h] [rbp-350h]
  __int64 v229; // [rsp+820h] [rbp-348h]
  float v230; // [rsp+828h] [rbp-340h] BYREF
  float v231; // [rsp+830h] [rbp-338h] BYREF
  _BYTE v232[8]; // [rsp+838h] [rbp-330h] BYREF
  __int64 v233; // [rsp+840h] [rbp-328h]
  __int64 v234; // [rsp+848h] [rbp-320h]
  __int64 v235; // [rsp+850h] [rbp-318h]
  __int64 v236; // [rsp+858h] [rbp-310h]
  __int64 v237; // [rsp+860h] [rbp-308h] BYREF
  float v238; // [rsp+868h] [rbp-300h] BYREF
  __int128 v239; // [rsp+870h] [rbp-2F8h] BYREF
  __int128 v240; // [rsp+880h] [rbp-2E8h] BYREF
  __int64 v241; // [rsp+890h] [rbp-2D8h]
  __int64 v243; // [rsp+8A0h] [rbp-2C8h]
  __int64 v244; // [rsp+8A8h] [rbp-2C0h]
  __int64 v246; // [rsp+8B8h] [rbp-2B0h]
  __int64 v247; // [rsp+8C0h] [rbp-2A8h]
  __int64 v249; // [rsp+8D0h] [rbp-298h]
  __int64 v250; // [rsp+8D8h] [rbp-290h]
  __int64 v251; // [rsp+8E0h] [rbp-288h]
  __int64 v253; // [rsp+8F0h] [rbp-278h]
  __int64 v254; // [rsp+8F8h] [rbp-270h]
  __int64 v256; // [rsp+908h] [rbp-260h]
  float *v257; // [rsp+910h] [rbp-258h]
  __int64 v260; // [rsp+928h] [rbp-240h]
  __int64 v262; // [rsp+938h] [rbp-230h]
  float v263; // [rsp+940h] [rbp-228h]
  __int64 v264; // [rsp+948h] [rbp-220h]
  float *v265; // [rsp+950h] [rbp-218h]
  float v266; // [rsp+958h] [rbp-210h]
  float v267; // [rsp+95Ch] [rbp-20Ch]
  float v268; // [rsp+960h] [rbp-208h]
  __int64 v270; // [rsp+970h] [rbp-1F8h]
  __int64 v271; // [rsp+978h] [rbp-1F0h]
  __int64 v272; // [rsp+980h] [rbp-1E8h]
  __int64 v273; // [rsp+988h] [rbp-1E0h]
  BOOL v274; // [rsp+990h] [rbp-1D8h]
  __int64 v275; // [rsp+998h] [rbp-1D0h]
  __int64 v276; // [rsp+9A0h] [rbp-1C8h]
  __int64 v277; // [rsp+9A8h] [rbp-1C0h]
  __int64 v278; // [rsp+9B0h] [rbp-1B8h]
  __int64 v279; // [rsp+9B8h] [rbp-1B0h]
  __int64 v280; // [rsp+9C0h] [rbp-1A8h]
  __int64 v281; // [rsp+9C8h] [rbp-1A0h]
  __int64 v282; // [rsp+9D0h] [rbp-198h]
  bool v283; // [rsp+9D8h] [rbp-190h]
  bool v284; // [rsp+9D9h] [rbp-18Fh]
  int v285; // [rsp+9DCh] [rbp-18Ch]
  __int64 v286; // [rsp+9E0h] [rbp-188h]
  __int64 v287; // [rsp+9E8h] [rbp-180h]
  __int64 v288; // [rsp+9F0h] [rbp-178h]
  __int64 v289; // [rsp+9F8h] [rbp-170h]
  unsigned int v290; // [rsp+A00h] [rbp-168h]
  __int64 v291; // [rsp+A08h] [rbp-160h]
  __int64 v292; // [rsp+A10h] [rbp-158h]
  __int64 v293; // [rsp+A18h] [rbp-150h]
  __int64 v294; // [rsp+A20h] [rbp-148h]
  __int64 v295; // [rsp+A28h] [rbp-140h]
  __int64 v296; // [rsp+A30h] [rbp-138h]
  __int64 v297; // [rsp+A38h] [rbp-130h]
  __int64 v298; // [rsp+A40h] [rbp-128h]
  __int64 v299; // [rsp+A48h] [rbp-120h]
  __int64 v300; // [rsp+A50h] [rbp-118h]
  __int64 v301; // [rsp+A58h] [rbp-110h]
  __int64 v302; // [rsp+A60h] [rbp-108h]
  __int64 v303; // [rsp+A68h] [rbp-100h]
  __int64 v304; // [rsp+A70h] [rbp-F8h]
  __int64 v305; // [rsp+A78h] [rbp-F0h]
  __int64 v306; // [rsp+A80h] [rbp-E8h]
  __int64 v307; // [rsp+A88h] [rbp-E0h]
  __int64 v308; // [rsp+A90h] [rbp-D8h]
  int v309; // [rsp+A98h] [rbp-D0h]
  __int64 v310; // [rsp+AA0h] [rbp-C8h]
  float v311; // [rsp+AA8h] [rbp-C0h]
  float v312; // [rsp+AACh] [rbp-BCh]
  __int64 v313; // [rsp+AB0h] [rbp-B8h]
  __int64 v314; // [rsp+AB8h] [rbp-B0h]
  int v315; // [rsp+AC0h] [rbp-A8h]
  __int64 v316; // [rsp+AC8h] [rbp-A0h]
  float v317; // [rsp+AD0h] [rbp-98h]
  float v318; // [rsp+AD4h] [rbp-94h]
  __int64 v319; // [rsp+AD8h] [rbp-90h]
  __int64 v320; // [rsp+AE0h] [rbp-88h]
  __int64 v321; // [rsp+AE8h] [rbp-80h]
  __int64 v322; // [rsp+AF0h] [rbp-78h]
  __int64 v323; // [rsp+AF8h] [rbp-70h]
  __int64 v324; // [rsp+B00h] [rbp-68h]
  int v325; // [rsp+B08h] [rbp-60h]
  int v326; // [rsp+B0Ch] [rbp-5Ch]
  int v327; // [rsp+B10h] [rbp-58h]
  int v328; // [rsp+B14h] [rbp-54h]
  int v329; // [rsp+B18h] [rbp-50h]
  int v330; // [rsp+B1Ch] [rbp-4Ch]
  int v331; // [rsp+B20h] [rbp-48h]
  __int64 v332; // [rsp+B28h] [rbp-40h]
  __int64 v333; // [rsp+B30h] [rbp-38h]
  float *v334; // [rsp+B38h] [rbp-30h]
  int v338; // [rsp+B80h] [rbp+18h]

  v7 = &v59;
  for ( i = 706; i != 0; --i )
  {
    *(_DWORD *)v7 = -858993460;
    v7 = (__int64 *)((char *)v7 + 4);
  }
  _CheckForDebuggerJustMyCode(byte_7FF88CEB0EEE);
  v59 = qword_7FF88CE0D2C0;
  v241 = qword_7FF88CE0D2C0 + 8;
  v60 = *(float **)sub_7FF88C75E530(qword_7FF88CE0D2C0 + 8, 0);
  v338 = a3 | 0x20;
  sub_7FF88C7F5C40((unsigned int)&v61, v9, v10, v11, v60[14] - *(float *)&dword_7FF88CACACE0);
  sub_7FF88C6306F0(v62, *(float *)&dword_7FF88CACAD78, *(float *)&dword_7FF88CACAD70);
  v63 = dword_7FF88CACACF8;
  v64 = *((_QWORD *)&v61 + 1);
  if ( (v338 & 0x2000000) != 0 )
    v64 = *(_QWORD *)v62;
  sub_7FF88C7F5690(v65);
  v66 = *(float *)v65;
  v67 = *(float *)&v65[1];
  sub_7FF88C7D80B0(v68, v65);
  v69 = a5;
  v70 = sub_7FF88C7B2A10(a1);
  if ( v70 != 0 )
  {
    *(float *)(v70 + 304) = a5;
    *(float *)(v70 + 308) = a6;
  }
  if ( v70 != 0 && (unsigned __int8)sub_7FF88C808CE0(v60 + 24) == 0 )
  {
    v71 = 0;
    sub_7FF88C8067B0(v72, 24);
    v119 = v118;
    v243 = sub_7FF88C809150(v60 + 24, v118);
    v244 = v243;
    v121 = v120;
    v246 = sub_7FF88C807030(v60 + 24, v120);
    v247 = v246;
    sub_7FF88C7F1F10(v72, v246, v244, &v70);
    v249 = sub_7FF88C809150(v60 + 24, v123);
    v122 = sub_7FF88C7F8B80(v72, v249);
    sub_7FF88C7F7560(v123);
    if ( v122 != 0 )
    {
      v125 = v124;
      v250 = sub_7FF88C7F42D0(v124, v72);
      v251 = v250;
      v127 = v126;
      v253 = sub_7FF88C807030(v60 + 24, v126);
      v254 = v253;
      v71 = sub_7FF88C7F1160(v253, v251);
    }
    if ( *(_QWORD *)sub_7FF88C75E530(v60 + 24, v71) != 0 )
    {
      v256 = sub_7FF88C7B3520(v128);
      v257 = sub_7FF88C6306F0(&v129, *(float *)&dword_7FF88CACAD20, *(float *)&dword_7FF88CA8F544);
      sub_7FF88C637480(v256, v73, v257);
      sub_7FF88C630740(v74);
      if ( *(_BYTE *)(*(_QWORD *)sub_7FF88C75E530(v60 + 24, v71) + 203LL) == 0 )
      {
        v130 = v61;
        v260 = *(_QWORD *)sub_7FF88C75E530(v60 + 24, v71);
        v239 = v130;
        sub_7FF88C7B0DD0(v260, &v239, v73);
        v131 = v61;
        v262 = *(_QWORD *)sub_7FF88C75E530(v60 + 24, v71);
        v240 = v131;
        sub_7FF88C7B12B0(v262, &v240, v74);
      }
      sub_7FF88C7B3670(v73);
      v74[0] = v74[0] + a7;
      sub_7FF88C7B36C0(v74);
      if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
      {
        if ( *(_BYTE *)(sub_7FF88C6689B0() + 21) != 0 )
          v263 = *(float *)(sub_7FF88C6689B0() + 16);
        else
          v263 = *(float *)(sub_7FF88C6689B0() + 12);
        *(float *)(v59 + 84) = *(float *)(v59 + 84) + (float)(int)v263;
      }
      if ( a4 != *(float *)&dword_7FF88CA69F60 )
        *(float *)(v59 + 80) = *(float *)(v59 + 80) + (float)(int)a4;
      if ( a5 != *(float *)&dword_7FF88CA69F60 )
        *(float *)(v59 + 84) = *(float *)(v59 + 84) + a5;
      *(_BYTE *)(v59 + 96) = 1;
    }
    sub_7FF88C7F7560(v72);
  }
  else if ( v70 == 0 )
  {
    v75 = (int)*a2;
    v76 = (int)a2[1];
    v77 = (int)a2[2];
    v78 = (int)a2[3];
    v264 = sub_7FF88C7B3520(v132);
    v265 = sub_7FF88C6306F0(&v133, *(float *)&dword_7FF88CACAD20, *(float *)&dword_7FF88CA8F544);
    sub_7FF88C637480(v264, v79, v265);
    v79[0] = v79[0] + (float)((float)v75 * v67);
    v12 = sub_7FF88C7D8060(v68, v76);
    v79[1] = v79[1] + (float)(v12 + a5);
    if ( (v338 & 0x400000) != 0 )
    {
      v266 = *(float *)&dword_7FF88CACACD4;
    }
    else
    {
      v267 = *(float *)&dword_7FF88CACACF8 + sub_7FF88C7D8060(v68, v78 + v76);
      v13 = sub_7FF88C7D8060(v68, v76);
      v134 = (float)((float)(v267 - v13) - a5) - a6;
      v135 = dword_7FF88CACACB8;
      v266 = *(float *)sub_7FF88C62B030(&v135, &v134);
    }
    sub_7FF88C6306F0(v80, (float)(v66 + (float)(v67 * (float)v77)) + a7, v266);
    v69 = a5;
    sub_7FF88C7B3670(v79);
    sub_7FF88C7B36C0(v80);
    if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
    {
      if ( *(_BYTE *)(sub_7FF88C6689B0() + 21) != 0 )
        v268 = *(float *)(sub_7FF88C6689B0() + 16);
      else
        v268 = *(float *)(sub_7FF88C6689B0() + 12);
      *(float *)(v59 + 84) = *(float *)(v59 + 84) + (float)(int)v268;
    }
    if ( a4 != *(float *)&dword_7FF88CA69F60 )
      *(float *)(v59 + 80) = *(float *)(v59 + 80) + (float)(int)a4;
    v81[0] = sub_7FF88C7B2C70(a1, *(_QWORD *)v80, v338 | 0x100020u);
    *(_QWORD *)(v81[0] + 44) = *(_QWORD *)v79;
    *(_QWORD *)(v81[0] + 52) = *(_QWORD *)v80;
    *(_QWORD *)(v81[0] + 88) = v60;
    *(_DWORD *)(v81[0] + 296) = (int)*a2;
    *(_DWORD *)(v81[0] + 300) = (int)a2[1];
    *(_DWORD *)(v81[0] + 288) = (int)a2[2];
    *(_DWORD *)(v81[0] + 292) = (int)a2[3];
    *(float *)(v81[0] + 304) = v69;
    *(float *)(v81[0] + 308) = a6;
    *(_BYTE *)(v81[0] + 204) = 0;
    v14 = sub_7FF88C6306F0(&v136, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA771C0);
    sub_7FF88C637480(v79, v137, v14);
    v138 = *v15;
    *(_QWORD *)(v81[0] + 60) = v138;
    sub_7FF88C80A090(v60 + 24, v81);
    sub_7FF88C7B33C0(v81[0]);
    v82 = 0u;
    v270 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v270, &v82);
    v271 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v16) = 1;
    sub_7FF88C8A4380(v271, v16);
    *(_OWORD *)(v59 + 840) = v82;
    *(_BYTE *)(v59 + 96) = 0;
    result = v59;
    *(_BYTE *)(v59 + 97) = 0;
    return result;
  }
  v83 = (int)(float)(v60[11] + *(float *)&dword_7FF88CACAD14);
  v84 = (int)(float)(v60[12] + *(float *)&dword_7FF88CACACAC);
  v85 = (int)(float)((float)(v60[11] + v60[13]) - *(float *)&dword_7FF88CA771A8);
  v86 = (int)(float)((float)(v60[12] + v60[14]) - *(float *)&dword_7FF88CA771A8);
  if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
    v84 = (int)(float)(v60[12] + *(float *)&dword_7FF88CACACAC);
  if ( *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0 || a4 != *(float *)&dword_7FF88CA69F60 )
  {
    v83 = (int)(float)(v60[11] + *(float *)&dword_7FF88CACAD14);
    v85 = (int)(float)((float)(v60[11] + v60[13]) - *(float *)&dword_7FF88CA771A8);
  }
  v272 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v272, &v83);
  v273 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
  LOBYTE(v18) = 1;
  sub_7FF88C8A4380(v273, v18);
  sub_7FF88C7B3710(a1, v338 | 0x100000);
  v87 = sub_7FF88C7B3380();
  *(_QWORD *)(v87 + 88) = v60;
  v274 = (float)v83 > (float)(*(float *)(v87 + 44) + *(float *)(v87 + 52))
      || *(float *)(v87 + 44) > (float)v85
      || (float)v84 > (float)(*(float *)(v87 + 48) + *(float *)(v87 + 56))
      || *(float *)(v87 + 48) > (float)v86;
  v88 = v274;
  if ( v274 )
  {
    v89 = 0u;
    v275 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v275, &v89);
    *(_OWORD *)(v59 + 840) = v89;
    v19 = sub_7FF88C6306F0(&v139, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA771C0);
    return sub_7FF88C7F9AB0(v87 + 60, v19);
  }
  else
  {
    if ( (*(_BYTE *)(sub_7FF88C6689B0() + 40) != 0 || a4 != *(float *)&dword_7FF88CA69F60)
      && a4 != *(float *)&dword_7FF88CA69F60 )
    {
      v90[0] = *(float *)(v87 + 44) - (float)(int)a4;
      v91[0] = v90[0] + *(float *)(v87 + 52);
      v140 = (float)v83;
      v83 = (int)*(float *)sub_7FF88C62B030(&v140, v90);
      v141 = (float)v85;
      v85 = (int)*(float *)sub_7FF88C62B0F0(&v141, v91);
      v276 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v276, &v83);
    }
    sub_7FF88C630740(v92);
    sub_7FF88C5DFF40(v93, v87);
    v277 = v87;
    if ( sub_7FF88C5FF380(v87, asc_7FF88CABD840, 0) != -1 )
    {
      v278 = v87;
      v20 = sub_7FF88C5FF380(v87, asc_7FF88CABD844, 0);
      v279 = sub_7FF88C6026A0(v93, v94, 0, v20);
      sub_7FF88C5E6E50(v93, v279);
      sub_7FF88C592D60(v94);
    }
    if ( (unsigned __int8)sub_7FF88C5FE420(v93) == 0 )
    {
      v280 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
      v281 = sub_7FF88C59A420(v93);
      v282 = qword_7FF88CE16360;
      sub_7FF88C8A2610(v280, v142, qword_7FF88CE16360, v281);
      *(_QWORD *)v92 = *v21;
    }
    v283 = (v338 & 0x20000000) != 0;
    v95 = v283;
    v284 = (v338 & 0x800000) != 0;
    v96 = v284;
    v97 = 23;
    v98 = 40;
    if ( *(_BYTE *)(v87 + 202) != 0 )
      v285 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xA3D41F;
    else
      v285 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0x282828;
    v99 = v285;
    v286 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v287 = sub_7FF88C59A420(v93);
    v288 = qword_7FF88CE16368;
    sub_7FF88C8A2610(v286, &v100, qword_7FF88CE16368, v287);
    v289 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v290 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0x171717;
    v291 = v87 + 52;
    v22 = sub_7FF88C6306F0(&v143, *(float *)&dword_7FF88CA69F88, *(float *)&dword_7FF88CA69F88);
    v148 = *(_QWORD *)sub_7FF88C637420(v291, v144, v22);
    v150 = v148;
    v152 = v148;
    v292 = v87 + 44;
    v23 = sub_7FF88C6306F0(&v145, X, X);
    sub_7FF88C637480(v292, v146, v23);
    v147 = *v24;
    v149 = v147;
    v151 = v147;
    LOBYTE(v48) = 0;
    sub_7FF88C89D7C0(v289, v147, v152, v290, v48);
    v101 = 12;
    v102 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xC0C0C;
    v293 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v155 = *(_QWORD *)sub_7FF88C6306F0(&v153, *(float *)&dword_7FF88CA57BA4, *(float *)(v87 + 56));
    v157 = v155;
    v154 = *(_QWORD *)(v87 + 44);
    v156 = v154;
    LOBYTE(v49) = 0;
    sub_7FF88C89D7C0(v293, v154, v155, v102, v49);
    v294 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v162 = *(_QWORD *)sub_7FF88C6306F0(&v158, *(float *)&dword_7FF88CA57BA4, *(float *)(v87 + 56));
    v164 = v162;
    v295 = v87 + 44;
    v25 = sub_7FF88C6306F0(&v159, *(float *)(v87 + 52) - *(float *)&dword_7FF88CA57BA4, 0.0);
    sub_7FF88C637480(v295, v160, v25);
    v161 = *v26;
    v163 = v161;
    LOBYTE(v50) = 0;
    sub_7FF88C89D7C0(v294, v161, v164, v102, v50);
    v296 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v169 = *(_QWORD *)sub_7FF88C6306F0(&v165, *(float *)&dword_7FF88CA57BA4, *(float *)(v87 + 56));
    v171 = v169;
    v297 = v87 + 44;
    v27 = sub_7FF88C6306F0(&v166, *(float *)&dword_7FF88CA57BA4, 0.0);
    sub_7FF88C637480(v297, v167, v27);
    v168 = *v28;
    v170 = v168;
    LOBYTE(v51) = 0;
    sub_7FF88C89D7C0(v296, v168, v171, v99, v51);
    v298 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v176 = *(_QWORD *)sub_7FF88C6306F0(&v172, *(float *)&dword_7FF88CA57BA4, *(float *)(v87 + 56));
    v178 = v176;
    v299 = v87 + 44;
    v29 = sub_7FF88C6306F0(&v173, *(float *)(v87 + 52) - X, 0.0);
    sub_7FF88C637480(v299, v174, v29);
    v175 = *v30;
    v177 = v175;
    LOBYTE(v52) = 0;
    sub_7FF88C89D7C0(v298, v175, v178, v99, v52);
    v103 = v83;
    v105 = v85;
    v106 = v86;
    if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
    {
      v104 = v84;
    }
    else
    {
      v107 = *((float *)&v100 + 1) + *(float *)&dword_7FF88CA771A8;
      v179 = (float)v84;
      v108 = *(float *)sub_7FF88C62B030(&v179, v87 + 48);
      v180 = v108 - v107;
      v181 = 0;
      v104 = (int)*(float *)sub_7FF88C62B030(&v181, &v180);
    }
    v300 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v300, &v103);
    v109 = v100;
    v110 = *(float *)&dword_7FF88CA771B8 + v92[0];
    v301 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v184 = *(_QWORD *)sub_7FF88C6306F0(v182, *(float *)&dword_7FF88CA69F90, *(float *)&dword_7FF88CA57BA4);
    v186 = v184;
    v183 = *(_QWORD *)(v87 + 44);
    v185 = v183;
    LOBYTE(v53) = 0;
    sub_7FF88C89D7C0(v301, v183, v184, v102, v53);
    v302 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v191 = *(_QWORD *)sub_7FF88C6306F0(&v187, *(float *)(v87 + 52) - v110, *(float *)&dword_7FF88CA57BA4);
    v193 = v191;
    v303 = v87 + 44;
    v31 = sub_7FF88C6306F0(&v188, v110, 0.0);
    sub_7FF88C637480(v303, v189, v31);
    v190 = *v32;
    v192 = v190;
    LOBYTE(v54) = 0;
    sub_7FF88C89D7C0(v302, v190, v193, v102, v54);
    v304 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v198 = *(_QWORD *)sub_7FF88C6306F0(&v194, *(float *)&dword_7FF88CACAC7C, *(float *)&dword_7FF88CA57BA4);
    v200 = v198;
    v305 = v87 + 44;
    v33 = sub_7FF88C6306F0(&v195, *(float *)&dword_7FF88CA57BA4, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v305, v196, v33);
    v197 = *v34;
    v199 = v197;
    LOBYTE(v55) = 0;
    sub_7FF88C89D7C0(v304, v197, v200, v99, v55);
    v306 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v205 = *(_QWORD *)sub_7FF88C6306F0(
                        &v201,
                        (float)(*(float *)(v87 + 52) - *(float *)&dword_7FF88CA57BA4) - v110,
                        *(float *)&dword_7FF88CA57BA4);
    v207 = v205;
    v307 = v87 + 44;
    v35 = sub_7FF88C6306F0(&v202, v110, *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v307, v203, v35);
    v204 = *v36;
    v206 = v204;
    LOBYTE(v56) = 0;
    sub_7FF88C89D7C0(v306, v204, v207, v99, v56);
    v308 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v209 = *(_QWORD *)sub_7FF88C6306F0(&v208, 0.0, 0.0);
    v210 = v209;
    v211 = v209;
    v212 = v209;
    v213 = v209;
    v214 = v209;
    v309 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xF0F0F;
    v310 = qword_7FF88CE16368;
    v311 = (float)(*(float *)(v87 + 48) + (float)(*((float *)&v109 + 1) / *(float *)&dword_7FF88CA8E6CC))
         + *(float *)&dword_7FF88CA57BA4;
    v312 = *(float *)(v87 + 44) + *(float *)&dword_7FF88CA771B0;
    v313 = sub_7FF88C59A420(v93);
    sub_7FF88C8A0C90(v308, v313, v37, v38, 0, v310, 0, v309, v214);
    v111 = 205;
    v314 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v216 = *(_QWORD *)sub_7FF88C6306F0(&v215, 0.0, 0.0);
    v217 = v216;
    v218 = v216;
    v219 = v216;
    v220 = v216;
    v221 = v216;
    v222 = v216;
    if ( *(_BYTE *)(v87 + 201) != 0 )
    {
      v39 = sub_7FF88C6689B0();
      v315 = sub_7FF88C816360(v39);
    }
    else
    {
      v315 = ((unsigned __int8)*(_DWORD *)(v59 + 108) << 24) | 0xCDCDCD;
    }
    v316 = qword_7FF88CE16368;
    v317 = *(float *)(v87 + 48) + (float)(*((float *)&v109 + 1) / *(float *)&dword_7FF88CA8E6CC);
    v318 = *(float *)(v87 + 44) + *(float *)&dword_7FF88CACAC8C;
    v319 = sub_7FF88C59A420(v93);
    sub_7FF88C8A0C90(v314, v319, v40, v41, 0, v316, 0, v315, v222);
    v320 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v320, &v83);
    v321 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v227 = *(_QWORD *)sub_7FF88C6306F0(&v223, *(float *)(v87 + 52), *(float *)&dword_7FF88CA57BA4);
    v229 = v227;
    v322 = v87 + 44;
    v42 = sub_7FF88C6306F0(&v224, 0.0, *(float *)(v87 + 56) - *(float *)&dword_7FF88CA57BA4);
    sub_7FF88C637480(v322, v225, v42);
    v226 = *v43;
    v228 = v226;
    LOBYTE(v57) = 0;
    sub_7FF88C89D7C0(v321, v226, v229, v102, v57);
    v323 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    v234 = *(_QWORD *)sub_7FF88C6306F0(&v230, *(float *)(v87 + 52) - X, *(float *)&dword_7FF88CA57BA4);
    v236 = v234;
    v324 = v87 + 44;
    v44 = sub_7FF88C6306F0(&v231, *(float *)&dword_7FF88CA57BA4, *(float *)(v87 + 56) - X);
    sub_7FF88C637480(v324, v232, v44);
    v233 = *v45;
    v235 = v233;
    LOBYTE(v58) = 0;
    sub_7FF88C89D7C0(v323, v233, v236, v99, v58);
    if ( (*(_DWORD *)(v87 + 40) & 0x400000) != 0 )
    {
      v325 = 2;
    }
    else
    {
      if ( (*(_DWORD *)(v87 + 40) & 1) != 0 )
        v326 = 14;
      else
        v326 = 18;
      v325 = v326;
    }
    v112 = v325;
    v113 = (int)*(float *)(v87 + 44) + 1;
    v114 = (int)(float)(*(float *)(v87 + 48) + (float)v325);
    if ( v95 || v96 )
      v327 = 2;
    else
      v327 = 15;
    v115 = (int)(float)((float)(*(float *)(v87 + 44) + *(float *)(v87 + 52)) - (float)v327);
    v116 = (int)(float)((float)(*(float *)(v87 + 48) + *(float *)(v87 + 56)) - X);
    if ( v113 <= v83 )
      v328 = v83;
    else
      v328 = v113;
    LODWORD(v117) = v328;
    if ( v114 <= v84 )
      v329 = v84;
    else
      v329 = v114;
    DWORD1(v117) = v329;
    if ( v115 >= v85 )
      v330 = v85;
    else
      v330 = v115;
    DWORD2(v117) = v330;
    if ( v116 >= v86 )
      v331 = v86;
    else
      v331 = v116;
    HIDWORD(v117) = v331;
    v332 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v332, &v117);
    v333 = sub_7FF88C635DC0((__int64)&unk_7FF88CE164C8);
    LOBYTE(v46) = 1;
    sub_7FF88C8A4380(v333, v46);
    *(_OWORD *)(v59 + 840) = v117;
    if ( *(_BYTE *)(v87 + 204) == 0 )
    {
      v334 = v60 + 24;
      v237 = sub_7FF88C7B2A10(a1);
      sub_7FF88C80A050(v334, &v237);
      *(_DWORD *)(v87 + 296) = (int)*a2;
      *(_DWORD *)(v87 + 300) = (int)a2[1];
      *(_DWORD *)(v87 + 288) = (int)a2[2];
      *(_DWORD *)(v87 + 292) = (int)a2[3];
      *(_BYTE *)(v87 + 204) = 1;
    }
    v47 = sub_7FF88C6306F0(&v238, *(float *)&dword_7FF88CA771C0, *(float *)&dword_7FF88CA771C0);
    sub_7FF88C7F9AB0(v87 + 60, v47);
    return sub_7FF88C592D60(v93);
  }
}
