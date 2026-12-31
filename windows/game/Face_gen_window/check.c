// Face_gen_window::check(float)  Windows 0x5f2a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f2a80(int param_1)

{
  int *this;
  float fVar1;
  int *piVar2;
  char cVar3;
  code *pcVar4;
  BOOL BVar5;
  char *pcVar6;
  HGLOBAL hMem;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int unaff_EDI;
  int iVar14;
  float10 fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 auStack_3de [6];
  undefined4 *local_3d8;
  float fStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 auStack_3b0 [12];
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  int iStack_374;
  undefined1 auStack_370 [144];
  undefined1 auStack_2e0 [144];
  undefined4 auStack_250 [20];
  char acStack_200 [480];
  undefined4 uStack_20;
  uint uStack_1c;
  
  *(float *)(*(int *)(param_1 + 0x140) + 0x310) = (3.0 - *(float *)(param_1 + 0x274)) * 10.0;
  local_3d8 = (undefined4 *)(*(float *)(param_1 + 0x274) / *(float *)(param_1 + 0x260));
  *(undefined4 **)(*(int *)(param_1 + 0x140) + 0x314) = local_3d8;
  iVar12 = *(int *)(*(int *)(param_1 + 0x27c) * 0x2fc + 0x13c + DAT_02d5484c) + -1;
  if ((DAT_008619a4 != 0) &&
     ((((DAT_008e2508 != 0 || (DAT_008e2708 != 0)) && (DAT_008e24dc != 0)) && (DAT_008e28dc == 0))))
  {
    if (*(int *)(DAT_008b82a0 + 0x1938c) == 0) {
      *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 1;
      pcVar4 = *(code **)(**(int **)(param_1 + 0x290) + 0xdc);
    }
    else {
      *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
      pcVar4 = *(code **)(**(int **)(param_1 + 0x290) + 0xd8);
    }
    (*pcVar4)();
  }
  cVar3 = FUN_0058f200();
  if ((cVar3 == '\0') && (DAT_00870bf0 != 0)) {
    FUN_0057be20();
    (**(code **)(**(int **)(*(int *)(param_1 + 0x284) + 0x754) + 0x5c))();
  }
  if (((*(int **)(param_1 + 0x290) != (int *)0x0) &&
      (cVar3 = (**(code **)(**(int **)(param_1 + 0x290) + 0x58))(), cVar3 != '\0')) &&
     (BVar5 = OpenClipboard((HWND)0x0), BVar5 != 0)) {
    FUN_00404380(acStack_200,0x200,"0x%s%s%s%s",param_1 + 0x528,param_1 + 0x550,param_1 + 0x578);
    pcVar6 = acStack_200;
    do {
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
    hMem = GlobalAlloc(0x2002,(SIZE_T)(pcVar6 + (1 - (int)(acStack_200 + 1))));
    if (hMem != (HGLOBAL)0x0) {
      EmptyClipboard();
      pcVar6 = acStack_200;
      pcVar7 = GlobalLock(hMem);
      do {
        cVar3 = *pcVar6;
        *pcVar7 = cVar3;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      GlobalUnlock(hMem);
      SetClipboardData(1,hMem);
    }
    CloseClipboard();
  }
  uStack_3d0 = *(undefined4 *)(param_1 + 0x460);
  iVar11 = 0;
  if (0 < iVar12) {
    local_3d8 = (undefined4 *)(param_1 + 0x294);
    do {
      puVar8 = local_3d8;
      cVar3 = (**(code **)(*(int *)*local_3d8 + 0x58))();
      fVar1 = fStack_3d4;
      if (cVar3 != '\0') {
        fVar15 = (float10)(**(code **)(*(int *)*puVar8 + 0x4c))();
        fStack_3d4 = (float)fVar15;
        cVar3 = (**(code **)(*(int *)*puVar8 + 0x58))();
        fVar1 = (float)(&DAT_02d5485c)[iVar11] - fStack_3d4;
        if (((fVar1 <= -0.05) || (0.05 <= fVar1)) || (cVar3 != '\0')) {
          (&DAT_02d5485c)[iVar11] = fStack_3d4;
          fStack_3d4 = fVar1;
          FUN_00503550(iVar11);
          iVar14 = 0;
          puVar8 = (undefined4 *)(param_1 + 0x294);
          do {
            (**(code **)(*(int *)*puVar8 + 0x48))();
            iVar14 = iVar14 + 1;
            puVar8 = puVar8 + 1;
          } while (iVar14 < iVar12);
          puVar8 = local_3d8;
          fVar1 = fStack_3d4;
        }
      }
      fStack_3d4 = fVar1;
      iVar11 = iVar11 + 1;
      local_3d8 = puVar8 + 1;
    } while (iVar11 < iVar12);
  }
  if ((*(int **)(param_1 + 0x414) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x414) + 0x58))(), cVar3 != '\0')) {
    *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x454) + 1;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x418) + 0x58))();
  if (cVar3 != '\0') {
    *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) + 1;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x41c) + 0x58))(0x10000);
  if (cVar3 != '\0') {
    *(int *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) + 1;
  }
  if ((*(int **)(param_1 + 0x420) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x420) + 0x58))(0x10000), cVar3 != '\0')) {
    iVar11 = *(int *)(DAT_02d54838 * 0x2fc + 0x188 + DAT_02d5484c);
    *(int *)(param_1 + 0x454) = (*(int *)(param_1 + 0x454) + iVar11) % (iVar11 + 1);
  }
  iVar11 = 0x10000;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x424) + 0x58))();
  if (cVar3 != '\0') {
    iVar14 = *(int *)(DAT_02d54838 * 0x2fc + 0x28c + DAT_02d5484c);
    *(int *)(param_1 + 0x458) = (*(int *)(param_1 + 0x458) + iVar14) % (iVar14 + 1);
  }
  uVar16 = 0x10000;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x428) + 0x58))();
  if (cVar3 != '\0') {
    iVar14 = *(int *)(DAT_02d54838 * 0x2fc + 0x290 + DAT_02d5484c);
    unaff_EDI = CONCAT13((char)((uint)unaff_EDI >> 0x18),CONCAT12(1,(short)unaff_EDI));
    *(int *)(param_1 + 0x460) = (iVar14 + -1 + *(int *)(param_1 + 0x460)) % iVar14;
  }
  (**(code **)(**(int **)(param_1 + 0x438) + 0x58))(0x10000);
  (**(code **)(**(int **)(param_1 + 0x43c) + 0x58))(0x10000);
  cVar3 = (**(code **)(**(int **)(param_1 + 0x450) + 0x58))(0x10000);
  if (cVar3 != '\0') {
    iVar11 = CONCAT13(1,(uint3)iVar11 & 0xffff);
    FUN_0058f600();
    iVar14 = 0;
    if (0 < iVar12) {
      puVar8 = (undefined4 *)(param_1 + 0x294);
      do {
        (**(code **)(*(int *)*puVar8 + 0x48))((&DAT_02d5485c)[iVar14]);
        iVar14 = iVar14 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar14 < iVar12);
    }
    iVar14 = *(int *)(DAT_02d54838 * 0x2fc + 0x28c + DAT_02d5484c);
    if (iVar14 < 2) {
      iVar14 = 0;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      iVar14 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar14);
    }
    *(int *)(param_1 + 0x458) = iVar14 + 1;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + 0x454) = DAT_0085f3a0 >> 0x10 & 0x7fff;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + 0x460) = DAT_0085f3a0 >> 0x10 & 0x7fff;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + 0x45c) = DAT_0085f3a0 >> 0x10 & 0x7fff;
    (**(code **)(**(int **)(param_1 + 0x43c) + 0x48))(_DAT_02d5495c);
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x44c) + 0x58))(0x10000);
  if (cVar3 != '\0') {
    puVar8 = &DAT_02d5485c;
    for (iVar14 = 0x3f; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar8 = 0x3f000000;
      puVar8 = puVar8 + 1;
    }
    uVar16 = 0x1000000;
    FUN_00503550(0xffffffff,&DAT_02d5485c);
    iVar14 = 0;
    if (0 < iVar12) {
      puVar8 = (undefined4 *)(param_1 + 0x294);
      do {
        (**(code **)(*(int *)*puVar8 + 0x48))((&DAT_02d5485c)[iVar14]);
        iVar14 = iVar14 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar14 < iVar11);
    }
  }
  *(int *)(param_1 + 0x454) =
       *(int *)(param_1 + 0x454) % (*(int *)(DAT_02d54838 * 0x2fc + 0x188 + DAT_02d5484c) + 1);
  *(int *)(param_1 + 0x458) =
       *(int *)(param_1 + 0x458) % (*(int *)(DAT_02d54838 * 0x2fc + 0x28c + DAT_02d5484c) + 1);
  iVar11 = *(int *)(param_1 + 0x460) % *(int *)(DAT_02d54838 * 0x2fc + 0x290 + DAT_02d5484c);
  *(int *)(param_1 + 0x460) = iVar11;
  if (unaff_EDI == iVar11) {
    if ((char)((uint)uVar16 >> 0x18) == '\0') goto LAB_005f32a4;
  }
  else {
    uVar16 = 0;
  }
  iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x520) + 0x2d4) + 0x50);
  fVar1 = *(float *)(iVar11 + 0x20);
  fVar17 = 1.0;
  if (*(int *)(iVar11 + 0x9c) == 0x14) {
    fVar17 = fVar1;
  }
  else if (1.0 <= fVar1) {
    if (*(int *)(iVar11 + 0x9c) == 0x16) {
      *(undefined4 *)(iVar11 + 0xa0) = 0;
    }
  }
  else {
    fVar17 = fVar1;
  }
  FUN_00446040(*(undefined4 *)(*(int *)(param_1 + 0x520) + 8));
  FUN_0058f6f0();
  FUN_0058f130();
  local_3d8 = (undefined4 *)0xffffffff;
  fStack_3d4 = -NAN;
  uStack_3d0 = 0xffffffff;
  uStack_3cc = 0xffffffff;
  uStack_3c8 = 0xffffffff;
  uStack_3c4 = 0xffffffff;
  uStack_3c0 = 0xffffffff;
  uStack_3bc = 0xffffffff;
  uStack_3b8 = 0xffffffff;
  uStack_3b4 = 0xffffffff;
  puVar8 = (undefined4 *)FUN_00414630(auStack_250);
  puVar9 = auStack_3b0;
  for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  uStack_378 = 0;
  uStack_380 = 0;
  uStack_37c = 0;
  iStack_374 = iVar12;
  iVar12 = FUN_004f8620(*(undefined4 *)(param_1 + 0x280),*(undefined4 *)(param_1 + 0x14),0xffffffff,
                        auStack_3b0,auStack_3de + -0x16,auStack_3de + -0x12,param_1 + 0x4b0,0x10,0,
                        &local_3d8);
  *(int *)(param_1 + 0x520) = iVar12;
  *(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x2d4) + 0x50) + 0x9c) = 0x14;
  if (0.0 <= fVar17) {
    if (1.0 < fVar17) {
      fVar17 = 1.0;
    }
  }
  else {
    fVar17 = 0.0;
  }
  iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x520) + 0x2d4) + 0x50);
  *(float *)(iVar12 + 0x20) = fVar17;
  *(undefined4 *)(iVar12 + 0x24) = 0;
