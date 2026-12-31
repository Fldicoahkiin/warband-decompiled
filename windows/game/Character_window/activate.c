// Character_window::activate()  Windows 0x5ff890

void __fastcall FUN_005ff890(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  float10 fVar14;
  double dVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  char *_Format;
  int **ppiStack_380;
  int *piStack_37c;
  char *pcStack_378;
  undefined4 *puStack_374;
  int *piStack_370;
  int *piVar23;
  int iVar24;
  int *piStack_364;
  undefined1 **ppuStack_360;
  undefined4 uStack_358;
  undefined1 auStack_34a [2];
  undefined4 uStack_348;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int *piStack_338;
  undefined1 *puStack_328;
  float fVar27;
  uint uStack_320;
  uint uStack_31c;
  float fStack_318;
  float local_314;
  float fStack_310;
  int *piStack_30c;
  float fStack_304;
  float fStack_300;
  undefined1 auStack_2b8 [4];
  undefined1 auStack_2b4 [4];
  undefined1 auStack_2b0 [32];
  char acStack_290 [4];
  undefined1 auStack_28c [16];
  undefined1 auStack_27c [92];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [64];
  undefined1 *apuStack_1dc [2];
  undefined4 uStack_1d4;
  float fStack_1d0;
  undefined1 auStack_1c8 [144];
  undefined1 auStack_138 [8];
  int local_130 [12];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [60];
  undefined1 *apuStack_c0 [40];
  undefined1 auStack_20 [28];
  
  puStack_328 = auStack_20 + 0x1c;
  local_314 = 0.0;
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    *(undefined4 *)(param_1 + 8) = 1;
  }
  FUN_0045c160(0x86c2a8);
  *(undefined4 *)(param_1 + 0x554) = 0;
  piStack_338 = (int *)0x5ff8ef;
  FUN_00452e60();
  piStack_338 = local_130;
  uVar3 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  FUN_00452ed0();
  piStack_338 = (int *)0x5ff923;
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x13c);
  piStack_338 = (int *)0x5ff943;
  FUN_0043d1e0(local_130);
  FUN_0041c2b0();
  piStack_338 = (int *)0x0;
  (**(code **)(iVar4 + 0x90))();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00452e60();
  fStack_318 = 0.0;
  iVar4 = FUN_00456e80();
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar5);
    fStack_318 = (float)dVar15;
  }
  uStack_348 = (float *)auStack_138;
  uStack_348 = (float *)FUN_0045b0b0();
  uVar3 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x548) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("char_b_reset");
  FUN_00457160();
  FUN_00452e60();
  FUN_00452e60();
  fStack_318 = 0.0;
  iVar4 = FUN_00456e80();
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar5);
    fStack_318 = (float)dVar15;
  }
  uStack_348 = (float *)auStack_1c8;
  uStack_348 = (float *)FUN_0045b0b0();
  uVar3 = FUN_005c5730();
  *(undefined4 *)(param_1 + 0x544) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("char_b_done");
  FUN_00457160();
  FUN_0058ba30();
  *(undefined1 *)(param_1 + 0x5dc) = 1;
  *(undefined4 *)(param_1 + 0x3e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 1000) = 0;
  FUN_00452e60();
  local_314 = 0.0;
  iVar4 = FUN_00456e80();
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar5);
    local_314 = (float)dVar15;
  }
  FUN_00452ed0();
  FUN_00452e60();
  iVar12 = 0;
  iVar4 = FUN_00456e80();
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    iVar12 = FUN_00626c10(pcVar5);
  }
  if (iVar12 < *(int *)(param_1 + 0x3e0)) {
    fVar14 = (float10)0;
  }
  else {
    FUN_00452e60();
    uStack_31c = 1;
    fVar14 = (float10)FUN_00456ec0();
  }
  piStack_30c = (int *)(float)fVar14;
  if ((uStack_31c & 1) != 0) {
    uStack_31c = uStack_31c & 0xfffffffe;
    FUN_00452ed0();
  }
  FUN_00452ed0();
  iVar4 = FUN_00624936(0x378);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00452e60();
    uStack_31c = uStack_31c | 6;
    FUN_004544a0();
    uVar3 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x5d4) = uVar3;
  if ((uStack_31c & 4) != 0) {
    uStack_31c = uStack_31c & 0xfffffffb;
    FUN_00452ed0();
  }
  if ((uStack_31c & 2) != 0) {
    uStack_31c = uStack_31c & 0xfffffffd;
    FUN_00452ed0();
  }
  FUN_00452e60("char_bo_skills");
  FUN_00457160();
  puStack_328 = (undefined1 *)(*(int **)(param_1 + 0x5d4))[0x6b];
  (**(code **)(**(int **)(param_1 + 0x5d4) + 0x74))();
  uStack_31c = 0;
  if (0 < *(int *)(param_1 + 0x3e0)) {
    piVar23 = (int *)(param_1 + 0x140);
    do {
      puVar6 = (undefined4 *)FUN_00624936(0x2e0);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        FUN_004593b0();
        puVar6[0xb4] = 0;
        *(undefined1 *)((int)puVar6 + 0x1f2) = 0;
        *puVar6 = rglSimple_button::vftable;
        *(undefined1 *)(puVar6 + 0xb6) = 0;
        puVar6[0xb7] = 0;
      }
      *piVar23 = (int)puVar6;
      FUN_00452e60("char_b_skills_base");
      FUN_00457160();
      FUN_00452e60();
      iVar12 = 0;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        iVar12 = FUN_00626c10(pcVar5);
      }
      if (*(int *)(param_1 + 0x3e0) < iVar12) {
        FUN_00452e60();
        uStack_320 = uStack_320 | 8;
        iVar4 = 0;
        iVar12 = FUN_00456e80();
        if (-1 < iVar12) {
          pcVar5 = (char *)FUN_00452f30();
          iVar4 = FUN_00626c10(pcVar5);
        }
        iVar4 = iVar4 - *(int *)(param_1 + 0x3e0);
      }
      else {
        iVar4 = 0;
      }
      fVar13 = (float)(iVar4 + uStack_31c);
      local_314 = (float)(int)fVar13 * fStack_318 + *(float *)(*piVar23 + 0x1a8);
      if ((uStack_320 & 8) != 0) {
        uStack_320 = 0;
        FUN_00452ed0();
      }
      FUN_00452ed0();
      uStack_1d4 = *(undefined4 *)(*piVar23 + 0x1a4);
      fStack_1d0 = local_314;
      FUN_00456bf0();
      FUN_00452e60();
      fVar27 = 0.0;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        dVar15 = _atof(pcVar5);
        fVar27 = (float)dVar15;
      }
      fStack_304 = fVar27 + fStack_310;
      fStack_300 = fStack_318;
      (**(code **)(*(int *)*piVar23 + 0x74))();
      FUN_00452ed0();
      uStack_348 = (float *)0x5fff28;
      FUN_004a5860();
      uStack_348 = (float *)auStack_20;
      (**(code **)(*(int *)*piVar23 + 200))();
      (**(code **)(**(int **)(param_1 + 0x5d4) + 0xf0))();
      FUN_00452e60();
      FUN_00452e60();
      FUN_00452e60();
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        _atof(pcVar5);
      }
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        _atof(pcVar5);
      }
      piStack_364 = *(int **)(param_1 + 0x5d4);
      ppuStack_360 = apuStack_1dc;
      uStack_358 = (undefined1 **)fVar27;
      iVar4 = FUN_0057e730();
      piVar23[0x2a] = iVar4;
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      (**(code **)(*(int *)piVar23[0x2a] + 0xbc))();
      uStack_358 = (undefined1 **)0x6000a0;
      FUN_00452e60();
      fVar27 = 0.0;
      uStack_358 = (undefined1 **)0x6000b8;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined1 **)0x6000d3;
        dVar15 = _atof(pcVar5);
        fVar27 = (float)dVar15;
      }
      piStack_338 = (int *)(fVar13 - fVar27);
      uStack_358 = (undefined1 **)0x6000f7;
      FUN_00452e60();
      fVar13 = 0.0;
      uStack_358 = (undefined1 **)0x60010f;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined1 **)0x60012a;
        dVar15 = _atof(pcVar5);
        fVar13 = (float)dVar15;
      }
      puStack_328 = (undefined1 *)(fVar13 + (float)puStack_328);
      uStack_358 = (undefined1 **)0x60014e;
      FUN_00452e60();
      uStack_358 = (undefined1 **)0x600166;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined1 **)0x600181;
        _atof(pcVar5);
      }
      uStack_358 = (undefined1 **)0x6001a5;
      FUN_00452e60();
      uStack_358 = &puStack_328;
      piStack_364 = *(int **)(param_1 + 0x5d4);
      ppuStack_360 = apuStack_c0;
      iVar4 = FUN_005bedd0();
      piVar23[0x54] = iVar4;
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      uStack_358 = (undefined1 **)0x600212;
      FUN_00452e60();
      piStack_338 = (int *)0x0;
      uStack_358 = (undefined1 **)0x60022a;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined1 **)0x600245;
        dVar15 = _atof(pcVar5);
        piStack_338 = (int *)(float)dVar15;
      }
      uStack_358 = (undefined1 **)0x60025d;
      FUN_00452e60();
      fVar13 = 0.0;
      uStack_358 = (undefined1 **)0x600275;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined1 **)0x600290;
        dVar15 = _atof(pcVar5);
        fVar13 = (float)dVar15;
      }
      piStack_30c = piStack_338;
      uStack_358 = (undefined1 **)0x6002b9;
      fStack_310 = fVar13;
      (**(code **)(*(int *)piVar23[0x54] + 0x7c))();
      uStack_358 = (undefined1 **)0x6002c5;
      FUN_00452ed0();
      uStack_358 = (undefined1 **)0x6002d1;
      FUN_00452ed0();
      uStack_358 = (undefined1 **)&DAT_00820424;
      FUN_00452e60();
      uStack_358 = (undefined1 **)auStack_27c;
      ppuStack_360 = (undefined1 **)0x6002ff;
      (**(code **)(*(int *)piVar23[0x54] + 200))();
      FUN_00452ed0();
      uStack_31c = uStack_31c + 1;
      piVar23 = piVar23 + 1;
    } while ((int)uStack_31c < *(int *)(param_1 + 0x3e0));
  }
  FUN_0058c990();
  FUN_00452e60();
  uStack_348 = (float *)0x60034f;
  FUN_0057bfa0();
  FUN_00452ed0();
  FUN_00452e60();
  uStack_348 = *(float **)(param_1 + 0x5d4);
  uVar3 = FUN_005dd3c0();
  *(undefined4 *)(param_1 + 0x5d0) = uVar3;
  FUN_00452ed0();
  FUN_00456fd0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  uStack_348 = (float *)0x6003c7;
  iVar4 = FUN_00624936(0x2d0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x580) = uVar3;
  FUN_00452e60("char_t_weapon_proficiencies_title");
  FUN_00457160();
  uStack_348 = (float *)0x600413;
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x580);
  uStack_348 = (float *)0x600433;
  FUN_0045b0b0();
  uStack_348 = &fStack_310;
  (**(code **)(iVar4 + 200))();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  iVar4 = FUN_00624936(0x2d0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x584) = uVar3;
  FUN_00452e60("char_t_attributes_title");
  FUN_00457160();
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x584);
  FUN_0045b0b0();
  uStack_358 = (undefined1 **)0x6004ec;
  (**(code **)(iVar4 + 200))();
  uStack_358 = (undefined1 **)0x6004f8;
  FUN_00452ed0();
  uStack_358 = *(undefined1 ***)(param_1 + 0x584);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  ppuStack_360 = (undefined1 **)0x600519;
  iVar4 = FUN_00624936(0x2d0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x588) = uVar3;
  FUN_00452e60("char_t_skills_title");
  FUN_00457160();
  ppuStack_360 = (undefined1 **)0x600565;
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x588);
  ppuStack_360 = (undefined1 **)0x600585;
  FUN_0045b0b0();
  ppuStack_360 = &puStack_328;
  piStack_364 = (int *)0x600595;
  (**(code **)(iVar4 + 200))();
  piStack_364 = (int *)0x6005a1;
  FUN_00452ed0();
  piStack_364 = *(int **)(param_1 + 0x588);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  puVar6 = (undefined4 *)(param_1 + 0x58c);
  puVar25 = (undefined4 *)0x0;
  do {
    puVar7 = (undefined4 *)FUN_00624936(0x2e0);
    iVar4 = 0;
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
      puVar26 = puVar25;
    }
    else {
      FUN_004593b0();
      puVar7[0xb4] = 0;
      *(undefined1 *)((int)puVar7 + 0x1f2) = 0;
      *puVar7 = rglSimple_button::vftable;
      *(undefined1 *)(puVar7 + 0xb6) = 0;
      puVar7[0xb7] = 0;
      puVar26 = puVar25;
    }
    *puVar6 = puVar7;
    FUN_00452e60("char_b_weapon_proficiencies_base");
    FUN_00457160();
    FUN_00452e60();
    iVar12 = -1;
    do {
      if (DAT_00dcf458 <= iVar4) break;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar12 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar12 == -1);
    if (-1 < iVar12) {
      pcVar5 = (char *)FUN_00452f30();
      _atof(pcVar5);
    }
    FUN_00456bf0();
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
    piStack_370 = (int *)0x600706;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined1 **)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      piStack_370 = (int *)0x60072a;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x600757;
      dVar15 = _atof(pcVar5);
      uStack_358 = (undefined1 **)(float)dVar15;
    }
    piStack_370 = (int *)0x600777;
    FUN_00452e60();
    piStack_370 = (int *)0x600788;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined1 **)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      piStack_370 = (int *)0x6007af;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x6007dc;
      dVar15 = _atof(pcVar5);
      uStack_358 = (undefined1 **)(float)dVar15;
    }
    iVar4 = -1;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      piStack_370 = (int *)0x60080a;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x600838;
      _atof(pcVar5);
    }
    piStack_370 = (int *)0x600862;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined1 **)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      piStack_370 = (int *)0x600889;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x6008b6;
      dVar15 = _atof(pcVar5);
      uStack_358 = (undefined1 **)(float)dVar15;
    }
    piStack_370 = (int *)0x6008d6;
    FUN_00452e60();
    piStack_370 = (int *)(auStack_34a + -6);
    piStack_37c = *(int **)(param_1 + 0x13c);
    puStack_374 = &uStack_358;
    pcStack_378 = acStack_290;
    ppiStack_380 = (int **)0x6008f9;
    uVar3 = FUN_005bedd0();
    puVar26[7] = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    piStack_370 = (int *)0x60094d;
    FUN_00452e60();
    iVar4 = -1;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      piStack_370 = (int *)0x600977;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x6009a4;
      _atof(pcVar5);
    }
    piStack_370 = (int *)0x6009b9;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined1 **)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      piStack_370 = (int *)0x6009e4;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x600a11;
      dVar15 = _atof(pcVar5);
      uStack_358 = (undefined1 **)(float)dVar15;
    }
    piStack_370 = (int *)0x600a3b;
    puVar25 = puVar26;
    (**(code **)(*(int *)puVar26[7] + 0x7c))();
    piStack_370 = (int *)0x600a44;
    FUN_00452ed0();
    piStack_370 = (int *)0x600a50;
    FUN_00452ed0();
    piStack_370 = (int *)&DAT_00820424;
    puStack_374 = (undefined4 *)0x600a5e;
    FUN_00452e60();
    piStack_370 = (int *)(auStack_34a + 0x26);
    puStack_374 = (undefined4 *)(auStack_34a + 0xe);
    pcStack_378 = (char *)0x600a75;
    (**(code **)(*(int *)puVar26[7] + 200))();
    FUN_00452ed0();
    if ((&DAT_008b8274)[(int)puVar25] == 0) {
      (**(code **)(*(int *)*puVar26 + 0xd8))();
      (**(code **)(*(int *)puVar26[7] + 0xd8))();
    }
    puVar25 = (undefined4 *)((int)puVar25 + 1);
    puVar6 = puVar26 + 1;
  } while ((int)puVar25 < 7);
  puVar6 = (undefined4 *)FUN_00624936(0x378);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
    pfVar11 = uStack_348;
  }
  else {
    FUN_00452e60();
    pfVar11 = (float *)((uint)uStack_348 | 0x30);
    piStack_370 = (int *)0x600b08;
    uStack_348 = pfVar11;
    puVar25 = (undefined4 *)FUN_004544a0();
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    FUN_00452e40(puVar6 + 0xb4);
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    FUN_00452fb0(puVar6 + 0xb4,puVar25);
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x5c4) = puVar6;
  if (((uint)pfVar11 & 0x20) != 0) {
    pfVar11 = (float *)((uint)pfVar11 & 0xffffffdf);
    uStack_348 = pfVar11;
    FUN_00452ed0();
  }
  if (((uint)pfVar11 & 0x10) != 0) {
    pfVar11 = (float *)((uint)pfVar11 & 0xffffffef);
    uStack_348 = pfVar11;
    FUN_00452ed0();
  }
  FUN_00452e60("char_bo_attribs");
  FUN_00457160();
  puVar6 = (undefined4 *)FUN_00624936(0x378);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60();
    pfVar11 = (float *)((uint)pfVar11 | 0xc0);
    piStack_370 = (int *)0x600bfc;
    uStack_348 = pfVar11;
    puVar25 = (undefined4 *)FUN_004544a0();
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    FUN_00452e40(puVar6 + 0xb4);
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    FUN_00452fb0(puVar6 + 0xb4,puVar25);
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x5c8) = puVar6;
  if ((char)pfVar11 < '\0') {
    pfVar11 = (float *)((uint)pfVar11 & 0xffffff7f);
    uStack_348 = pfVar11;
    FUN_00452ed0();
  }
  if (((uint)pfVar11 & 0x40) != 0) {
    uStack_348 = (float *)((uint)pfVar11 & 0xffffffbf);
    FUN_00452ed0();
  }
  FUN_00452e60("char_bo_general_info");
  FUN_00457160();
  puVar6 = (undefined4 *)FUN_00624936(0x2f8);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_004593b0();
    puVar6[0xb4] = 0;
    *(undefined1 *)((int)puVar6 + 0x1f2) = 0;
    *puVar6 = rglText_box::vftable;
    puVar6[0xb6] = 0;
    puVar6[0xb8] = DAT_008b84c8;
    puVar6[0xb9] = DAT_008b84cc;
    *(undefined1 *)(puVar6 + 0xbc) = 0;
    *(undefined1 *)(puVar6 + 0xba) = 0;
    *(undefined1 *)((int)puVar6 + 0x2e9) = 0;
    *(undefined1 *)((int)puVar6 + 0x2ea) = 0;
    puVar6[0xbb] = 0x1c;
  }
  *(undefined4 **)(param_1 + 0x5d8) = puVar6;
  FUN_00452e60("char_tb_character_name");
  FUN_00457160();
  FUN_00452e60();
  FUN_0043d1e0(&uStack_31c);
  FUN_0041c2b0();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_0043d1e0(auStack_28c);
  piVar8 = (int *)FUN_0041c2b0();
  FUN_00452ed0();
  FUN_004dbfc0();
  FUN_004dbfc0();
  piVar23 = (int *)0x0;
  piStack_370 = (int *)0x600ddd;
  (**(code **)(**(int **)(param_1 + 0x5d8) + 0x94))();
  puStack_374 = (undefined4 *)0x3;
  pcStack_378 = (char *)0x600df0;
  piStack_370 = piVar8;
  (**(code **)(**(int **)(param_1 + 0x5d8) + 0x94))();
  pcVar5 = (char *)(*(int *)(param_1 + 0x14) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
  if (*pcVar5 == '\0') {
    pcStack_378 = pcVar5 + 0x1b4;
    piStack_37c = (int *)0x600e1b;
    pcStack_378 = (char *)FUN_004a5860();
    if (pcStack_378 == (char *)0x0) goto LAB_00600e23;
  }
  else {
LAB_00600e23:
    pcStack_378 = pcVar5 + 4;
  }
  piStack_37c = (int *)(auStack_34a + 6);
  ppiStack_380 = (int **)0x600e3c;
  (**(code **)(**(int **)(param_1 + 0x5d8) + 200))();
  if (*(int *)(param_1 + 0x14) == 0) {
    ppiStack_380 = (int **)&DAT_007c0dd8;
    cVar1 = FUN_00453050();
    if (cVar1 == '\0') goto LAB_00600f4a;
    ppiStack_380 = (int **)0x8201dc;
    *(undefined1 *)(*(int *)(param_1 + 0x5d8) + 0x2ea) = 1;
    FUN_00452e60();
    iVar12 = 0;
    piVar23 = (int *)0x0;
    iVar4 = -1;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      ppiStack_380 = (int **)(auStack_34a + 0x16);
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      ppiStack_380 = (int **)(auStack_34a + -0x22);
      _Format = "%x";
      pcVar5 = (char *)FUN_00452f30();
      FID_conflict__sscanf(pcVar5,_Format);
    }
    ppiStack_380 = &piStack_364;
    piStack_364 = piVar23;
    (**(code **)(**(int **)(param_1 + 0x5d8) + 0xbc))();
    FUN_00452ed0();
    FUN_00452e60("ui_enter_name_here");
    iVar4 = **(int **)(param_1 + 0x5d8);
    uVar3 = FUN_0045b0b0(&piStack_338);
    (**(code **)(iVar4 + 200))(auStack_34a + -6,uVar3);
    ppiStack_380 = (int **)0x600f48;
    FUN_00452ed0();
  }
  else {
LAB_00600f4a:
    *(undefined1 *)(*(int *)(param_1 + 0x5d8) + 0x2ea) = 0;
  }
  ppiStack_380 = *(int ***)(param_1 + 0x5d8);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x5c4));
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x5c8));
  piStack_364 = (int *)(param_1 + 0x560);
  iVar4 = 0;
  do {
    puVar6 = (undefined4 *)FUN_00624936(0x2e0);
    iVar12 = 0;
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
      iVar24 = iVar4;
    }
    else {
      FUN_004593b0();
      puVar6[0xb4] = 0;
      *(undefined1 *)((int)puVar6 + 0x1f2) = 0;
      *puVar6 = rglSimple_button::vftable;
      *(undefined1 *)(puVar6 + 0xb6) = 0;
      puVar6[0xb7] = 0;
      iVar24 = iVar4;
    }
    *piStack_364 = (int)puVar6;
    FUN_00452e60("char_b_attribs_base");
    FUN_00457160();
    FUN_00452e60("char_b_attribs_y_a");
    pcStack_378 = (char *)0x0;
    iVar4 = -1;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_34a + 10);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      pcStack_378 = (char *)(float)dVar15;
    }
    piVar8 = piStack_364;
    piStack_370 = (int *)(*(float *)(*piStack_364 + 0x1a8) - (float)iVar24 * (float)pcStack_378);
    FUN_00452ed0();
    uStack_348 = *(float **)(*piVar8 + 0x1a4);
    FUN_00456bf0(&uStack_348);
    (**(code **)(**(int **)(param_1 + 0x5c4) + 0xf0))(*piVar8);
    FUN_00452e60("char_b_attrib_increment_h");
    piStack_37c = (int *)0x0;
    iVar12 = 0;
    iVar4 = -1;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_21c);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar15;
    }
    piStack_364 = piStack_37c;
    FUN_00452e60("char_b_attrib_increment_y_a");
    iVar4 = -1;
    piStack_37c = (int *)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_fc);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar15;
    }
    puStack_374 = (undefined4 *)((float)puStack_374 - (float)piStack_37c);
    FUN_00452e60("char_b_attrib_increment_x");
    iVar4 = -1;
    piStack_37c = (int *)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_2b4);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar15;
    }
    FUN_00452e60(&DAT_00820424);
    uVar3 = FUN_005bedd0(*(undefined4 *)(param_1 + 0x5c4),auStack_34a + 6,&piStack_37c,&puStack_374,
                         &piStack_364);
    *(undefined4 *)(iVar24 + 0x10) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60("char_b_attrib_increment_t_s");
    iVar4 = -1;
    puStack_374 = (undefined4 *)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_2b4);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      puStack_374 = (undefined4 *)(float)dVar15;
    }
    FUN_00452e60("char_b_attrib_increment_t_s");
    iVar4 = -1;
    piStack_37c = (int *)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_34a + 6);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar15;
    }
    iVar4 = iVar24;
    (**(code **)(**(int **)(iVar24 + 0x10) + 0x7c))(auStack_34a + -10);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60(&DAT_00820424);
    (**(code **)(**(int **)(iVar24 + 0x10) + 200))(&ppuStack_360,&uStack_348);
    FUN_00452ed0();
    iVar4 = iVar4 + 1;
    piStack_364 = (int *)(iVar24 + 4);
  } while (iVar4 < 4);
  FUN_00452e60("char_b_stats_h");
  FUN_00452e60("ui_statistics");
  iVar4 = -1;
  pcStack_378 = (char *)0x0;
  iVar12 = 0;
  do {
    if (DAT_00dcf458 <= iVar12) break;
    cVar1 = FUN_00453140(auStack_2b0);
    if (cVar1 != '\0') {
      iVar4 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar4 == -1);
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar5);
    pcStack_378 = (char *)(float)dVar15;
  }
  uVar22 = 0;
  uVar20 = 0;
  pcVar5 = pcStack_378;
  uVar3 = FUN_0045b0b0(auStack_34a + 10);
  uVar3 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c),uVar3,uVar20,uVar22,pcVar5);
  *(undefined4 *)(param_1 + 0x554) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("char_b_stats");
  FUN_00457160();
  *(undefined1 *)(param_1 + 0x64c) = 1;
  if ((DAT_008619a4 == 0) && (*(int *)(param_1 + 0x14) != *(int *)(DAT_008b82a0 + 0x6e0))) {
    *(undefined1 *)(param_1 + 0x64c) = 0;
  }
  iVar4 = -1;
  if (*(int *)(param_1 + 0x3ec) != -1) {
    *(undefined1 *)(param_1 + 0x64c) = 0;
    (**(code **)(**(int **)(param_1 + 0x554) + 0xd8))();
  }
  *(undefined4 *)(param_1 + 0x55c) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  if ((DAT_008619a4 != 0) && (*(int *)(param_1 + 0x3ec) == -1)) {
    FUN_00452e60("char_b_next_h");
    FUN_00452e60("ui_next");
    pcStack_378 = (char *)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_2b0);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      pcStack_378 = (char *)(float)dVar15;
    }
    uVar22 = 0;
    uVar20 = 0;
    pcVar5 = pcStack_378;
    uVar3 = FUN_0045b0b0(auStack_34a + 10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,uVar20,uVar22,pcVar5);
    *(undefined4 *)(param_1 + 0x558) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60("char_b_next");
    FUN_00457160();
    FUN_00452e60("char_b_prev_h");
    FUN_00452e60("ui_prev");
    iVar4 = -1;
    pcStack_378 = (char *)0x0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar1 = FUN_00453140(auStack_2b0);
      if (cVar1 != '\0') {
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar5);
      pcStack_378 = (char *)(float)dVar15;
    }
    uVar22 = 0;
    uVar20 = 0;
    pcVar5 = pcStack_378;
    uVar3 = FUN_0045b0b0(auStack_34a + 10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,uVar20,uVar22,pcVar5);
    *(undefined4 *)(param_1 + 0x55c) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60("char_b_prev");
    FUN_00457160();
  }
  puVar6 = (undefined4 *)FUN_00624936(0x378);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60("skill_desc");
    piVar23 = (int *)((uint)piVar23 | 0x300);
    pcStack_378 = (char *)FUN_004544a0(auStack_2b0,auStack_34a + 10);
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    FUN_00452e40(puVar6 + 0xb4);
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    FUN_00452fb0(puVar6 + 0xb4,(undefined4 *)pcStack_378);
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x5cc) = puVar6;
  if (((uint)piVar23 & 0x200) != 0) {
    piVar23 = (int *)((uint)piVar23 & 0xfffffdff);
    FUN_00452ed0();
  }
  if (((uint)piVar23 & 0x100) != 0) {
    FUN_00452ed0();
  }
  FUN_00452e60("char_bo_skill_desc");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x5cc));
  iVar4 = FUN_00624936(0x2d0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x54c) = uVar3;
  FUN_00452e60("char_t_explanation");
  FUN_00457160();
  (**(code **)(**(int **)(param_1 + 0x5cc) + 0xf0))(*(undefined4 *)(param_1 + 0x54c));
  (**(code **)(**(int **)(param_1 + 0x54c) + 0xd8))();
  FUN_005e6060();
  ppiStack_380 = (int **)0x0;
  pcStack_378 = (char *)0xbf800000;
  piStack_370 = (int *)0xbf800000;
  FUN_00452e60(&DAT_007c0dd8);
  FUN_00452e60("text_attribute_points");
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&uStack_348,auStack_2b8,&piStack_370,
                       &pcStack_378,&ppiStack_380);
  *(undefined4 *)(param_1 + 0x5e0) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  ppiStack_380 = (int **)0x0;
  pcStack_378 = (char *)0xbf800000;
  piStack_370 = (int *)0xbf800000;
  FUN_00452e60(&DAT_007c0dd8);
  FUN_00452e60("text_skill_points");
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&uStack_348,auStack_100,&piStack_370,
                       &pcStack_378,&ppiStack_380);
  *(undefined4 *)(param_1 + 0x5e4) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  ppiStack_380 = (int **)0x0;
  pcStack_378 = (char *)0xbf800000;
  piStack_370 = (int *)0xbf800000;
  FUN_00452e60(&DAT_007c0dd8);
  FUN_00452e60("text_weapon_prop_points");
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&uStack_348,auStack_220,&piStack_370,
                       &pcStack_378,&ppiStack_380);
  *(undefined4 *)(param_1 + 0x5e8) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_0058bcc0();
  FUN_0058cbe0();
  FUN_0058c830();
  FUN_0058b530();
  *(undefined1 *)(param_1 + 0x5f4) = 0;
  if (*(int *)(param_1 + 0x3ec) == 0) {
    if (*(int *)(DAT_008b82a0 + 0x710) == 0) {
      *(undefined4 *)(param_1 + 0x3ec) = 1;
      return;
    }
    FUN_00452e60("ui_saving_policy_nonrealistic");
    FUN_00452e60("ui_saving_policy_realistic");
    FUN_00452e60("ui_question_saving_policy");
    puVar21 = &DAT_007c0dd8;
    puVar19 = &DAT_007c0dd8;
    puVar18 = &DAT_007c0dd8;
    puVar17 = &DAT_007c0dd8;
    FUN_0045b0b0(auStack_100);
    uVar3 = FUN_00452f30(puVar17,puVar18,puVar19,puVar21);
    FUN_0045b0b0(auStack_2b8);
    uVar20 = FUN_00452f30(uVar3);
    uVar16 = 2;
    uVar22 = FUN_0045b0b0(&uStack_348);
    FUN_0058b490(uVar22,uVar16,uVar20,uVar3,puVar17,puVar18,puVar19,puVar21);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    ppiStack_380 = (int **)0x1;
    FUN_00456dc0(0,1);
    FUN_0054c630(&ppiStack_380);
    (**(code **)(*DAT_00dd9af4 + 0xc))();
    uVar9 = (DAT_00dd9b88 + DAT_00dd9b8c) - 1;
    uVar10 = uVar9 >> 2;
    uVar9 = uVar9 & 3;
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *DAT_00dd9b70;
    }
    if (*(uint *)(iVar4 + 0x14) <= uVar10) {
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *DAT_00dd9b70;
      }
      uVar10 = uVar10 - *(int *)(iVar4 + 0x14);
    }
    if (DAT_00dd9b70 != (int *)0x0) {
      iVar4 = *DAT_00dd9b70;
      goto LAB_00601cc4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x3ec) != 1) {
      return;
    }
    FUN_00452e60("ui_tutorial_character_generation");
    FUN_00452e60("ui_tutorial");
    puVar6 = (undefined4 *)FUN_0045b0b0(auStack_2b8);
    puVar25 = (undefined4 *)FUN_0045b0b0(&uStack_348);
    piVar8 = DAT_00dd9af0;
    piVar23 = DAT_00dd9af0 + 0xab;
    FUN_00452fb0(piVar23,puVar25);
    FUN_00452fb0(piVar8 + 7,puVar6);
    if (DAT_008e2460 != '\0') {
      FUN_004dcb70(piVar23);
      FUN_004dcb70(piVar8 + 7);
    }
    piVar8[0x5b] = 0;
    piVar8[0x5c] = 0;
    piVar8[0x5f] = 0;
    piVar8[0xa8] = 0;
    piVar8[1] = 0;
    FUN_00452ed0();
    FUN_00452ed0();
    ppiStack_380 = (int **)0x0;
    FUN_00456dc0(0,1);
    FUN_0054c630(&ppiStack_380);
    (**(code **)(*DAT_00dd9af0 + 0xc))();
    uVar9 = (DAT_00dd9b88 + DAT_00dd9b8c) - 1;
    uVar10 = uVar9 >> 2;
    uVar9 = uVar9 & 3;
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *DAT_00dd9b70;
    }
    if (*(uint *)(iVar4 + 0x14) <= uVar10) {
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *DAT_00dd9b70;
      }
      uVar10 = uVar10 - *(int *)(iVar4 + 0x14);
    }
    if (DAT_00dd9b70 != (int *)0x0) {
      iVar4 = *DAT_00dd9b70;
      goto LAB_00601cc4;
    }
  }
  iVar4 = 0;
LAB_00601cc4:
  uVar2 = (**(code **)(*(&DAT_00dd9af0)
                        [*(int *)(*(int *)(*(int *)(iVar4 + 0x10) + uVar10 * 4) + uVar9 * 4)] + 0x28
                      ))();
  FUN_00459100(uVar2);
  return;
}

