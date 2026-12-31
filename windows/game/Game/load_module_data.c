// Game::load_module_data(int)  Windows 0x6189a0

void __fastcall FUN_006189a0(int param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int **ppiStack_b5c;
  int *piStack_b50;
  int iStack_b4c;
  int iStack_b44;
  char cStack_b41;
  int *piStack_b40;
  undefined **ppuVar16;
  undefined1 uStack_b25;
  int iStack_b10;
  undefined4 auStack_a98 [32];
  undefined **ppuStack_a18;
  undefined4 uStack_a08;
  undefined1 uStack_a04;
  int iStack_9dc;
  int iStack_9d8;
  int iStack_9d4;
  undefined **ppuStack_9d0;
  undefined4 auStack_9cc [36];
  undefined4 uStack_93c;
  undefined1 uStack_938;
  undefined4 uStack_934;
  undefined1 uStack_930;
  undefined4 auStack_92c [20];
  undefined **ppuStack_8dc;
  int iStack_8b0;
  int iStack_8ac;
  int iStack_8a8;
  undefined **ppuStack_8a4;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined1 uStack_898;
  undefined4 uStack_810;
  undefined1 uStack_80c;
  undefined4 uStack_808;
  undefined1 uStack_804;
  undefined4 auStack_800 [24];
  undefined **ppuStack_7a0;
  undefined1 uStack_77c;
  undefined4 uStack_770;
  undefined1 uStack_76c;
  int iStack_750;
  undefined **local_74c;
  int local_748;
  int iStack_744;
  undefined4 local_6b8;
  undefined1 local_6b4;
  undefined4 local_6b0;
  undefined1 local_6ac;
  undefined4 local_6a8 [17];
  undefined **ppuStack_664;
  undefined1 auStack_64c [4];
  int iStack_648;
  int iStack_644;
  int iStack_640;
  undefined **ppuStack_63c;
  undefined4 auStack_638 [7];
  undefined1 uStack_61c;
  undefined4 local_618;
  undefined1 local_614;
  undefined4 uStack_5a8;
  undefined1 uStack_5a4;
  undefined4 uStack_5a0;
  undefined1 uStack_59c;
  undefined4 auStack_598 [28];
  undefined **ppuStack_528;
  int iStack_524;
  int iStack_520;
  undefined **ppuStack_51c;
  undefined4 uStack_518;
  undefined1 uStack_514;
  undefined4 uStack_508;
  undefined1 uStack_504;
  undefined4 uStack_488;
  undefined1 uStack_484;
  undefined4 uStack_480;
  undefined1 uStack_47c;
  undefined4 auStack_478 [34];
  undefined1 uStack_3f0;
  undefined **ppuStack_3ec;
  undefined4 uStack_3e8;
  undefined1 uStack_3e4;
  undefined1 auStack_3e0 [4];
  int iStack_3dc;
  int iStack_3d8;
  undefined **ppuStack_3d4;
  undefined4 auStack_3d0 [36];
  undefined4 uStack_340;
  undefined1 uStack_33c;
  undefined4 uStack_338;
  undefined1 uStack_334;
  undefined4 auStack_330 [32];
  undefined **ppuStack_2b0;
  undefined1 uStack_2a8;
  undefined4 uStack_2a0;
  undefined1 uStack_29c;
  int iStack_26c;
  int iStack_268;
  undefined **ppuStack_264;
  undefined4 auStack_260 [36];
  undefined4 uStack_1d0;
  undefined1 uStack_1cc;
  undefined4 uStack_1c8;
  undefined1 uStack_1c4;
  undefined4 auStack_1c0 [22];
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [32];
  undefined1 auStack_13c [12];
  undefined4 uStack_130;
  undefined1 uStack_12c;
  undefined4 local_120 [17];
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined4 local_90 [16];
  undefined4 uStack_50;
  
  FUN_00452e40(local_120);
  FUN_00452e40(local_90);
  local_74c = rglIO_Stream::vftable;
  FUN_00452e40(&local_748);
  FUN_00452e40(local_6a8);
  local_6b4 = 0;
  local_6b0 = 0;
  local_614 = 1;
  local_618 = 0;
  local_6b8 = 0;
  local_6ac = 0;
  local_74c = rglInput_text_file_stream::vftable;
  cVar2 = FUN_00490fe0();
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    FUN_00455da0("Unable to open %s",cVar2);
  }
  (**(code **)(iStack_744 + 0x54))();
  (**(code **)(local_748 + 0x54))();
  (*(code *)local_74c[0x13])();
  piVar5 = (int *)(param_1 + 0x14140);
  (**(code **)(iStack_750 + 0x4c))();
  if (0x80 < *piVar5) {
    FUN_00455da0("Too Many Factions: %d (Max should be %d)",(char)*piVar5);
  }
  if (*(int *)(param_1 + 0x1413c) != 0) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x1413c) + -4);
    while (iVar11 = iVar11 + -1, -1 < iVar11) {
      FUN_0046c520();
    }
    FUN_00625b52();
    *(undefined4 *)(param_1 + 0x1413c) = 0;
  }
  piVar6 = (int *)0x0;
  iVar11 = *piVar5;
  piVar4 = (int *)FUN_00623e32();
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4 + 1;
    *piVar4 = iVar11;
    piStack_b40 = (int *)0x618b6f;
    _vector_constructor_iterator_(piVar6,0xca4,iVar11,FUN_0059b6e0);
  }
  iVar11 = 0;
  *(int **)(param_1 + 0x1413c) = piVar6;
  if (0 < *piVar5) {
    do {
      FUN_005ad300();
      iVar11 = iVar11 + 1;
    } while (iVar11 < *piVar5);
  }
  uStack_61c = 1;
  ppuStack_264 = rglIO_Stream::vftable;
  FUN_00452e40(auStack_260);
  FUN_00452e40(auStack_1c0);
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_12c = 1;
  uStack_130 = 0;
  uStack_1d0 = 0;
  uStack_1c4 = 0;
  ppuStack_264 = rglInput_text_file_stream::vftable;
  cVar2 = FUN_00490fe0();
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    FUN_00455da0("Unable to open %s",cVar2);
  }
  (*(code *)ppuStack_264[0x13])();
  iVar11 = 0;
  puVar12 = &DAT_02da3470;
  while( true ) {
    iVar9 = iStack_b10;
    if (0x2a < iStack_b10) {
      iVar9 = 0x2a;
    }
    if (iVar9 <= iVar11) break;
    (**(code **)(iStack_268 + 0x54))();
    piVar5 = (int *)(**(code **)(iStack_26c + 0x54))();
    piStack_b40 = (int *)0x618cb4;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x4c))();
    piStack_b40 = (int *)(puVar12 + 0x124);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x4c))();
    (**(code **)(*piVar5 + 0x54))();
    FUN_00453530();
    FUN_00453530();
    iVar11 = iVar11 + 1;
    *(int *)(puVar12 + 0x128) = *(int *)(puVar12 + 0x124);
    puVar12 = puVar12 + 0x1c4;
  }
  if (iVar11 < 0x2a) {
    puVar14 = &DAT_02da3598 + iVar11 * 0x71;
    do {
      puVar14[-1] = 0;
      *puVar14 = 0;
      puVar14[2] = 0x100;
      puVar14 = puVar14 + 0x71;
    } while ((int)puVar14 < 0x2da7fc0);
  }
  uStack_130 = CONCAT31(uStack_130._1_3_,1);
  FUN_00618910();
  ppuStack_9d0 = rglIO_Stream::vftable;
  FUN_00452e40(auStack_9cc);
  FUN_00452e40(auStack_92c);
  uStack_938 = 0;
  uStack_934 = 0;
  uStack_898 = 1;
  uStack_89c = 0;
  uStack_93c = 0;
  uStack_930 = 0;
  ppuStack_9d0 = rglInput_text_file_stream::vftable;
  cVar2 = FUN_00490fe0();
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    FUN_00455da0("Unable to open %s",cVar2);
  }
  (*(code *)ppuStack_9d0[0x15])();
  (**(code **)(iStack_9d4 + 0x54))();
  piStack_b40 = (int *)0x618e0c;
  (**(code **)(iStack_9d8 + 0x4c))();
  piVar5 = (int *)(param_1 + 0x140f4);
  piStack_b40 = piVar5;
  (**(code **)(iStack_9dc + 0x4c))();
  if (*(int *)(param_1 + 0x140f0) != 0) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x140f0) + -4);
    while (iVar11 = iVar11 + -1, -1 < iVar11) {
      FUN_0046c0b0();
    }
    FUN_00625b52();
    *(undefined4 *)(param_1 + 0x140f0) = 0;
  }
  iVar11 = *piVar5;
  piVar6 = (int *)FUN_00623e32();
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *piVar6 = iVar11;
    piVar6 = piVar6 + 1;
    while (iVar11 = iVar11 + -1, -1 < iVar11) {
      FUN_0059b3c0();
    }
  }
  iVar11 = 0;
  *(int **)(param_1 + 0x140f0) = piVar6;
  if (0 < *piVar5) {
    do {
      iStack_b4c = 0x618efa;
      FUN_0057e240();
      iVar11 = iVar11 + 1;
    } while (iVar11 < *piVar5);
  }
  iStack_8a8 = CONCAT31(iStack_8a8._1_3_,1);
  ppuStack_8a4 = rglIO_Stream::vftable;
  FUN_00452e40(&uStack_8a0);
  FUN_00452e40(auStack_800);
  uStack_80c = 0;
  uStack_808 = 0;
  uStack_76c = 1;
  uStack_770 = 0;
  uStack_810 = 0;
  uStack_804 = 0;
  ppuStack_8a4 = rglInput_text_file_stream::vftable;
  cVar2 = FUN_00490fe0();
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    iStack_b4c = 0x618f93;
    FUN_00455da0("Unable to open %s",cVar2);
  }
  (*(code *)ppuStack_8a4[0x15])();
  puVar13 = auStack_b0;
  iStack_b4c = 0x618fcc;
  (**(code **)(iStack_8a8 + 0x54))();
  iStack_b4c = (int)register0x00000010 + -0xb30;
  piStack_b50 = (int *)0x618fe4;
  (**(code **)(iStack_8ac + 0x4c))();
  piVar5 = (int *)(param_1 + 0x14148);
  piStack_b50 = piVar5;
  (**(code **)(iStack_8b0 + 0x4c))();
  puVar14 = *(undefined4 **)(param_1 + 0x14144);
  *(undefined1 *)(param_1 + 0x1414c) = 0;
  if (puVar14 != (undefined4 *)0x0) {
    if (puVar14[-1] == 0) {
      FUN_00625b52();
    }
    else {
      (**(code **)*puVar14)();
    }
    *(undefined4 *)(param_1 + 0x14144) = 0;
  }
  iVar11 = *piVar5;
  piVar6 = (int *)FUN_00623e32();
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *piVar6 = iVar11 + 1;
    piVar6 = piVar6 + 1;
    for (; piStack_b40 = piVar6, -1 < iVar11; iVar11 = iVar11 + -1) {
      FUN_0059b5b0();
      piVar6 = piStack_b40;
    }
  }
  iVar11 = 0;
  *(int **)(param_1 + 0x14144) = piVar6;
  if (0 < *piVar5) {
    do {
      FUN_00475cc0();
      iVar11 = iVar11 + 1;
    } while (iVar11 < *piVar5);
  }
  uStack_77c = 1;
  ppuStack_63c = rglIO_Stream::vftable;
  FUN_00452e40(auStack_638);
  FUN_00452e40(auStack_598);
  uStack_5a4 = 0;
  uStack_5a0 = 0;
  uStack_504 = 1;
  uStack_508 = 0;
  uStack_5a8 = 0;
  uStack_59c = 0;
  ppuStack_63c = rglInput_text_file_stream::vftable;
  cVar2 = FUN_00490fe0();
  cVar3 = FUN_00439d80();
  if (cVar3 == '\0') {
    ppiStack_b5c = (int **)0x61914f;
    FUN_00455da0("Unable to open %s",cVar2);
  }
  (*(code *)ppuStack_63c[0x15])();
  ppiStack_b5c = (int **)0x619188;
  (**(code **)(iStack_640 + 0x54))();
  ppiStack_b5c = &piStack_b40;
  (**(code **)(iStack_644 + 0x4c))();
  piVar5 = (int *)(param_1 + 0x14154);
  (**(code **)(iStack_648 + 0x4c))(piVar5);
  iVar11 = *(int *)(param_1 + 0x14150);
  if (iVar11 != 0) {
    iVar9 = *(int *)(iVar11 + -4);
    piStack_b50 = (int *)(iVar11 + -4);
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      FUN_0046bea0();
    }
    FUN_00625b52(piStack_b50);
    *(undefined4 *)(param_1 + 0x14150) = 0;
  }
  iVar11 = *piVar5;
  piVar6 = (int *)FUN_00623e32();
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *piVar6 = iVar11;
    piVar6 = piVar6 + 1;
    while( true ) {
      iVar11 = iVar11 + -1;
      piStack_b50 = piVar6;
      if (iVar11 < 0) break;
      FUN_0059b530();
      piVar6 = piStack_b50;
    }
  }
  iVar11 = 0;
  *(int **)(param_1 + 0x14150) = piVar6;
  if (0 < *piVar5) {
    do {
      FUN_0057e6a0(auStack_64c);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *piVar5);
  }
  uStack_514 = 1;
  FUN_00452e40((undefined4 *)((int)register0x00000010 + -0xb38));
  FUN_00452e40(auStack_a98);
  uStack_a04 = 1;
  uStack_a08 = 0;
  ppuVar16 = rglInput_text_file_stream::vftable;
  uVar7 = FUN_00490fe0("info_pages.txt");
  cVar2 = FUN_00439d80(uVar7);
  iStack_b44 = CONCAT13(cVar2,(int3)auStack_13c);
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x1415c) = 0;
  }
  else {
    (*(code *)ppuVar16[0x15])(auStack_15c);
    (*(code *)piStack_b40[0x15])(auStack_d0);
    (**(code **)(iStack_b44 + 0x4c))(&piStack_b50);
    (**(code **)(puVar13 + 0x4c))(param_1 + 0x1415c);
  }
  iVar11 = *(int *)(param_1 + 0x14158);
  if (iVar11 != 0) {
    iVar9 = *(int *)(iVar11 + -4);
    iVar15 = iVar9 * 0xaf8 + iVar11;
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      FUN_004173f0(iVar15 + -0x908,0x90,0x10,FUN_00452ed0);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      iVar15 = iVar15 + -0xaf8;
    }
    FUN_00625b52(iVar11 + -4);
    *(undefined4 *)(param_1 + 0x14158) = 0;
  }
  iVar11 = *(int *)(param_1 + 0x1415c);
  piVar5 = (int *)FUN_00623e32();
  if (piVar5 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar4 = piVar5 + 1;
    *piVar5 = iVar11;
    piVar6 = piVar4;
    while( true ) {
      iVar11 = iVar11 + -1;
      piStack_b50 = piVar6;
      if (iVar11 < 0) break;
      FUN_00452e40(piVar4);
      FUN_00452e40(piVar5 + 0x25);
      FUN_00452e40(piVar5 + 0x49);
      _vector_constructor_iterator_(piVar5 + 0x7d,0x90,0x10,FUN_00452e40);
      *(undefined1 *)(piVar5 + 0x2be) = 0;
      piVar5[0x2bd] = -1;
      piVar4 = piVar4 + 0x2be;
      piVar6 = piStack_b50;
      piVar5 = piVar5 + 0x2be;
    }
  }
  iVar11 = 0;
  *(int **)(param_1 + 0x14158) = piVar6;
  if (0 < *(int *)(param_1 + 0x1415c)) {
    piStack_b50 = (int *)0x0;
    do {
      puVar13 = (undefined1 *)(*(int *)(param_1 + 0x14158) + (int)piStack_b50);
      (*(code *)ppuVar16[0x15])(puVar13 + 0x120);
      (*(code *)piStack_b40[0x15])(puVar13);
      (**(code **)(iStack_b44 + 0x54))(puVar13 + 0x90);
      FUN_00453530();
      FUN_00453530();
      piStack_b50 = piStack_b50 + 0x2be;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0x1415c));
  }
  if (cVar2 != '\0') {
    uStack_a04 = 1;
  }
  ppuStack_3d4 = rglIO_Stream::vftable;
  FUN_00452e40(auStack_3d0);
  FUN_00452e40(auStack_330);
  iVar11 = 0;
  uStack_33c = 0;
  uStack_338 = 0;
  uStack_29c = 1;
  uStack_2a0 = 0;
  uStack_340 = 0;
  uStack_334 = 0;
  ppuStack_3d4 = rglInput_text_file_stream::vftable;
  uVar7 = FUN_00490fe0("triggers.txt");
  cVar2 = FUN_00439d80(uVar7);
  if (cVar2 == '\0') {
    FUN_00455da0("Unable to open %s",(char)uVar7);
  }
  (*(code *)ppuStack_3d4[0x15])(auStack_15c);
  (**(code **)(iStack_3d8 + 0x54))(auStack_d0);
  (**(code **)(iStack_3dc + 0x4c))(&piStack_b50);
  FUN_00578b30(auStack_3e0,"Game Triggers");
  uStack_2a8 = 1;
  ppuStack_51c = rglIO_Stream::vftable;
  FUN_00452e40(&uStack_518);
  FUN_00452e40(auStack_478);
  uStack_484 = 0;
  uStack_480 = 0;
  uStack_3e4 = 1;
  uStack_3e8 = 0;
  uStack_488 = 0;
  uStack_47c = 0;
  ppuStack_51c = rglInput_text_file_stream::vftable;
  uVar7 = FUN_00490fe0("simple_triggers.txt");
  cVar2 = FUN_00439d80(uVar7);
  if (cVar2 == '\0') {
    FUN_00455da0("Unable to open %s",(char)uVar7);
  }
  (*(code *)ppuStack_51c[0x15])(auStack_168);
  (**(code **)(iStack_520 + 0x54))(auStack_dc);
  (**(code **)(iStack_524 + 0x4c))(&ppiStack_b5c);
  iVar9 = FUN_004e2300(&ppuStack_528,"Simple trigger",uStack_50);
  uStack_3f0 = 1;
  if (0 < DAT_00dd9bdc) {
    iVar9 = iVar9 * 0xb0;
    iVar15 = 0;
    iVar10 = DAT_00dd9bd8;
    do {
      fVar1 = *(float *)(iVar15 + 0x94 + iVar10);
      if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
        puVar14 = (undefined4 *)(*(int *)(param_1 + 0x140e8) + iVar9);
        *puVar14 = *(undefined4 *)(iVar15 + 0x94 + iVar10);
        *(undefined1 *)(puVar14 + 3) = 0;
        if (puVar14[1] != 0) {
          FUN_00625b52(puVar14[1]);
        }
        puVar8 = (undefined4 *)FUN_00623e32();
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8[0x24] = 0xffffffff;
        }
        puVar14[1] = puVar8;
        *puVar8 = 1;
        *(undefined4 *)(puVar14[1] + 8) = 1;
        iVar10 = puVar14[1];
        *(int *)(iVar10 + 0x10) = iVar11;
        *(int *)(iVar10 + 0x14) = iVar11 >> 0x1f;
        puVar14[2] = 1;
        iVar9 = iVar9 + 0xb0;
        iVar10 = DAT_00dd9bd8;
      }
      iVar15 = iVar15 + 0x134;
      iVar11 = iVar11 + 1;
    } while (iVar11 < DAT_00dd9bdc);
  }
  *(undefined4 *)(param_1 + 0x1445c) = 0x41b80000;
  ppuStack_528 = rglIO_Input_text_file_stream::vftable;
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
  ppuStack_3ec = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_664 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_8dc = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_a18 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_2b0 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  ppuStack_7a0 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

