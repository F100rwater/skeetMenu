// sub_7FF88C7B76D0 @ 0x7ff88c7b76d0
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
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // r8d
  int v29; // r9d
  __int64 v30; // rax
  int v31; // r8d
  int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  int v37; // [rsp+20h] [rbp-B48h]
  int v38; // [rsp+20h] [rbp-B48h]
  int v39; // [rsp+20h] [rbp-B48h]
  int v40; // [rsp+20h] [rbp-B48h]
  int v41; // [rsp+20h] [rbp-B48h]
  int v42; // [rsp+20h] [rbp-B48h]
  int v43; // [rsp+20h] [rbp-B48h]
  int v44; // [rsp+20h] [rbp-B48h]
  int v45; // [rsp+20h] [rbp-B48h]
  int v46; // [rsp+20h] [rbp-B48h]
  int v47; // [rsp+20h] [rbp-B48h]
  __int64 v48; // [rsp+50h] [rbp-B18h] BYREF
  float *v49; // [rsp+58h] [rbp-B10h]
  __int128 v50; // [rsp+68h] [rbp-B00h] BYREF
  __int64 v51; // [rsp+98h] [rbp-AD0h] BYREF
  int v52; // [rsp+A4h] [rbp-AC4h]
  __int64 v53; // [rsp+B8h] [rbp-AB0h]
  _DWORD v54[8]; // [rsp+D8h] [rbp-A90h] BYREF
  float v55; // [rsp+F8h] [rbp-A70h]
  _BYTE v56[12]; // [rsp+108h] [rbp-A60h] BYREF
  float v57; // [rsp+114h] [rbp-A54h]
  __int64 v58; // [rsp+128h] [rbp-A40h] BYREF
  int v59; // [rsp+134h] [rbp-A34h]
  _BYTE v60[48]; // [rsp+148h] [rbp-A20h] BYREF
  float v61[8]; // [rsp+178h] [rbp-9F0h] BYREF
  __int64 v62; // [rsp+198h] [rbp-9D0h] BYREF
  int v63; // [rsp+1A4h] [rbp-9C4h]
  unsigned int v64; // [rsp+1A8h] [rbp-9C0h]
  int v65; // [rsp+1ACh] [rbp-9BCh]
  int v66; // [rsp+1B0h] [rbp-9B8h]
  float v67[8]; // [rsp+1C8h] [rbp-9A0h] BYREF
  _QWORD v68[4]; // [rsp+1E8h] [rbp-980h] BYREF
  __int64 v69[4]; // [rsp+208h] [rbp-960h] BYREF
  __int128 v70; // [rsp+228h] [rbp-940h] BYREF
  int v71; // [rsp+258h] [rbp-910h] BYREF
  int v72; // [rsp+25Ch] [rbp-90Ch]
  int v73; // [rsp+260h] [rbp-908h]
  int v74; // [rsp+264h] [rbp-904h]
  __int64 v75; // [rsp+278h] [rbp-8F0h]
  bool v76; // [rsp+280h] [rbp-8E8h]
  __int128 v77; // [rsp+298h] [rbp-8D0h] BYREF
  float v78[8]; // [rsp+2C4h] [rbp-8A4h] BYREF
  float v79[9]; // [rsp+2E4h] [rbp-884h] BYREF
  float v80[8]; // [rsp+308h] [rbp-860h] BYREF
  _BYTE v81[48]; // [rsp+328h] [rbp-840h] BYREF
  _BYTE v82[40]; // [rsp+358h] [rbp-810h] BYREF
  bool v83; // [rsp+380h] [rbp-7E8h]
  bool v84; // [rsp+381h] [rbp-7E7h]
  int v85; // [rsp+384h] [rbp-7E4h]
  int v86; // [rsp+388h] [rbp-7E0h]
  unsigned int v87; // [rsp+38Ch] [rbp-7DCh]
  __int64 v88; // [rsp+398h] [rbp-7D0h] BYREF
  int v89; // [rsp+3A4h] [rbp-7C4h]
  unsigned int v90; // [rsp+3A8h] [rbp-7C0h]
  int v91; // [rsp+3B8h] [rbp-7B0h] BYREF
  int v92; // [rsp+3BCh] [rbp-7ACh]
  int v93; // [rsp+3C0h] [rbp-7A8h]
  int v94; // [rsp+3C4h] [rbp-7A4h]
  float v95; // [rsp+3D4h] [rbp-794h]
  float v96; // [rsp+3D8h] [rbp-790h]
  __int64 v97; // [rsp+3E8h] [rbp-780h]
  float v98; // [rsp+3F4h] [rbp-774h]
  int v99; // [rsp+3F8h] [rbp-770h]
  int v100; // [rsp+3FCh] [rbp-76Ch]
  int v101; // [rsp+408h] [rbp-760h]
  int v102; // [rsp+40Ch] [rbp-75Ch]
  int v103; // [rsp+410h] [rbp-758h]
  int v104; // [rsp+414h] [rbp-754h]
  __int128 v105; // [rsp+438h] [rbp-730h] BYREF
  _BYTE v106[24]; // [rsp+460h] [rbp-708h] BYREF
  _BYTE *v107; // [rsp+478h] [rbp-6F0h]
  _BYTE v108[24]; // [rsp+480h] [rbp-6E8h] BYREF
  _BYTE *v109; // [rsp+498h] [rbp-6D0h]
  char v110; // [rsp+4A0h] [rbp-6C8h]
  _BYTE v111[24]; // [rsp+4A8h] [rbp-6C0h] BYREF
  _BYTE v112[24]; // [rsp+4C0h] [rbp-6A8h] BYREF
  _BYTE *v113; // [rsp+4D8h] [rbp-690h]
  _BYTE v114[24]; // [rsp+4E0h] [rbp-688h] BYREF
  _BYTE *v115; // [rsp+4F8h] [rbp-670h]
  _BYTE v116[8]; // [rsp+500h] [rbp-668h] BYREF
  _BYTE v117[8]; // [rsp+508h] [rbp-660h] BYREF
  __int128 v118; // [rsp+510h] [rbp-658h]
  __int128 v119; // [rsp+520h] [rbp-648h]
  _BYTE v120[8]; // [rsp+530h] [rbp-638h] BYREF
  _BYTE v121[8]; // [rsp+538h] [rbp-630h] BYREF
  float v122; // [rsp+540h] [rbp-628h] BYREF
  int v123; // [rsp+544h] [rbp-624h] BYREF
  _BYTE v124[8]; // [rsp+548h] [rbp-620h] BYREF
  _BYTE v125[8]; // [rsp+550h] [rbp-618h] BYREF
  __int64 v126; // [rsp+558h] [rbp-610h]
  _BYTE v127[8]; // [rsp+560h] [rbp-608h] BYREF
  float v128; // [rsp+568h] [rbp-600h] BYREF
  float v129; // [rsp+56Ch] [rbp-5FCh] BYREF
  _BYTE v130[8]; // [rsp+570h] [rbp-5F8h] BYREF
  _BYTE v131[8]; // [rsp+578h] [rbp-5F0h] BYREF
  _BYTE v132[8]; // [rsp+580h] [rbp-5E8h] BYREF
  _BYTE v133[8]; // [rsp+588h] [rbp-5E0h] BYREF
  _BYTE v134[8]; // [rsp+590h] [rbp-5D8h] BYREF
  __int64 v135; // [rsp+598h] [rbp-5D0h]
  __int64 v136; // [rsp+5A0h] [rbp-5C8h]
  __int64 v137; // [rsp+5A8h] [rbp-5C0h]
  __int64 v138; // [rsp+5B0h] [rbp-5B8h]
  __int64 v139; // [rsp+5B8h] [rbp-5B0h]
  __int64 v140; // [rsp+5C0h] [rbp-5A8h]
  _BYTE v141[8]; // [rsp+5C8h] [rbp-5A0h] BYREF
  __int64 v142; // [rsp+5D0h] [rbp-598h]
  __int64 v143; // [rsp+5D8h] [rbp-590h]
  __int64 v144; // [rsp+5E0h] [rbp-588h]
  __int64 v145; // [rsp+5E8h] [rbp-580h]
  _BYTE v146[8]; // [rsp+5F0h] [rbp-578h] BYREF
  _BYTE v147[8]; // [rsp+5F8h] [rbp-570h] BYREF
  _BYTE v148[8]; // [rsp+600h] [rbp-568h] BYREF
  __int64 v149; // [rsp+608h] [rbp-560h]
  __int64 v150; // [rsp+610h] [rbp-558h]
  __int64 v151; // [rsp+618h] [rbp-550h]
  __int64 v152; // [rsp+620h] [rbp-548h]
  _BYTE v153[8]; // [rsp+628h] [rbp-540h] BYREF
  _BYTE v154[8]; // [rsp+630h] [rbp-538h] BYREF
  _BYTE v155[8]; // [rsp+638h] [rbp-530h] BYREF
  __int64 v156; // [rsp+640h] [rbp-528h]
  __int64 v157; // [rsp+648h] [rbp-520h]
  __int64 v158; // [rsp+650h] [rbp-518h]
  __int64 v159; // [rsp+658h] [rbp-510h]
  _BYTE v160[8]; // [rsp+660h] [rbp-508h] BYREF
  _BYTE v161[8]; // [rsp+668h] [rbp-500h] BYREF
  _BYTE v162[8]; // [rsp+670h] [rbp-4F8h] BYREF
  __int64 v163; // [rsp+678h] [rbp-4F0h]
  __int64 v164; // [rsp+680h] [rbp-4E8h]
  __int64 v165; // [rsp+688h] [rbp-4E0h]
  __int64 v166; // [rsp+690h] [rbp-4D8h]
  float v167; // [rsp+698h] [rbp-4D0h] BYREF
  float v168; // [rsp+69Ch] [rbp-4CCh] BYREF
  int v169; // [rsp+6A0h] [rbp-4C8h] BYREF
  _BYTE v170[12]; // [rsp+6A4h] [rbp-4C4h] BYREF
  __int64 v171; // [rsp+6B0h] [rbp-4B8h]
  __int64 v172; // [rsp+6B8h] [rbp-4B0h]
  __int64 v173; // [rsp+6C0h] [rbp-4A8h]
  __int64 v174; // [rsp+6C8h] [rbp-4A0h]
  _BYTE v175[8]; // [rsp+6D0h] [rbp-498h] BYREF
  _BYTE v176[8]; // [rsp+6D8h] [rbp-490h] BYREF
  _BYTE v177[8]; // [rsp+6E0h] [rbp-488h] BYREF
  __int64 v178; // [rsp+6E8h] [rbp-480h]
  __int64 v179; // [rsp+6F0h] [rbp-478h]
  __int64 v180; // [rsp+6F8h] [rbp-470h]
  __int64 v181; // [rsp+700h] [rbp-468h]
  _BYTE v182[8]; // [rsp+708h] [rbp-460h] BYREF
  _BYTE v183[8]; // [rsp+710h] [rbp-458h] BYREF
  _BYTE v184[8]; // [rsp+718h] [rbp-450h] BYREF
  __int64 v185; // [rsp+720h] [rbp-448h]
  __int64 v186; // [rsp+728h] [rbp-440h]
  __int64 v187; // [rsp+730h] [rbp-438h]
  __int64 v188; // [rsp+738h] [rbp-430h]
  _BYTE v189[8]; // [rsp+740h] [rbp-428h] BYREF
  _BYTE v190[8]; // [rsp+748h] [rbp-420h] BYREF
  _BYTE v191[8]; // [rsp+750h] [rbp-418h] BYREF
  __int64 v192; // [rsp+758h] [rbp-410h]
  __int64 v193; // [rsp+760h] [rbp-408h]
  __int64 v194; // [rsp+768h] [rbp-400h]
  __int64 v195; // [rsp+770h] [rbp-3F8h]
  _BYTE v196[8]; // [rsp+778h] [rbp-3F0h] BYREF
  __int64 v197; // [rsp+780h] [rbp-3E8h]
  __int64 v198; // [rsp+788h] [rbp-3E0h]
  __int64 v199; // [rsp+790h] [rbp-3D8h]
  __int64 v200; // [rsp+798h] [rbp-3D0h]
  __int64 v201; // [rsp+7A0h] [rbp-3C8h]
  __int64 v202; // [rsp+7A8h] [rbp-3C0h]
  _BYTE v203[8]; // [rsp+7B0h] [rbp-3B8h] BYREF
  __int64 v204; // [rsp+7B8h] [rbp-3B0h]
  __int64 v205; // [rsp+7C0h] [rbp-3A8h]
  __int64 v206; // [rsp+7C8h] [rbp-3A0h]
  __int64 v207; // [rsp+7D0h] [rbp-398h]
  __int64 v208; // [rsp+7D8h] [rbp-390h]
  __int64 v209; // [rsp+7E0h] [rbp-388h]
  __int64 v210; // [rsp+7E8h] [rbp-380h]
  _BYTE v211[8]; // [rsp+7F0h] [rbp-378h] BYREF
  _BYTE v212[8]; // [rsp+7F8h] [rbp-370h] BYREF
  _BYTE v213[8]; // [rsp+800h] [rbp-368h] BYREF
  __int64 v214; // [rsp+808h] [rbp-360h]
  __int64 v215; // [rsp+810h] [rbp-358h]
  __int64 v216; // [rsp+818h] [rbp-350h]
  __int64 v217; // [rsp+820h] [rbp-348h]
  _BYTE v218[8]; // [rsp+828h] [rbp-340h] BYREF
  _BYTE v219[8]; // [rsp+830h] [rbp-338h] BYREF
  _BYTE v220[8]; // [rsp+838h] [rbp-330h] BYREF
  __int64 v221; // [rsp+840h] [rbp-328h]
  __int64 v222; // [rsp+848h] [rbp-320h]
  __int64 v223; // [rsp+850h] [rbp-318h]
  __int64 v224; // [rsp+858h] [rbp-310h]
  __int64 v225; // [rsp+860h] [rbp-308h] BYREF
  _BYTE v226[8]; // [rsp+868h] [rbp-300h] BYREF
  __int128 v227; // [rsp+870h] [rbp-2F8h] BYREF
  __int128 v228; // [rsp+880h] [rbp-2E8h] BYREF
  __int64 v229; // [rsp+890h] [rbp-2D8h]
  __int64 v231; // [rsp+8A0h] [rbp-2C8h]
  __int64 v232; // [rsp+8A8h] [rbp-2C0h]
  __int64 v234; // [rsp+8B8h] [rbp-2B0h]
  __int64 v235; // [rsp+8C0h] [rbp-2A8h]
  __int64 v237; // [rsp+8D0h] [rbp-298h]
  __int64 v238; // [rsp+8D8h] [rbp-290h]
  __int64 v239; // [rsp+8E0h] [rbp-288h]
  __int64 v241; // [rsp+8F0h] [rbp-278h]
  __int64 v242; // [rsp+8F8h] [rbp-270h]
  __int64 v244; // [rsp+908h] [rbp-260h]
  __int64 v245; // [rsp+910h] [rbp-258h]
  unsigned __int64 v248; // [rsp+928h] [rbp-240h]
  __int64 v250; // [rsp+938h] [rbp-230h]
  float v251; // [rsp+940h] [rbp-228h]
  __int64 v252; // [rsp+948h] [rbp-220h]
  __int64 v253; // [rsp+950h] [rbp-218h]
  int v254; // [rsp+958h] [rbp-210h]
  float v255; // [rsp+95Ch] [rbp-20Ch]
  float v256; // [rsp+960h] [rbp-208h]
  __int64 v258; // [rsp+970h] [rbp-1F8h]
  __int64 v259; // [rsp+978h] [rbp-1F0h]
  __int64 v260; // [rsp+980h] [rbp-1E8h]
  __int64 v261; // [rsp+988h] [rbp-1E0h]
  BOOL v262; // [rsp+990h] [rbp-1D8h]
  __int64 v263; // [rsp+998h] [rbp-1D0h]
  __int64 v264; // [rsp+9A0h] [rbp-1C8h]
  __int64 v265; // [rsp+9A8h] [rbp-1C0h]
  __int64 v266; // [rsp+9B0h] [rbp-1B8h]
  __int64 v267; // [rsp+9B8h] [rbp-1B0h]
  __int64 v268; // [rsp+9C0h] [rbp-1A8h]
  __int64 v269; // [rsp+9C8h] [rbp-1A0h]
  __int64 v270; // [rsp+9D0h] [rbp-198h]
  bool v271; // [rsp+9D8h] [rbp-190h]
  bool v272; // [rsp+9D9h] [rbp-18Fh]
  int v273; // [rsp+9DCh] [rbp-18Ch]
  __int64 v274; // [rsp+9E0h] [rbp-188h]
  __int64 v275; // [rsp+9E8h] [rbp-180h]
  __int64 v276; // [rsp+9F0h] [rbp-178h]
  __int64 v277; // [rsp+9F8h] [rbp-170h]
  unsigned int v278; // [rsp+A00h] [rbp-168h]
  __int64 v279; // [rsp+A08h] [rbp-160h]
  __int64 v280; // [rsp+A10h] [rbp-158h]
  __int64 v281; // [rsp+A18h] [rbp-150h]
  __int64 v282; // [rsp+A20h] [rbp-148h]
  __int64 v283; // [rsp+A28h] [rbp-140h]
  __int64 v284; // [rsp+A30h] [rbp-138h]
  __int64 v285; // [rsp+A38h] [rbp-130h]
  __int64 v286; // [rsp+A40h] [rbp-128h]
  __int64 v287; // [rsp+A48h] [rbp-120h]
  __int64 v288; // [rsp+A50h] [rbp-118h]
  __int64 v289; // [rsp+A58h] [rbp-110h]
  __int64 v290; // [rsp+A60h] [rbp-108h]
  __int64 v291; // [rsp+A68h] [rbp-100h]
  __int64 v292; // [rsp+A70h] [rbp-F8h]
  __int64 v293; // [rsp+A78h] [rbp-F0h]
  __int64 v294; // [rsp+A80h] [rbp-E8h]
  __int64 v295; // [rsp+A88h] [rbp-E0h]
  __int64 v296; // [rsp+A90h] [rbp-D8h]
  int v297; // [rsp+A98h] [rbp-D0h]
  __int64 v298; // [rsp+AA0h] [rbp-C8h]
  float v299; // [rsp+AA8h] [rbp-C0h]
  float v300; // [rsp+AACh] [rbp-BCh]
  __int64 v301; // [rsp+AB0h] [rbp-B8h]
  __int64 v302; // [rsp+AB8h] [rbp-B0h]
  int v303; // [rsp+AC0h] [rbp-A8h]
  __int64 v304; // [rsp+AC8h] [rbp-A0h]
  float v305; // [rsp+AD0h] [rbp-98h]
  float v306; // [rsp+AD4h] [rbp-94h]
  __int64 v307; // [rsp+AD8h] [rbp-90h]
  __int64 v308; // [rsp+AE0h] [rbp-88h]
  __int64 v309; // [rsp+AE8h] [rbp-80h]
  __int64 v310; // [rsp+AF0h] [rbp-78h]
  __int64 v311; // [rsp+AF8h] [rbp-70h]
  __int64 v312; // [rsp+B00h] [rbp-68h]
  int v313; // [rsp+B08h] [rbp-60h]
  int v314; // [rsp+B0Ch] [rbp-5Ch]
  int v315; // [rsp+B10h] [rbp-58h]
  int v316; // [rsp+B14h] [rbp-54h]
  int v317; // [rsp+B18h] [rbp-50h]
  int v318; // [rsp+B1Ch] [rbp-4Ch]
  int v319; // [rsp+B20h] [rbp-48h]
  __int64 v320; // [rsp+B28h] [rbp-40h]
  __int64 v321; // [rsp+B30h] [rbp-38h]
  float *v322; // [rsp+B38h] [rbp-30h]
  int v326; // [rsp+B80h] [rbp+18h]

  v7 = &v48;
  for ( i = 706; i != 0; --i )
  {
    *(_DWORD *)v7 = -858993460;
    v7 = (__int64 *)((char *)v7 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB0EEE);
  v48 = qword_7FF88CE0D2C0;
  v229 = qword_7FF88CE0D2C0 + 8;
  v49 = *(float **)sub_7FF88C75E530(qword_7FF88CE0D2C0 + 8, 0);
  v326 = a3 | 0x20;
  sub_7FF88C7F5C40((unsigned int)&v50, v9, v10, v11, v49[14] - *(float *)&dword_7FF88CACACE0);
  sub_7FF88C6306F0(&v51);
  v52 = dword_7FF88CACACF8;
  v53 = *((_QWORD *)&v50 + 1);
  if ( (v326 & 0x2000000) != 0 )
    v53 = v51;
  sub_7FF88C7F5690(v54);
  v54[7] = v54[0];
  v55 = *(float *)&v54[1];
  sub_7FF88C7D80B0(v56, v54);
  v57 = a5;
  v58 = sub_7FF88C7B2A10(a1);
  if ( v58 != 0 )
  {
    *(float *)(v58 + 304) = a5;
    *(float *)(v58 + 308) = a6;
  }
  if ( v58 != 0 && (unsigned __int8)sub_7FF88C808CE0(v49 + 24) == 0 )
  {
    v59 = 0;
    sub_7FF88C8067B0(v60, 24);
    v107 = v106;
    v231 = sub_7FF88C809150(v49 + 24, v106);
    v232 = v231;
    v109 = v108;
    v234 = sub_7FF88C807030(v49 + 24, v108);
    v235 = v234;
    sub_7FF88C7F1F10(v60, v234, v232, &v58);
    v237 = sub_7FF88C809150(v49 + 24, v111);
    v110 = sub_7FF88C7F8B80(v60, v237);
    sub_7FF88C7F7560(v111);
    if ( v110 != 0 )
    {
      v113 = v112;
      v238 = sub_7FF88C7F42D0(v112, v60);
      v239 = v238;
      v115 = v114;
      v241 = sub_7FF88C807030(v49 + 24, v114);
      v242 = v241;
      v59 = sub_7FF88C7F1160(v241, v239);
    }
    if ( *(_QWORD *)sub_7FF88C75E530(v49 + 24, v59) != 0 )
    {
      v244 = sub_7FF88C7B3520(v116);
      v245 = sub_7FF88C6306F0(v117);
      sub_7FF88C637480(v244, v61, v245);
      sub_7FF88C630740(&v62);
      if ( *(_BYTE *)(*(_QWORD *)sub_7FF88C75E530(v49 + 24, v59) + 203LL) == 0 )
      {
        v118 = v50;
        v248 = *(_QWORD *)sub_7FF88C75E530(v49 + 24, v59);
        v227 = v118;
        sub_7FF88C7B0DD0(v248, (__int64)&v227, v61);
        v119 = v50;
        v250 = *(_QWORD *)sub_7FF88C75E530(v49 + 24, v59);
        v228 = v119;
        sub_7FF88C7B12B0(v250, (__int64)&v228, &v62);
      }
      sub_7FF88C7B3670(v61);
      *(float *)&v62 = *(float *)&v62 + a7;
      sub_7FF88C7B36C0(&v62);
      if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
      {
        if ( *(_BYTE *)(sub_7FF88C6689B0() + 21) != 0 )
          v251 = *(float *)(sub_7FF88C6689B0() + 16);
        else
          v251 = *(float *)(sub_7FF88C6689B0() + 12);
        *(float *)(v48 + 84) = *(float *)(v48 + 84) + (float)(int)v251;
      }
      if ( a4 != *(float *)&dword_7FF88CA69F60 )
        *(float *)(v48 + 80) = *(float *)(v48 + 80) + (float)(int)a4;
      if ( a5 != *(float *)&dword_7FF88CA69F60 )
        *(float *)(v48 + 84) = *(float *)(v48 + 84) + a5;
      *(_BYTE *)(v48 + 96) = 1;
    }
    sub_7FF88C7F7560(v60);
  }
  else if ( v58 == 0 )
  {
    v63 = (int)*a2;
    v64 = (int)a2[1];
    v65 = (int)a2[2];
    v66 = (int)a2[3];
    v252 = sub_7FF88C7B3520(v120);
    v253 = sub_7FF88C6306F0(v121);
    sub_7FF88C637480(v252, v67, v253);
    v67[0] = v67[0] + (float)((float)v63 * v55);
    v12 = sub_7FF88C7D8060(v56, v64);
    v67[1] = v67[1] + (float)(v12 + a5);
    if ( (v326 & 0x400000) != 0 )
    {
      v254 = dword_7FF88CACACD4;
    }
    else
    {
      v255 = *(float *)&dword_7FF88CACACF8 + sub_7FF88C7D8060(v56, v66 + v64);
      v13 = sub_7FF88C7D8060(v56, v64);
      v122 = (float)((float)(v255 - v13) - a5) - a6;
      v123 = dword_7FF88CACACB8;
      v254 = *(_DWORD *)sub_7FF88C62B030(&v123, &v122);
    }
    sub_7FF88C6306F0(v68);
    v57 = a5;
    sub_7FF88C7B3670(v67);
    sub_7FF88C7B36C0(v68);
    if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
    {
      if ( *(_BYTE *)(sub_7FF88C6689B0() + 21) != 0 )
        v256 = *(float *)(sub_7FF88C6689B0() + 16);
      else
        v256 = *(float *)(sub_7FF88C6689B0() + 12);
      *(float *)(v48 + 84) = *(float *)(v48 + 84) + (float)(int)v256;
    }
    if ( a4 != *(float *)&dword_7FF88CA69F60 )
      *(float *)(v48 + 80) = *(float *)(v48 + 80) + (float)(int)a4;
    v69[0] = sub_7FF88C7B2C70(a1, v68[0], v326 | 0x100020u);
    *(_QWORD *)(v69[0] + 44) = *(_QWORD *)v67;
    *(_QWORD *)(v69[0] + 52) = v68[0];
    *(_QWORD *)(v69[0] + 88) = v49;
    *(_DWORD *)(v69[0] + 296) = (int)*a2;
    *(_DWORD *)(v69[0] + 300) = (int)a2[1];
    *(_DWORD *)(v69[0] + 288) = (int)a2[2];
    *(_DWORD *)(v69[0] + 292) = (int)a2[3];
    *(float *)(v69[0] + 304) = v57;
    *(float *)(v69[0] + 308) = a6;
    *(_BYTE *)(v69[0] + 204) = 0;
    v14 = sub_7FF88C6306F0(v124);
    v126 = *(_QWORD *)sub_7FF88C637480(v67, v125, v14);
    *(_QWORD *)(v69[0] + 60) = v126;
    sub_7FF88C80A090(v49 + 24, v69);
    sub_7FF88C7B33C0(v69[0]);
    v70 = 0u;
    v258 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v258, &v70);
    v259 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v15) = 1;
    sub_7FF88C8A4380(v259, v15);
    *(_OWORD *)(v48 + 840) = v70;
    *(_BYTE *)(v48 + 96) = 0;
    result = v48;
    *(_BYTE *)(v48 + 97) = 0;
    return result;
  }
  v71 = (int)(float)(v49[11] + *(float *)&dword_7FF88CACAD14);
  v72 = (int)(float)(v49[12] + *(float *)&dword_7FF88CACACAC);
  v73 = (int)(float)((float)(v49[11] + v49[13]) - *(float *)&dword_7FF88CA771A8);
  v74 = (int)(float)((float)(v49[12] + v49[14]) - *(float *)&dword_7FF88CA771A8);
  if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
    v72 = (int)(float)(v49[12] + *(float *)&dword_7FF88CACACAC);
  if ( *(_BYTE *)(sub_7FF88C6689B0() + 40) != 0 || a4 != *(float *)&dword_7FF88CA69F60 )
  {
    v71 = (int)(float)(v49[11] + *(float *)&dword_7FF88CACAD14);
    v73 = (int)(float)((float)(v49[11] + v49[13]) - *(float *)&dword_7FF88CA771A8);
  }
  v260 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  sub_7FF88C8A3D90(v260, &v71);
  v261 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
  LOBYTE(v17) = 1;
  sub_7FF88C8A4380(v261, v17);
  sub_7FF88C7B3710(a1, v326 | 0x100000u);
  v75 = sub_7FF88C7B3380();
  *(_QWORD *)(v75 + 88) = v49;
  v262 = (float)v71 > (float)(*(float *)(v75 + 44) + *(float *)(v75 + 52))
      || *(float *)(v75 + 44) > (float)v73
      || (float)v72 > (float)(*(float *)(v75 + 48) + *(float *)(v75 + 56))
      || *(float *)(v75 + 48) > (float)v74;
  v76 = v262;
  if ( v262 )
  {
    v77 = 0u;
    v263 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v263, &v77);
    *(_OWORD *)(v48 + 840) = v77;
    v18 = sub_7FF88C6306F0(v127);
    return sub_7FF88C7F9AB0(v75 + 60, v18);
  }
  else
  {
    if ( (*(_BYTE *)(sub_7FF88C6689B0() + 40) != 0 || a4 != *(float *)&dword_7FF88CA69F60)
      && a4 != *(float *)&dword_7FF88CA69F60 )
    {
      v78[0] = *(float *)(v75 + 44) - (float)(int)a4;
      v79[0] = v78[0] + *(float *)(v75 + 52);
      v128 = (float)v71;
      v71 = (int)*(float *)sub_7FF88C62B030(&v128, v78);
      v129 = (float)v73;
      v73 = (int)*(float *)sub_7FF88C62B0F0(&v129, v79);
      v264 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      sub_7FF88C8A3D90(v264, &v71);
    }
    sub_7FF88C630740(v80);
    sub_7FF88C5DFF40(v81, v75);
    v265 = v75;
    if ( sub_7FF88C5FF380(v75, asc_7FF88CABD840, 0) != -1 )
    {
      v266 = v75;
      v19 = sub_7FF88C5FF380(v75, asc_7FF88CABD844, 0);
      v267 = sub_7FF88C6026A0(v81, v82, 0, v19);
      sub_7FF88C5E6E50(v81, v267);
      sub_7FF88C592D60(v82);
    }
    if ( (unsigned __int8)sub_7FF88C5FE420(v81) == 0 )
    {
      v268 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
      v269 = sub_7FF88C59A420(v81);
      v270 = qword_7FF88CE16360;
      *(_QWORD *)v80 = *(_QWORD *)sub_7FF88C8A2610(v268, v130, qword_7FF88CE16360, v269);
    }
    v271 = (v326 & 0x20000000) != 0;
    v83 = v271;
    v272 = (v326 & 0x800000) != 0;
    v84 = v272;
    v85 = 23;
    v86 = 40;
    if ( *(_BYTE *)(v75 + 202) != 0 )
      v273 = ((unsigned __int8)*(_DWORD *)(v48 + 108) << 24) | 0xA3D41F;
    else
      v273 = ((unsigned __int8)*(_DWORD *)(v48 + 108) << 24) | 0x282828;
    v87 = v273;
    v274 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v275 = sub_7FF88C59A420(v81);
    v276 = qword_7FF88CE16368;
    sub_7FF88C8A2610(v274, &v88, qword_7FF88CE16368, v275);
    v277 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v278 = ((unsigned __int8)*(_DWORD *)(v48 + 108) << 24) | 0x171717;
    v279 = v75 + 52;
    v20 = sub_7FF88C6306F0(v131);
    v136 = *(_QWORD *)sub_7FF88C637420(v279, v132, v20);
    v138 = v136;
    v140 = v136;
    v280 = v75 + 44;
    v21 = sub_7FF88C6306F0(v133);
    v135 = *(_QWORD *)sub_7FF88C637480(v280, v134, v21);
    v137 = v135;
    v139 = v135;
    LOBYTE(v37) = 0;
    sub_7FF88C89D7C0(v277, v135, v140, v278, v37);
    v89 = 12;
    v90 = ((unsigned __int8)*(_DWORD *)(v48 + 108) << 24) | 0xC0C0C;
    v281 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v143 = *(_QWORD *)sub_7FF88C6306F0(v141);
    v145 = v143;
    v142 = *(_QWORD *)(v75 + 44);
    v144 = v142;
    LOBYTE(v38) = 0;
    sub_7FF88C89D7C0(v281, v142, v143, v90, v38);
    v282 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v150 = *(_QWORD *)sub_7FF88C6306F0(v146);
    v152 = v150;
    v283 = v75 + 44;
    v22 = sub_7FF88C6306F0(v147);
    v149 = *(_QWORD *)sub_7FF88C637480(v283, v148, v22);
    v151 = v149;
    LOBYTE(v39) = 0;
    sub_7FF88C89D7C0(v282, v149, v152, v90, v39);
    v284 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v157 = *(_QWORD *)sub_7FF88C6306F0(v153);
    v159 = v157;
    v285 = v75 + 44;
    v23 = sub_7FF88C6306F0(v154);
    v156 = *(_QWORD *)sub_7FF88C637480(v285, v155, v23);
    v158 = v156;
    LOBYTE(v40) = 0;
    sub_7FF88C89D7C0(v284, v156, v159, v87, v40);
    v286 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v164 = *(_QWORD *)sub_7FF88C6306F0(v160);
    v166 = v164;
    v287 = v75 + 44;
    v24 = sub_7FF88C6306F0(v161);
    v163 = *(_QWORD *)sub_7FF88C637480(v287, v162, v24);
    v165 = v163;
    LOBYTE(v41) = 0;
    sub_7FF88C89D7C0(v286, v163, v166, v87, v41);
    v91 = v71;
    v93 = v73;
    v94 = v74;
    if ( *(_BYTE *)(sub_7FF88C6689B0() + 20) != 0 )
    {
      v92 = v72;
    }
    else
    {
      v95 = *((float *)&v88 + 1) + *(float *)&dword_7FF88CA771A8;
      v167 = (float)v72;
      v96 = *(float *)sub_7FF88C62B030(&v167, v75 + 48);
      v168 = v96 - v95;
      v169 = 0;
      v92 = (int)*(float *)sub_7FF88C62B030(&v169, &v168);
    }
    v288 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v288, &v91);
    v97 = v88;
    v98 = *(float *)&dword_7FF88CA771B8 + v80[0];
    v289 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v172 = *(_QWORD *)sub_7FF88C6306F0(v170);
    v174 = v172;
    v171 = *(_QWORD *)(v75 + 44);
    v173 = v171;
    LOBYTE(v42) = 0;
    sub_7FF88C89D7C0(v289, v171, v172, v90, v42);
    v290 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v179 = *(_QWORD *)sub_7FF88C6306F0(v175);
    v181 = v179;
    v291 = v75 + 44;
    v25 = sub_7FF88C6306F0(v176);
    v178 = *(_QWORD *)sub_7FF88C637480(v291, v177, v25);
    v180 = v178;
    LOBYTE(v43) = 0;
    sub_7FF88C89D7C0(v290, v178, v181, v90, v43);
    v292 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v186 = *(_QWORD *)sub_7FF88C6306F0(v182);
    v188 = v186;
    v293 = v75 + 44;
    v26 = sub_7FF88C6306F0(v183);
    v185 = *(_QWORD *)sub_7FF88C637480(v293, v184, v26);
    v187 = v185;
    LOBYTE(v44) = 0;
    sub_7FF88C89D7C0(v292, v185, v188, v87, v44);
    v294 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v193 = *(_QWORD *)sub_7FF88C6306F0(v189);
    v195 = v193;
    v295 = v75 + 44;
    v27 = sub_7FF88C6306F0(v190);
    v192 = *(_QWORD *)sub_7FF88C637480(v295, v191, v27);
    v194 = v192;
    LOBYTE(v45) = 0;
    sub_7FF88C89D7C0(v294, v192, v195, v87, v45);
    v296 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v197 = *(_QWORD *)sub_7FF88C6306F0(v196);
    v198 = v197;
    v199 = v197;
    v200 = v197;
    v201 = v197;
    v202 = v197;
    v297 = ((unsigned __int8)*(_DWORD *)(v48 + 108) << 24) | 0xF0F0F;
    v298 = qword_7FF88CE16368;
    v299 = (float)(*(float *)(v75 + 48) + (float)(*((float *)&v97 + 1) / *(float *)&dword_7FF88CA8E6CC))
         + *(float *)&dword_7FF88CA57BA4;
    v300 = *(float *)(v75 + 44) + *(float *)&dword_7FF88CA771B0;
    v301 = sub_7FF88C59A420(v81);
    sub_7FF88C8A0C90(v296, v301, v28, v29, 0, v298, 0, v297, v202);
    v99 = 205;
    v302 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v204 = *(_QWORD *)sub_7FF88C6306F0(v203);
    v205 = v204;
    v206 = v204;
    v207 = v204;
    v208 = v204;
    v209 = v204;
    v210 = v204;
    if ( *(_BYTE *)(v75 + 201) != 0 )
    {
      v30 = sub_7FF88C6689B0();
      v303 = sub_7FF88C816360(v30);
    }
    else
    {
      v303 = ((unsigned __int8)*(_DWORD *)(v48 + 108) << 24) | 0xCDCDCD;
    }
    v304 = qword_7FF88CE16368;
    v305 = *(float *)(v75 + 48) + (float)(*((float *)&v97 + 1) / *(float *)&dword_7FF88CA8E6CC);
    v306 = *(float *)(v75 + 44) + *(float *)&dword_7FF88CACAC8C;
    v307 = sub_7FF88C59A420(v81);
    sub_7FF88C8A0C90(v302, v307, v31, v32, 0, v304, 0, v303, v210);
    v308 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v308, &v71);
    v309 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v215 = *(_QWORD *)sub_7FF88C6306F0(v211);
    v217 = v215;
    v310 = v75 + 44;
    v33 = sub_7FF88C6306F0(v212);
    v214 = *(_QWORD *)sub_7FF88C637480(v310, v213, v33);
    v216 = v214;
    LOBYTE(v46) = 0;
    sub_7FF88C89D7C0(v309, v214, v217, v90, v46);
    v311 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    v222 = *(_QWORD *)sub_7FF88C6306F0(v218);
    v224 = v222;
    v312 = v75 + 44;
    v34 = sub_7FF88C6306F0(v219);
    v221 = *(_QWORD *)sub_7FF88C637480(v312, v220, v34);
    v223 = v221;
    LOBYTE(v47) = 0;
    sub_7FF88C89D7C0(v311, v221, v224, v87, v47);
    if ( (*(_DWORD *)(v75 + 40) & 0x400000) != 0 )
    {
      v313 = 2;
    }
    else
    {
      if ( (*(_DWORD *)(v75 + 40) & 1) != 0 )
        v314 = 14;
      else
        v314 = 18;
      v313 = v314;
    }
    v100 = v313;
    v101 = (int)*(float *)(v75 + 44) + 1;
    v102 = (int)(float)(*(float *)(v75 + 48) + (float)v313);
    if ( v83 || v84 )
      v315 = 2;
    else
      v315 = 15;
    v103 = (int)(float)((float)(*(float *)(v75 + 44) + *(float *)(v75 + 52)) - (float)v315);
    v104 = (int)(float)((float)(*(float *)(v75 + 48) + *(float *)(v75 + 56)) - X);
    if ( v101 <= v71 )
      v316 = v71;
    else
      v316 = v101;
    LODWORD(v105) = v316;
    if ( v102 <= v72 )
      v317 = v72;
    else
      v317 = v102;
    DWORD1(v105) = v317;
    if ( v103 >= v73 )
      v318 = v73;
    else
      v318 = v103;
    DWORD2(v105) = v318;
    if ( v104 >= v74 )
      v319 = v74;
    else
      v319 = v104;
    HIDWORD(v105) = v319;
    v320 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    sub_7FF88C8A3D90(v320, &v105);
    v321 = sub_7FF88C635DC0(&unk_7FF88CE164C8);
    LOBYTE(v35) = 1;
    sub_7FF88C8A4380(v321, v35);
    *(_OWORD *)(v48 + 840) = v105;
    if ( *(_BYTE *)(v75 + 204) == 0 )
    {
      v322 = v49 + 24;
      v225 = sub_7FF88C7B2A10(a1);
      sub_7FF88C80A050(v322, &v225);
      *(_DWORD *)(v75 + 296) = (int)*a2;
      *(_DWORD *)(v75 + 300) = (int)a2[1];
      *(_DWORD *)(v75 + 288) = (int)a2[2];
      *(_DWORD *)(v75 + 292) = (int)a2[3];
      *(_BYTE *)(v75 + 204) = 1;
    }
    v36 = sub_7FF88C6306F0(v226);
    sub_7FF88C7F9AB0(v75 + 60, v36);
    return sub_7FF88C592D60(v81);
  }
}