LAB_005f32a4:
  if ((char)((uint)uVar16 >> 0x10) != '\0') {
    FUN_0058f6f0();
    FUN_005f2870();
  }
  FUN_0058f2a0(uStack_1c);
  FUN_0044aba0(uStack_1c);
  FUN_0058f4a0(uStack_1c);
  if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 8) == 0)) {
    *(undefined4 *)(param_1 + 8) = 1;
    FUN_00452e60("ui_tutorial_face_generator");
    FUN_00452e60("ui_tutorial");
    puVar8 = (undefined4 *)FUN_0045b0b0(auStack_2e0);
    puVar9 = (undefined4 *)FUN_0045b0b0(auStack_370);
    piVar2 = DAT_00dd9af0;
    this = DAT_00dd9af0 + 0xab;
    FUN_00452fb0(this,puVar9);
    FUN_00452fb0(piVar2 + 7,puVar8);
    if (DAT_008e2460 != '\0') {
      FUN_004dcb70(this);
      FUN_004dcb70(piVar2 + 7);
    }
    piVar2[0x5b] = 0;
    piVar2[0x5c] = 0;
    piVar2[0x5f] = 0;
    piVar2[0xa8] = 0;
    piVar2[1] = 0;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00456dc0(0,1);
    if (((DAT_00dd9b88 + DAT_00dd9b8c & 3U) == 0) && (DAT_00dd9b84 <= DAT_00dd9b8c + 4U >> 2)) {
      FUN_0054c380(1);
    }
    uVar10 = DAT_00dd9b88 + DAT_00dd9b8c;
    uVar13 = uVar10 >> 2;
    if (DAT_00dd9b84 <= uVar13) {
      uVar13 = uVar13 - DAT_00dd9b84;
    }
    if (*(int *)(DAT_00dd9b80 + uVar13 * 4) == 0) {
      uVar16 = FUN_00624936(0x10);
      *(undefined4 *)(DAT_00dd9b80 + uVar13 * 4) = uVar16;
    }
    puVar8 = (undefined4 *)(*(int *)(DAT_00dd9b80 + uVar13 * 4) + (uVar10 & 3) * 4);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0;
    }
    DAT_00dd9b8c = DAT_00dd9b8c + 1;
    (**(code **)(*DAT_00dd9af0 + 0xc))();
    uVar10 = (DAT_00dd9b88 + DAT_00dd9b8c) - 1;
    uVar13 = uVar10 >> 2;
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *DAT_00dd9b70;
    }
    if (*(uint *)(iVar12 + 0x14) <= uVar13) {
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *DAT_00dd9b70;
      }
      uVar13 = uVar13 - *(int *)(iVar12 + 0x14);
    }
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *DAT_00dd9b70;
    }
    uStack_1c = (**(code **)(*(&DAT_00dd9af0)
                              [*(int *)(*(int *)(*(int *)(iVar12 + 0x10) + uVar13 * 4) +
                                       (uVar10 & 3) * 4)] + 0x28))();
    uStack_1c = uStack_1c & 0xff;
    FUN_00459100();
    return;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x448) + 0x58))(0x10000);
  if (cVar3 == '\0') {
    return;
  }
  FUN_0058f130();
  if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 8) == 1)) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(DAT_008b82a0 + 0x1436c) = 1;
    *(undefined4 *)(DAT_00dd9b38 + 0x18) = 6;
    uStack_20 = 0x12;
    FUN_00551890();
    return;
  }
  if (*(int *)(param_1 + 4) < 1) {
    uStack_20 = *(undefined4 *)(param_1 + 0x18);
    FUN_00551890();
    return;
  }
  iVar12 = DAT_00dd9cc0 * 0x100;
  *(undefined4 *)(iVar12 + 0x98 + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x470);
  *(undefined4 *)(iVar12 + 0x9c + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x474);
  iVar12 = DAT_00dd9cc0 * 0x100;
  *(undefined4 *)(iVar12 + 0xa0 + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x478);
  *(undefined4 *)(iVar12 + 0xa4 + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x47c);
  iVar12 = DAT_00dd9cc0 * 0x100;
  *(undefined4 *)(iVar12 + 0xa8 + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x480);
  *(undefined4 *)(iVar12 + 0xac + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x484);
  iVar12 = DAT_00dd9cc0 * 0x100;
  *(undefined4 *)(iVar12 + 0xb0 + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x488);
  *(undefined4 *)(iVar12 + 0xb4 + DAT_00dd9cc8) = *(undefined4 *)(param_1 + 0x48c);
  FUN_00584800();
  if (-1 < *(int *)(param_1 + 0x14)) {
    iVar11 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar12 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar11 + 0x5e0 + iVar12) = *(undefined4 *)(param_1 + 0x490);
    *(undefined4 *)(iVar11 + 0x5e4 + iVar12) = *(undefined4 *)(param_1 + 0x494);
    iVar11 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar12 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar11 + 0x5e8 + iVar12) = *(undefined4 *)(param_1 + 0x498);
    *(undefined4 *)(iVar11 + 0x5ec + iVar12) = *(undefined4 *)(param_1 + 0x49c);
    iVar11 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar12 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar11 + 0x5f0 + iVar12) = *(undefined4 *)(param_1 + 0x4a0);
    *(undefined4 *)(iVar11 + 0x5f4 + iVar12) = *(undefined4 *)(param_1 + 0x4a4);
    iVar11 = *(int *)(param_1 + 0x14) * 0xfc8;
    iVar12 = *(int *)(DAT_008b82a0 + 0x140f0);
    *(undefined4 *)(iVar11 + 0x5f8 + iVar12) = *(undefined4 *)(param_1 + 0x4a8);
    *(undefined4 *)(iVar11 + 0x5fc + iVar12) = *(undefined4 *)(param_1 + 0x4ac);
  }
  uStack_20 = 0x1c;
  FUN_00551890();
  return;
}

