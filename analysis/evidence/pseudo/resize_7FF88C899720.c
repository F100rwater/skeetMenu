// sub_7FF88C899720 @ 0x7ff88c899720
__int64 __fastcall sub_7FF88C899720(__int64 a1)
{
  void **v1; // rdi
  __int64 i; // rcx
  void *v4; // [rsp+20h] [rbp-298h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-290h]
  __int64 v6; // [rsp+30h] [rbp-288h]
  __int64 v7; // [rsp+38h] [rbp-280h]
  void *v8; // [rsp+40h] [rbp-278h]
  _BYTE v9[32]; // [rsp+58h] [rbp-260h] BYREF
  _BYTE v10[16]; // [rsp+78h] [rbp-240h] BYREF
  __int64 v11; // [rsp+88h] [rbp-230h]
  __int64 v12; // [rsp+98h] [rbp-220h]
  __int64 v13; // [rsp+A0h] [rbp-218h]
  __int64 v14; // [rsp+A8h] [rbp-210h]
  __int64 v15; // [rsp+B0h] [rbp-208h]
  __int64 v16; // [rsp+B8h] [rbp-200h]
  __int64 v17; // [rsp+C0h] [rbp-1F8h]
  __int64 v18; // [rsp+C8h] [rbp-1F0h]
  __int64 v19; // [rsp+D0h] [rbp-1E8h]
  __int64 v20; // [rsp+D8h] [rbp-1E0h]
  __int64 v21; // [rsp+E0h] [rbp-1D8h]
  __int64 v22; // [rsp+E8h] [rbp-1D0h]
  __int64 v23; // [rsp+F0h] [rbp-1C8h]
  __int64 v24; // [rsp+F8h] [rbp-1C0h]
  __int64 v25; // [rsp+100h] [rbp-1B8h]
  __int64 v26; // [rsp+108h] [rbp-1B0h]
  __int64 v27; // [rsp+110h] [rbp-1A8h]
  __int64 v28; // [rsp+118h] [rbp-1A0h]
  __int64 v29; // [rsp+120h] [rbp-198h]
  __int64 v30; // [rsp+128h] [rbp-190h]
  __int64 v31; // [rsp+130h] [rbp-188h]
  __int64 v32; // [rsp+138h] [rbp-180h]
  __int64 v33; // [rsp+140h] [rbp-178h]
  __int64 v34; // [rsp+148h] [rbp-170h]
  __int64 v35; // [rsp+150h] [rbp-168h]
  __int64 v36; // [rsp+158h] [rbp-160h]
  __int64 v37; // [rsp+160h] [rbp-158h]
  __int64 v38; // [rsp+168h] [rbp-150h]
  __int64 v39; // [rsp+170h] [rbp-148h]
  __int64 v40; // [rsp+178h] [rbp-140h]
  __int64 v41; // [rsp+180h] [rbp-138h]
  __int64 v42; // [rsp+188h] [rbp-130h]
  __int64 v43; // [rsp+190h] [rbp-128h]
  __int64 v44; // [rsp+198h] [rbp-120h]
  __int64 v45; // [rsp+1A0h] [rbp-118h]
  __int64 v46; // [rsp+1A8h] [rbp-110h]
  __int64 v47; // [rsp+1B0h] [rbp-108h]
  __int64 v48; // [rsp+1B8h] [rbp-100h]
  __int64 v49; // [rsp+1C0h] [rbp-F8h]
  __int64 v50; // [rsp+1C8h] [rbp-F0h]
  __int64 v51; // [rsp+1D0h] [rbp-E8h]
  __int64 v52; // [rsp+1D8h] [rbp-E0h]
  __int64 v53; // [rsp+1E0h] [rbp-D8h]
  __int64 v54; // [rsp+1E8h] [rbp-D0h]
  __int64 v55; // [rsp+1F0h] [rbp-C8h]
  __int64 v56; // [rsp+1F8h] [rbp-C0h]
  __int64 v57; // [rsp+200h] [rbp-B8h]
  __int64 v58; // [rsp+208h] [rbp-B0h]
  __int64 v59; // [rsp+210h] [rbp-A8h]
  __int64 v60; // [rsp+218h] [rbp-A0h]
  __int64 v61; // [rsp+220h] [rbp-98h]
  __int64 v62; // [rsp+228h] [rbp-90h]
  __int64 v63; // [rsp+230h] [rbp-88h]
  __int64 v64; // [rsp+238h] [rbp-80h]
  __int64 v65; // [rsp+240h] [rbp-78h]
  __int64 v66; // [rsp+248h] [rbp-70h]
  __int64 v67; // [rsp+250h] [rbp-68h]
  __int64 v68; // [rsp+258h] [rbp-60h]
  __int64 v69; // [rsp+260h] [rbp-58h]
  __int64 v70; // [rsp+268h] [rbp-50h]
  __int64 v71; // [rsp+270h] [rbp-48h]
  __int64 v72; // [rsp+278h] [rbp-40h]
  __int64 v73; // [rsp+280h] [rbp-38h]
  __int64 v74; // [rsp+288h] [rbp-30h]
  __int64 v75; // [rsp+290h] [rbp-28h]
  __int64 v76; // [rsp+298h] [rbp-20h]
  __int64 v77; // [rsp+2A0h] [rbp-18h]

  v1 = &v4;
  for ( i = 164; i != 0; --i )
  {
    *(_DWORD *)v1 = -858993460;
    v1 = (void **)((char *)v1 + 4);
  }
  _CheckForDebuggerJustMyCode(&unk_7FF88CEB18E3);
  sub_7FF88C868A30();
  sub_7FF88C8B7FB0(a1);
  if ( qword_7FF88CE16360 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16360);
    v12 = qword_7FF88CE16360;
    if ( qword_7FF88CE16360 != 0 )
      v45 = sub_7FF88C8B3050(v12, 1);
    else
      v45 = 0;
    qword_7FF88CE16360 = 0;
  }
  if ( qword_7FF88CE16368 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16368);
    v13 = qword_7FF88CE16368;
    if ( qword_7FF88CE16368 != 0 )
      v46 = sub_7FF88C8B3050(v13, 1);
    else
      v46 = 0;
    qword_7FF88CE16368 = 0;
  }
  if ( qword_7FF88CE16370 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16370);
    v14 = qword_7FF88CE16370;
    if ( qword_7FF88CE16370 != 0 )
      v47 = sub_7FF88C8B3050(v14, 1);
    else
      v47 = 0;
    qword_7FF88CE16370 = 0;
  }
  if ( qword_7FF88CE16378 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16378);
    v15 = qword_7FF88CE16378;
    if ( qword_7FF88CE16378 != 0 )
      v48 = sub_7FF88C8B3050(v15, 1);
    else
      v48 = 0;
    qword_7FF88CE16378 = 0;
  }
  if ( qword_7FF88CE16390 != 0 && qword_7FF88CE16390 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16390);
    v16 = qword_7FF88CE16390;
    if ( qword_7FF88CE16390 != 0 )
      v49 = sub_7FF88C8B3050(v16, 1);
    else
      v49 = 0;
  }
  qword_7FF88CE16390 = 0;
  if ( qword_7FF88CE16400 != 0 && qword_7FF88CE16400 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16400);
    v17 = qword_7FF88CE16400;
    if ( qword_7FF88CE16400 != 0 )
      v50 = sub_7FF88C8B3050(v17, 1);
    else
      v50 = 0;
  }
  qword_7FF88CE16400 = 0;
  if ( qword_7FF88CE16388 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16388);
    v18 = qword_7FF88CE16388;
    if ( qword_7FF88CE16388 != 0 )
      v51 = sub_7FF88C8B3050(v18, 1);
    else
      v51 = 0;
    qword_7FF88CE16388 = 0;
  }
  if ( *(_QWORD *)&qword_7FF88CE16398 != 0 )
  {
    sub_7FF88C87BE00(*(_QWORD *)&qword_7FF88CE16398);
    v19 = *(_QWORD *)&qword_7FF88CE16398;
    if ( *(_QWORD *)&qword_7FF88CE16398 != 0 )
      v52 = sub_7FF88C8B3050(v19, 1);
    else
      v52 = 0;
    *(_QWORD *)&qword_7FF88CE16398 = 0;
  }
  if ( *(_QWORD *)&qword_7FF88CE163A0 != 0 )
  {
    sub_7FF88C87BE00(*(_QWORD *)&qword_7FF88CE163A0);
    v20 = *(_QWORD *)&qword_7FF88CE163A0;
    if ( *(_QWORD *)&qword_7FF88CE163A0 != 0 )
      v53 = sub_7FF88C8B3050(v20, 1);
    else
      v53 = 0;
    *(_QWORD *)&qword_7FF88CE163A0 = 0;
  }
  if ( qword_7FF88CE163A8 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163A8);
    v21 = qword_7FF88CE163A8;
    if ( qword_7FF88CE163A8 != 0 )
      v54 = sub_7FF88C8B3050(v21, 1);
    else
      v54 = 0;
    qword_7FF88CE163A8 = 0;
  }
  if ( *(_QWORD *)&qword_7FF88CE163B0 != 0 )
  {
    sub_7FF88C87BE00(*(_QWORD *)&qword_7FF88CE163B0);
    v22 = *(_QWORD *)&qword_7FF88CE163B0;
    if ( *(_QWORD *)&qword_7FF88CE163B0 != 0 )
      v55 = sub_7FF88C8B3050(v22, 1);
    else
      v55 = 0;
    *(_QWORD *)&qword_7FF88CE163B0 = 0;
  }
  if ( qword_7FF88CE163B8 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163B8);
    v23 = qword_7FF88CE163B8;
    if ( qword_7FF88CE163B8 != 0 )
      v56 = sub_7FF88C8B3050(v23, 1);
    else
      v56 = 0;
    qword_7FF88CE163B8 = 0;
  }
  if ( qword_7FF88CE163C0 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163C0);
    v24 = qword_7FF88CE163C0;
    if ( qword_7FF88CE163C0 != 0 )
      v57 = sub_7FF88C8B3050(v24, 1);
    else
      v57 = 0;
    qword_7FF88CE163C0 = 0;
  }
  if ( qword_7FF88CE163C8 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163C8);
    v25 = qword_7FF88CE163C8;
    if ( qword_7FF88CE163C8 != 0 )
      v58 = sub_7FF88C8B3050(v25, 1);
    else
      v58 = 0;
    qword_7FF88CE163C8 = 0;
  }
  if ( qword_7FF88CE163D0 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163D0);
    v26 = qword_7FF88CE163D0;
    if ( qword_7FF88CE163D0 != 0 )
      v59 = sub_7FF88C8B3050(v26, 1);
    else
      v59 = 0;
    qword_7FF88CE163D0 = 0;
  }
  if ( qword_7FF88CE163D8 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163D8);
    v27 = qword_7FF88CE163D8;
    if ( qword_7FF88CE163D8 != 0 )
      v60 = sub_7FF88C8B3050(v27, 1);
    else
      v60 = 0;
    qword_7FF88CE163D8 = 0;
  }
  if ( qword_7FF88CE163E0 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163E0);
    v28 = qword_7FF88CE163E0;
    if ( qword_7FF88CE163E0 != 0 )
      v61 = sub_7FF88C8B3050(v28, 1);
    else
      v61 = 0;
    qword_7FF88CE163E0 = 0;
  }
  if ( qword_7FF88CE163E8 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163E8);
    v29 = qword_7FF88CE163E8;
    if ( qword_7FF88CE163E8 != 0 )
      v62 = sub_7FF88C8B3050(v29, 1);
    else
      v62 = 0;
    qword_7FF88CE163E8 = 0;
  }
  if ( qword_7FF88CE163F0 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163F0);
    v30 = qword_7FF88CE163F0;
    if ( qword_7FF88CE163F0 != 0 )
      v63 = sub_7FF88C8B3050(v30, 1);
    else
      v63 = 0;
    qword_7FF88CE163F0 = 0;
  }
  if ( qword_7FF88CE163F8 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE163F8);
    v31 = qword_7FF88CE163F8;
    if ( qword_7FF88CE163F8 != 0 )
      v64 = sub_7FF88C8B3050(v31, 1);
    else
      v64 = 0;
    qword_7FF88CE163F8 = 0;
  }
  if ( qword_7FF88CE16410 != 0 && qword_7FF88CE16410 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16410);
    v32 = qword_7FF88CE16410;
    if ( qword_7FF88CE16410 != 0 )
      v65 = sub_7FF88C8B3050(v32, 1);
    else
      v65 = 0;
    qword_7FF88CE16410 = 0;
  }
  if ( qword_7FF88CE16418 != 0 && qword_7FF88CE16418 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16418);
    v33 = qword_7FF88CE16418;
    if ( qword_7FF88CE16418 != 0 )
      v66 = sub_7FF88C8B3050(v33, 1);
    else
      v66 = 0;
    qword_7FF88CE16418 = 0;
  }
  if ( qword_7FF88CE16420 != 0 && qword_7FF88CE16420 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16420);
    v34 = qword_7FF88CE16420;
    if ( qword_7FF88CE16420 != 0 )
      v67 = sub_7FF88C8B3050(v34, 1);
    else
      v67 = 0;
    qword_7FF88CE16420 = 0;
  }
  v4 = &unk_7FF88CE164A8;
  v5 = (__int64 *)sub_7FF88C8B5AC0(&unk_7FF88CE164A8);
  v6 = sub_7FF88C8B5B80(v4);
  while ( v5 != (__int64 *)v6 )
  {
    v7 = *v5;
    if ( v7 != 0 && v7 != qword_7FF88CE16388 )
    {
      sub_7FF88C87BE00(v7);
      v35 = v7;
      if ( v7 != 0 )
        v68 = sub_7FF88C8B3050(v35, 1);
      else
        v68 = 0;
    }
    ++v5;
  }
  sub_7FF88C8B6930(&unk_7FF88CE164A8);
  sub_7FF88C73AF80(&unk_7FF88CE16540);
  v8 = &unk_7FF88CE164F0;
  sub_7FF88C8B6320(v9, 8);
  sub_7FF88C8B5A30(v8, v9);
  sub_7FF88C8B6320(v10, 8);
  sub_7FF88C8B5AF0(v8, v10);
  while ( (unsigned __int8)sub_7FF88C8B2A40(v9, v10) != 0 )
  {
    v11 = sub_7FF88C8B2EA0(v9);
    if ( *(_QWORD *)(v11 + 8) != 0 )
    {
      sub_7FF88C87BE00(*(_QWORD *)(v11 + 8));
      v36 = *(_QWORD *)(v11 + 8);
      if ( v36 != 0 )
        v69 = sub_7FF88C8B3050(v36, 1);
      else
        v69 = 0;
    }
    sub_7FF88C8B2F10(v9);
  }
  sub_7FF88C8B67B0(&unk_7FF88CE164F0);
  if ( qword_7FF88CE16428 != 0 && qword_7FF88CE16428 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16428);
    v37 = qword_7FF88CE16428;
    if ( qword_7FF88CE16428 != 0 )
      v70 = sub_7FF88C8B3050(v37, 1);
    else
      v70 = 0;
    qword_7FF88CE16428 = 0;
  }
  if ( qword_7FF88CE16430 != 0 && qword_7FF88CE16430 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16430);
    v38 = qword_7FF88CE16430;
    if ( qword_7FF88CE16430 != 0 )
      v71 = sub_7FF88C8B3050(v38, 1);
    else
      v71 = 0;
    qword_7FF88CE16430 = 0;
  }
  if ( qword_7FF88CE16438 != 0 && qword_7FF88CE16438 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16438);
    v39 = qword_7FF88CE16438;
    if ( qword_7FF88CE16438 != 0 )
      v72 = sub_7FF88C8B3050(v39, 1);
    else
      v72 = 0;
    qword_7FF88CE16438 = 0;
  }
  if ( qword_7FF88CE16440 != 0 && qword_7FF88CE16440 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16440);
    v40 = qword_7FF88CE16440;
    if ( qword_7FF88CE16440 != 0 )
      v73 = sub_7FF88C8B3050(v40, 1);
    else
      v73 = 0;
    qword_7FF88CE16440 = 0;
  }
  if ( qword_7FF88CE16448 != 0 && qword_7FF88CE16448 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16448);
    v41 = qword_7FF88CE16448;
    if ( qword_7FF88CE16448 != 0 )
      v74 = sub_7FF88C8B3050(v41, 1);
    else
      v74 = 0;
    qword_7FF88CE16448 = 0;
  }
  if ( qword_7FF88CE16450 != 0 && qword_7FF88CE16450 != qword_7FF88CE16388 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16450);
    v42 = qword_7FF88CE16450;
    if ( qword_7FF88CE16450 != 0 )
      v75 = sub_7FF88C8B3050(v42, 1);
    else
      v75 = 0;
    qword_7FF88CE16450 = 0;
  }
  if ( qword_7FF88CE16458 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16458);
    v43 = qword_7FF88CE16458;
    if ( qword_7FF88CE16458 != 0 )
      v76 = sub_7FF88C8B3050(v43, 1);
    else
      v76 = 0;
    qword_7FF88CE16458 = 0;
  }
  if ( qword_7FF88CE16460 != 0 )
  {
    sub_7FF88C87BE00(qword_7FF88CE16460);
    v44 = qword_7FF88CE16460;
    if ( qword_7FF88CE16460 != 0 )
      v77 = sub_7FF88C8B3050(v44, 1);
    else
      v77 = 0;
    qword_7FF88CE16460 = 0;
  }
  if ( *(_QWORD *)(a1 + 192) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 192) + 16LL))(*(_QWORD *)(a1 + 192));
    *(_QWORD *)(a1 + 192) = 0;
  }
  if ( *(_QWORD *)(a1 + 184) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 16LL))(*(_QWORD *)(a1 + 184));
    *(_QWORD *)(a1 + 184) = 0;
  }
  if ( *(_QWORD *)(a1 + 176) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 16LL))(*(_QWORD *)(a1 + 176));
    *(_QWORD *)(a1 + 176) = 0;
  }
  if ( *(_QWORD *)(a1 + 168) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 16LL))(*(_QWORD *)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0;
  }
  if ( *(_QWORD *)(a1 + 48) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0;
  }
  if ( *(_QWORD *)(a1 + 56) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 16LL))(*(_QWORD *)(a1 + 56));
    *(_QWORD *)(a1 + 56) = 0;
  }
  if ( *(_QWORD *)(a1 + 64) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 16LL))(*(_QWORD *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0;
  }
  if ( *(_QWORD *)(a1 + 72) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 16LL))(*(_QWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 16LL))(*(_QWORD *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0;
  }
  if ( *(_QWORD *)(a1 + 88) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 16LL))(*(_QWORD *)(a1 + 88));
    *(_QWORD *)(a1 + 88) = 0;
  }
  if ( *(_QWORD *)(a1 + 96) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 16LL))(*(_QWORD *)(a1 + 96));
    *(_QWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 104) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 16LL))(*(_QWORD *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0;
  }
  if ( *(_QWORD *)(a1 + 112) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 16LL))(*(_QWORD *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0;
  }
  if ( *(_QWORD *)(a1 + 120) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 16LL))(*(_QWORD *)(a1 + 120));
    *(_QWORD *)(a1 + 120) = 0;
  }
  if ( *(_QWORD *)(a1 + 128) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 16LL))(*(_QWORD *)(a1 + 128));
    *(_QWORD *)(a1 + 128) = 0;
  }
  if ( *(_QWORD *)(a1 + 136) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 16LL))(*(_QWORD *)(a1 + 136));
    *(_QWORD *)(a1 + 136) = 0;
  }
  if ( *(_QWORD *)(a1 + 144) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 16LL))(*(_QWORD *)(a1 + 144));
    *(_QWORD *)(a1 + 144) = 0;
  }
  *(_BYTE *)(a1 + 212) = 0;
  *(_BYTE *)(a1 + 500) = 0;
  sub_7FF88C69B540(a1 + 213, 0);
  *(_BYTE *)(a1 + 215) = 0;
  *(_QWORD *)(a1 + 216) = 0;
  sub_7FF88C69B540(a1 + 214, 0);
  if ( *(_QWORD *)(a1 + 152) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 16LL))(*(_QWORD *)(a1 + 152));
    *(_QWORD *)(a1 + 152) = 0;
  }
  if ( *(_QWORD *)(a1 + 160) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 16LL))(*(_QWORD *)(a1 + 160));
    *(_QWORD *)(a1 + 160) = 0;
  }
  *(_BYTE *)(a1 + 416) = 0;
  return a1;
}
