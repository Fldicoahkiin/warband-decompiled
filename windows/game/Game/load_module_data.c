// Game::load_module_data(int)  Windows 0x6189a0

void __fastcall FUN_006189a0(int param_1)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int unaff_EBX;
  int *piVar13;
  int iVar14;
  undefined *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint **ppuStack_b64;
  char *pcStack_b60;
  undefined **ppuStack_b5c;
  uint *puStack_b58;
  undefined1 *puStack_b54;
  char *pcStack_b50;
  undefined4 uStack_b4c;
  uint *puStack_b48;
  undefined **ppuVar20;
  undefined1 auStack_b32 [2];
  undefined1 *puStack_b30;
  char *pcStack_b2c;
  char *pcStack_b28;
  undefined1 auStack_b14 [100];
  undefined4 uStack_ab0;
  undefined1 uStack_aac;
  undefined4 uStack_aa8;
  undefined1 uStack_aa4;
  undefined **ppuStack_a20;
  undefined4 uStack_a10;
  undefined1 uStack_a0c;
  undefined1 auStack_9e8 [4];
  int iStack_9e4;
  int iStack_9e0;
  int iStack_9dc;
  undefined **ppuStack_9d8;
  undefined4 uStack_944;
  undefined1 uStack_940;
  undefined4 uStack_93c;
  undefined1 uStack_938;
  undefined **ppuStack_8e4;
  undefined1 auStack_8bc [4];
  int iStack_8b8;
  int iStack_8b4;
  int iStack_8b0;
  undefined **ppuStack_8ac;
  undefined4 uStack_8a4;
  undefined1 uStack_8a0;
  undefined4 uStack_818;
  undefined1 uStack_814;
  undefined4 uStack_810;
  undefined1 uStack_80c;
  undefined **ppuStack_7a8;
  undefined1 uStack_784;
  undefined4 uStack_778;
  undefined1 uStack_774;
  int iStack_758;
  int iStack_754;
  int iStack_750;
  undefined **local_74c;
  undefined4 local_6b8;
  undefined1 local_6b4;
  undefined4 local_6b0;
  undefined1 local_6ac;
  undefined **ppuStack_66c;
  undefined1 auStack_654 [4];
  int iStack_650;
  int iStack_64c;
  int iStack_648;
  undefined **ppuStack_644;
  undefined1 uStack_624;
  undefined4 local_618;
  undefined1 local_614;
  undefined4 uStack_5b0;
  undefined1 uStack_5ac;
  undefined4 uStack_5a8;
  undefined1 uStack_5a4;
  undefined **ppuStack_530;
  int iStack_52c;
  int iStack_528;
  undefined **ppuStack_524;
  undefined1 uStack_51c;
  undefined4 uStack_510;
  undefined1 uStack_50c;
  undefined4 uStack_490;
  undefined1 uStack_48c;
  undefined4 uStack_488;
  undefined1 uStack_484;
  undefined1 uStack_3f8;
  undefined **ppuStack_3f4;
  undefined4 uStack_3f0;
  undefined1 uStack_3ec;
  undefined1 auStack_3e8 [4];
  int iStack_3e4;
  int iStack_3e0;
  undefined **ppuStack_3dc;
  undefined4 uStack_348;
  undefined1 uStack_344;
  undefined4 uStack_340;
  undefined1 uStack_33c;
  undefined **ppuStack_2b8;
  undefined1 uStack_2b0;
  undefined4 uStack_2a8;
  undefined1 uStack_2a4;
  int iStack_274;
  int iStack_270;
  undefined **ppuStack_26c;
  undefined4 uStack_1d8;
  undefined1 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 uStack_1cc;
  undefined1 auStack_170 [12];
  undefined1 auStack_164 [16];
  undefined1 auStack_154 [16];
  undefined1 auStack_144 [12];
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined1 local_120 [60];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [36];
  undefined1 auStack_94 [60];
  undefined4 uStack_58;
  
  pcStack_b28 = (char *)0x6189b8;
  FUN_00452e40();
  pcStack_b28 = (char *)0x6189c4;
  FUN_00452e40();
  local_74c = rglIO_Stream::vftable;
  pcStack_b28 = (char *)0x6189db;
  FUN_00452e40();
  pcStack_b28 = (char *)0x6189e7;
  FUN_00452e40();
  pcStack_b28 = "factions.txt";
  local_6b4 = 0;
  local_6b0 = 0;
  local_614 = 1;
  local_618 = 0;
  local_6b8 = 0;
  local_6ac = 0;
  local_74c = rglInput_text_file_stream::vftable;
  pcStack_b2c = (char *)0x618a2c;
  uVar4 = FUN_00490fe0();
  pcStack_b2c = (char *)0x618a3b;
  pcStack_b28 = (char *)uVar4;
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    pcStack_b2c = "Unable to open %s";
    puStack_b30 = (undefined1 *)0x618a4a;
    pcStack_b28 = (char *)uVar4;
    FUN_00455da0();
  }
  pcStack_b28 = local_120;
  pcStack_b2c = (char *)0x618a68;
  (*(code *)local_74c[0x15])();
  pcStack_b2c = auStack_94;
  puStack_b30 = (undefined1 *)0x618a83;
  (**(code **)(iStack_750 + 0x54))();
  puStack_b30 = auStack_b14;
  (**(code **)(iStack_754 + 0x4c))();
  piVar6 = (int *)(param_1 + 0x14140);
  (**(code **)(iStack_758 + 0x4c))();
  if (0x80 < *piVar6) {
    FUN_00455da0();
  }
  if (*(int *)(param_1 + 0x1413c) != 0) {
    iVar14 = *(int *)(*(int *)(param_1 + 0x1413c) + -4);
    while (iVar14 = iVar14 + -1, -1 < iVar14) {
      FUN_0046c520();
    }
    FUN_00625b52();
    *(undefined4 *)(param_1 + 0x1413c) = 0;
  }
  piVar13 = (int *)0x0;
  iVar14 = *piVar6;
  piVar5 = (int *)FUN_00623e32();
  if (piVar5 != (int *)0x0) {
    piVar13 = piVar5 + 1;
    *piVar5 = iVar14;
    puStack_b48 = (uint *)0x618b6f;
    _vector_constructor_iterator_(piVar13,0xca4,iVar14,FUN_0059b6e0);
  }
  iVar14 = 0;
  *(int **)(param_1 + 0x1413c) = piVar13;
  if (0 < *piVar6) {
    do {
      FUN_005ad300();
      iVar14 = iVar14 + 1;
    } while (iVar14 < *piVar6);
  }
  uStack_624 = 1;
  ppuStack_26c = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  uStack_134 = 1;
  uStack_138 = 0;
  uStack_1d8 = 0;
  uStack_1cc = 0;
  ppuStack_26c = rglInput_text_file_stream::vftable;
  FUN_00490fe0();
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    FUN_00455da0();
  }
  (*(code *)ppuStack_26c[0x13])();
  pcStack_b28 = (char *)0x0;
  puVar15 = &DAT_02da3470;
  while( true ) {
    iVar14 = unaff_EBX;
    if (0x2a < unaff_EBX) {
      iVar14 = 0x2a;
    }
    if (iVar14 <= (int)pcStack_b28) break;
    (**(code **)(iStack_270 + 0x54))();
    piVar6 = (int *)(**(code **)(iStack_274 + 0x54))();
    puStack_b48 = (uint *)0x618cb4;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x4c))();
    uStack_b4c = (char *)0x618cc4;
    puStack_b48 = (uint *)(puVar15 + 0x124);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x4c))();
    uStack_b4c = puVar15 + -0x90;
    pcStack_b50 = (char *)0x618cd4;
    (**(code **)(*piVar6 + 0x54))();
    FUN_00453530();
    FUN_00453530();
    pcStack_b28 = (char *)((int)pcStack_b28 + 1);
    *(uint *)(puVar15 + 0x128) = *(uint *)(puVar15 + 0x124);
    puVar15 = puVar15 + 0x1c4;
  }
  if ((int)pcStack_b28 < 0x2a) {
    puVar18 = &DAT_02da3598 + (int)pcStack_b28 * 0x71;
    do {
      puVar18[-1] = 0;
      *puVar18 = 0;
      puVar18[2] = 0x100;
      puVar18 = puVar18 + 0x71;
    } while ((int)puVar18 < 0x2da7fc0);
  }
  uStack_138 = CONCAT31(uStack_138._1_3_,1);
  FUN_00618910();
  ppuStack_9d8 = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  uStack_940 = 0;
  uStack_93c = 0;
  uStack_8a0 = 1;
  uStack_8a4 = 0;
  uStack_944 = 0;
  uStack_938 = 0;
  ppuStack_9d8 = rglInput_text_file_stream::vftable;
  FUN_00490fe0();
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    FUN_00455da0();
  }
  (*(code *)ppuStack_9d8[0x15])();
  (**(code **)(iStack_9dc + 0x54))();
  puStack_b48 = (uint *)0x618e0c;
  (**(code **)(iStack_9e0 + 0x4c))();
  puVar8 = (uint *)(param_1 + 0x140f4);
  uStack_b4c = (char *)0x618e26;
  puStack_b48 = puVar8;
  (**(code **)(iStack_9e4 + 0x4c))();
  iVar14 = *(int *)(param_1 + 0x140f0);
  if (iVar14 != 0) {
    iVar9 = *(int *)(iVar14 + -4);
    iVar14 = iVar14 + -4;
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      uStack_b4c = (char *)0x618e5d;
      FUN_0046c0b0();
    }
    pcStack_b50 = (char *)0x618e6c;
    uStack_b4c = (char *)iVar14;
    FUN_00625b52();
    *(undefined4 *)(param_1 + 0x140f0) = 0;
  }
  uVar16 = *puVar8;
  uVar11 = -(uint)((int)((ulonglong)uVar16 * 0xfc8 >> 0x20) != 0) |
           (uint)((ulonglong)uVar16 * 0xfc8);
  uStack_b4c = (char *)(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
  pcStack_b50 = (undefined1 *)0x618e9f;
  puVar7 = (uint *)FUN_00623e32();
  if (puVar7 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    *puVar7 = uVar16;
    puVar7 = puVar7 + 1;
    while (uVar16 = uVar16 - 1, -1 < (int)uVar16) {
      uStack_b4c = (char *)0x618ebd;
      FUN_0059b3c0();
    }
  }
  iVar14 = 0;
  *(uint **)(param_1 + 0x140f0) = puVar7;
  if (0 < (int)*puVar8) {
    do {
      uStack_b4c = (char *)&puStack_b30;
      pcStack_b50 = auStack_9e8;
      puStack_b54 = (undefined1 *)0x618efa;
      FUN_0057e240();
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)*puVar8);
  }
  iStack_8b0 = CONCAT31(iStack_8b0._1_3_,1);
  ppuStack_8ac = rglIO_Stream::vftable;
  uStack_b4c = (char *)0x618f24;
  FUN_00452e40();
  uStack_b4c = (char *)0x618f30;
  FUN_00452e40();
  uStack_b4c = "scenes.txt";
  uStack_814 = 0;
  uStack_810 = 0;
  uStack_774 = 1;
  uStack_778 = 0;
  uStack_818 = 0;
  uStack_80c = 0;
  ppuStack_8ac = rglInput_text_file_stream::vftable;
  pcStack_b50 = (char *)0x618f75;
  uVar4 = FUN_00490fe0();
  pcStack_b50 = (char *)0x618f84;
  uStack_b4c = (char *)uVar4;
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    pcStack_b50 = "Unable to open %s";
    puStack_b54 = (undefined1 *)0x618f93;
    uStack_b4c = (char *)uVar4;
    FUN_00455da0();
  }
  uStack_b4c = auStack_144;
  pcStack_b50 = (char *)0x618fb1;
  (*(code *)ppuStack_8ac[0x15])();
  pcStack_b50 = auStack_b8;
  puStack_b54 = (undefined1 *)0x618fcc;
  (**(code **)(iStack_8b0 + 0x54))();
  puStack_b54 = auStack_b32 + -6;
  puStack_b58 = (uint *)0x618fe4;
  (**(code **)(iStack_8b4 + 0x4c))();
  puVar8 = (uint *)(param_1 + 0x14148);
  ppuStack_b5c = (undefined **)0x618ffe;
  puStack_b58 = puVar8;
  (**(code **)(iStack_8b8 + 0x4c))();
  puVar18 = *(undefined4 **)(param_1 + 0x14144);
  *(undefined1 *)(param_1 + 0x1414c) = 0;
  if (puVar18 != (undefined4 *)0x0) {
    ppuStack_b5c = (undefined **)(puVar18 + -1);
    if (puVar18[-1] == 0) {
      pcStack_b60 = (char *)0x619028;
      FUN_00625b52();
    }
    else {
      ppuStack_b5c = (undefined **)0x3;
      pcStack_b60 = (char *)0x619020;
      (**(code **)*puVar18)();
    }
    *(undefined4 *)(param_1 + 0x14144) = 0;
  }
  uVar16 = *puVar8;
  lVar2 = (ulonglong)(uVar16 + 1) * 0x38b0;
  uVar11 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
  ppuStack_b5c = (undefined **)(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
  pcStack_b60 = (char *)0x61905c;
  puVar7 = (uint *)FUN_00623e32();
  if (puVar7 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    *puVar7 = uVar16 + 1;
    puVar7 = puVar7 + 1;
    for (; puStack_b48 = puVar7, -1 < (int)uVar16; uVar16 = uVar16 - 1) {
      ppuStack_b5c = (undefined **)0x61907a;
      FUN_0059b5b0();
      puVar7 = puStack_b48;
    }
  }
  iVar14 = 0;
  *(uint **)(param_1 + 0x14144) = puVar7;
  if (0 < (int)*puVar8) {
    do {
      ppuStack_b5c = (undefined **)auStack_8bc;
      pcStack_b60 = (char *)0x6190b5;
      FUN_00475cc0();
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)*puVar8);
  }
  uStack_784 = 1;
  ppuStack_644 = rglIO_Stream::vftable;
  ppuStack_b5c = (undefined **)0x6190df;
  FUN_00452e40();
  ppuStack_b5c = (undefined **)0x6190eb;
  FUN_00452e40();
  ppuStack_b5c = (undefined **)0x821840;
  uStack_5ac = 0;
  uStack_5a8 = 0;
  uStack_50c = 1;
  uStack_510 = 0;
  uStack_5b0 = 0;
  uStack_5a4 = 0;
  ppuStack_644 = rglInput_text_file_stream::vftable;
  pcStack_b60 = (char *)0x619131;
  uVar4 = FUN_00490fe0();
  pcStack_b60 = (char *)0x619140;
  ppuStack_b5c = (undefined **)uVar4;
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    pcStack_b60 = "Unable to open %s";
    ppuStack_b64 = (uint **)0x61914f;
    ppuStack_b5c = (undefined **)uVar4;
    FUN_00455da0();
  }
  ppuStack_b5c = (undefined **)auStack_154;
  pcStack_b60 = (char *)0x61916d;
  (*(code *)ppuStack_644[0x15])();
  pcStack_b60 = auStack_c8;
  ppuStack_b64 = (uint **)0x619188;
  (**(code **)(iStack_648 + 0x54))();
  ppuStack_b64 = &puStack_b48;
  (**(code **)(iStack_64c + 0x4c))();
  puVar8 = (uint *)(param_1 + 0x14154);
  (**(code **)(iStack_650 + 0x4c))(puVar8);
  iVar14 = *(int *)(param_1 + 0x14150);
  if (iVar14 != 0) {
    iVar9 = *(int *)(iVar14 + -4);
    puStack_b58 = (uint *)(iVar14 + -4);
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      FUN_0046bea0();
    }
    FUN_00625b52(puStack_b58);
    *(undefined4 *)(param_1 + 0x14150) = 0;
  }
  uVar16 = *puVar8;
  uVar11 = -(uint)((int)((ulonglong)uVar16 * 0xcdc >> 0x20) != 0) |
           (uint)((ulonglong)uVar16 * 0xcdc);
  puVar7 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
  if (puVar7 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    *puVar7 = uVar16;
    puVar7 = puVar7 + 1;
    while( true ) {
      uVar16 = uVar16 - 1;
      puStack_b58 = puVar7;
      if ((int)uVar16 < 0) break;
      FUN_0059b530();
      puVar7 = puStack_b58;
    }
  }
  iVar14 = 0;
  *(uint **)(param_1 + 0x14150) = puVar7;
  if (0 < (int)*puVar8) {
    do {
      FUN_0057e6a0(auStack_654);
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)*puVar8);
  }
  uStack_51c = 1;
  FUN_00452e40();
  FUN_00452e40();
  uStack_aac = 0;
  uStack_aa8 = 0;
  uStack_a0c = 1;
  uStack_a10 = 0;
  uStack_ab0 = 0;
  uStack_aa4 = 0;
  ppuVar20 = rglInput_text_file_stream::vftable;
  uVar4 = FUN_00490fe0("info_pages.txt");
  cVar3 = FUN_00439d80(uVar4);
  uStack_b4c = (char *)CONCAT13(cVar3,(undefined3)uStack_b4c);
  if (cVar3 == '\0') {
    *(undefined4 *)(param_1 + 0x1415c) = 0;
  }
  else {
    (*(code *)ppuVar20[0x15])(auStack_164);
    (*(code *)puStack_b48[0x15])(auStack_d8);
    (**(code **)((int)uStack_b4c + 0x4c))(&puStack_b58);
    (**(code **)(pcStack_b50 + 0x4c))(param_1 + 0x1415c);
  }
  iVar14 = *(int *)(param_1 + 0x14158);
  if (iVar14 != 0) {
    iVar9 = *(int *)(iVar14 + -4);
    iVar19 = iVar9 * 0xaf8 + iVar14;
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      FUN_004173f0(iVar19 + -0x908,0x90,0x10,FUN_00452ed0);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      iVar19 = iVar19 + -0xaf8;
    }
    FUN_00625b52(iVar14 + -4);
    *(undefined4 *)(param_1 + 0x14158) = 0;
  }
  uVar16 = *(uint *)(param_1 + 0x1415c);
  uVar11 = -(uint)((int)((ulonglong)uVar16 * 0xaf8 >> 0x20) != 0) |
           (uint)((ulonglong)uVar16 * 0xaf8);
  puVar8 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
  if (puVar8 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    *puVar8 = uVar16;
    puVar7 = puVar8 + 1;
    while( true ) {
      uVar16 = uVar16 - 1;
      puStack_b58 = puVar7;
      if ((int)uVar16 < 0) break;
      FUN_00452e40();
      FUN_00452e40();
      FUN_00452e40();
      _vector_constructor_iterator_(puVar8 + 0x7d,0x90,0x10,FUN_00452e40);
      *(undefined1 *)(puVar8 + 0x2be) = 0;
      puVar8[0x2bd] = 0xffffffff;
      puVar7 = puStack_b58;
      puVar8 = puVar8 + 0x2be;
    }
  }
  iVar14 = 0;
  *(uint **)(param_1 + 0x14158) = puVar7;
  if (0 < *(int *)(param_1 + 0x1415c)) {
    puStack_b58 = (uint *)0x0;
    do {
      puVar17 = (undefined1 *)(*(int *)(param_1 + 0x14158) + (int)puStack_b58);
      (*(code *)ppuVar20[0x15])(puVar17 + 0x120);
      (*(code *)puStack_b48[0x15])(puVar17);
      (**(code **)((int)uStack_b4c + 0x54))(puVar17 + 0x90);
      FUN_00453530();
      FUN_00453530();
      puStack_b58 = puStack_b58 + 0x2be;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(param_1 + 0x1415c));
  }
  if (uStack_b4c._3_1_ != '\0') {
    uStack_a0c = 1;
  }
  ppuStack_3dc = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  iVar14 = 0;
  uStack_344 = 0;
  uStack_340 = 0;
  uStack_2a4 = 1;
  uStack_2a8 = 0;
  uStack_348 = 0;
  uStack_33c = 0;
  ppuStack_3dc = rglInput_text_file_stream::vftable;
  uVar4 = FUN_00490fe0("triggers.txt");
  cVar3 = FUN_00439d80(uVar4);
  if (cVar3 == '\0') {
    FUN_00455da0("Unable to open %s",uVar4);
  }
  (*(code *)ppuStack_3dc[0x15])(auStack_164);
  (**(code **)(iStack_3e0 + 0x54))(auStack_d8);
  (**(code **)(iStack_3e4 + 0x4c))(&puStack_b58);
  FUN_00578b30(auStack_3e8,"Game Triggers");
  uStack_2b0 = 1;
  ppuStack_524 = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  uStack_48c = 0;
  uStack_488 = 0;
  uStack_3ec = 1;
  uStack_3f0 = 0;
  uStack_490 = 0;
  uStack_484 = 0;
  ppuStack_524 = rglInput_text_file_stream::vftable;
  uVar4 = FUN_00490fe0("simple_triggers.txt");
  cVar3 = FUN_00439d80(uVar4);
  if (cVar3 == '\0') {
    FUN_00455da0("Unable to open %s",uVar4);
  }
  (*(code *)ppuStack_524[0x15])(auStack_170);
  (**(code **)(iStack_528 + 0x54))(auStack_e4);
  (**(code **)(iStack_52c + 0x4c))(&ppuStack_b64);
  iVar9 = FUN_004e2300(&ppuStack_530,"Simple trigger",uStack_58);
  uStack_3f8 = 1;
  if (0 < DAT_00dd9bdc) {
    iVar9 = iVar9 * 0xb0;
    iVar19 = 0;
    iVar12 = DAT_00dd9bd8;
    do {
      fVar1 = *(float *)(iVar19 + 0x94 + iVar12);
      if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
        puVar18 = (undefined4 *)(*(int *)(param_1 + 0x140e8) + iVar9);
        *puVar18 = *(undefined4 *)(iVar19 + 0x94 + iVar12);
        *(undefined1 *)(puVar18 + 3) = 0;
        if (puVar18[1] != 0) {
          FUN_00625b52(puVar18[1]);
        }
        puVar10 = (undefined4 *)FUN_00623e32(0x98);
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10[0x24] = 0xffffffff;
        }
        puVar18[1] = puVar10;
        *puVar10 = 1;
        *(undefined4 *)(puVar18[1] + 8) = 1;
        iVar12 = puVar18[1];
        *(int *)(iVar12 + 0x10) = iVar14;
        *(int *)(iVar12 + 0x14) = iVar14 >> 0x1f;
        puVar18[2] = 1;
        iVar9 = iVar9 + 0xb0;
        iVar12 = DAT_00dd9bd8;
      }
      iVar19 = iVar19 + 0x134;
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00dd9bdc);
  }
  *(undefined4 *)(param_1 + 0x1445c) = 0x41b80000;
  ppuStack_530 = rglIO_Input_text_file_stream::vftable;
  *(undefined4 *)(param_1 + 0x14460) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x14464) = 0x40400000;
  *(undefined4 *)(param_1 + 0x14468) = 0x40400000;
  *(undefined4 *)(param_1 + 0x1449c) = 0xc2c80000;
  *(undefined4 *)(param_1 + 0x1446c) = 0x41700000;
  *(undefined4 *)(param_1 + 0x144a0) = 0xc2480000;
  *(undefined4 *)(param_1 + 0x14470) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x14474) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x14478) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x144a4) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x1447c) = 0x41300000;
  *(undefined4 *)(param_1 + 0x144a8) = 0xc2480000;
  *(undefined4 *)(param_1 + 0x14480) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x14484) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14488) = 0xc0400000;
  *(undefined4 *)(param_1 + 0x144ac) = 0xc2c80000;
  *(undefined4 *)(param_1 + 0x144b0) = 0x42480000;
  *(undefined4 *)(param_1 + 0x1448c) = 0x40400000;
  *(undefined4 *)(param_1 + 0x14490) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x14494) = 0xc0a00000;
  *(undefined4 *)(param_1 + 0x14498) = 0xc0400000;
  *(undefined4 *)(param_1 + 0x144b4) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x144b8) = 0x42480000;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_3f4 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_b5c = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_66c = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_8e4 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_a20 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_2b8 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_7a8 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

