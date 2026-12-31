// Character_window::activate()  Windows 0x5ff890

void __fastcall FUN_005ff890(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  double dVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  char *_Format;
  int **ppiStack_380;
  int *piStack_37c;
  char *pcStack_378;
  undefined4 *puStack_374;
  int *piStack_370;
  int *piVar21;
  int iVar22;
  int *piStack_364;
  undefined4 *puStack_360;
  char *pcStack_35c;
  undefined4 uStack_358;
  undefined1 auStack_34a [2];
  float *pfStack_348;
  undefined4 uStack_344;
  float fVar23;
  int *piStack_338;
  int *piStack_334;
  undefined4 uStack_328;
  float fVar24;
  float fStack_320;
  uint uStack_31c;
  float fStack_318;
  float fStack_310;
  char *pcStack_30c;
  float fStack_304;
  float fStack_300;
  undefined1 auStack_2b8 [4];
  undefined1 auStack_2b4 [4];
  undefined1 auStack_2b0 [32];
  char acStack_290 [16];
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [20];
  undefined1 auStack_268 [72];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [64];
  undefined4 auStack_1dc [2];
  undefined4 uStack_1d4;
  float fStack_1d0;
  float afStack_1c8 [36];
  float afStack_138 [2];
  int local_130 [12];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [60];
  undefined4 auStack_c0 [5];
  undefined1 auStack_ac [140];
  float afStack_20 [7];
  
  uStack_328 = afStack_20 + 7;
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    *(undefined4 *)(param_1 + 8) = 1;
  }
  piStack_334 = (int *)0x5ff8d8;
  FUN_0045c160();
  piStack_334 = (int *)0x82057c;
  *(undefined4 *)(param_1 + 0x554) = 0;
  piStack_338 = (int *)0x5ff8ef;
  FUN_00452e60();
  piStack_338 = local_130;
  piStack_334 = (int *)0x0;
  uVar3 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  piStack_334 = (int *)0x5ff912;
  FUN_00452ed0();
  piStack_334 = (int *)0x820568;
  piStack_338 = (int *)0x5ff923;
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x13c);
  piStack_334 = local_130;
  piStack_338 = (int *)0x5ff943;
  FUN_0043d1e0();
  piStack_334 = (int *)0x5ff94a;
  piStack_334 = (int *)FUN_0041c2b0();
  piStack_338 = (int *)0x0;
  (**(code **)(iVar4 + 0x90))();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00452e60();
  iVar4 = FUN_00456e80();
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    _atof(pcVar5);
  }
  pfStack_348 = afStack_138;
  uStack_344 = (char *)0x0;
  pfStack_348 = (float *)FUN_0045b0b0();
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
    dVar13 = _atof(pcVar5);
    fStack_318 = (float)dVar13;
  }
  pfStack_348 = afStack_1c8;
  uStack_344 = (undefined *)0x0;
  pfStack_348 = (float *)FUN_0045b0b0();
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
  iVar4 = FUN_00456e80();
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    _atof(pcVar5);
  }
  FUN_00452ed0();
  FUN_00452e60();
  iVar11 = 0;
  iVar4 = FUN_00456e80();
  if (-1 < iVar4) {
    FUN_00452f30();
    iVar11 = FUN_00626c10();
  }
  if (iVar11 < *(int *)(param_1 + 0x3e0)) {
    fVar12 = (float10)0;
  }
  else {
    FUN_00452e60();
    uStack_31c = 1;
    fVar12 = (float10)FUN_00456ec0();
  }
  pcStack_30c = (char *)(float)fVar12;
  if ((uStack_31c & 1) != 0) {
    uStack_31c = uStack_31c & 0xfffffffe;
    FUN_00452ed0();
  }
  FUN_00452ed0();
  iVar4 = FUN_00624936();
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00452e60();
    uStack_31c = uStack_31c | 6;
    uStack_344 = (undefined *)0x5ffc6a;
    FUN_004544a0();
    uVar3 = FUN_0059ad90();
  }
  *(undefined4 *)(param_1 + 0x5d4) = uVar3;
  if ((uStack_31c & 4) != 0) {
    uStack_31c = uStack_31c & 0xfffffffb;
    FUN_00452ed0();
  }
  if ((uStack_31c & 2) != 0) {
    FUN_00452ed0();
  }
  FUN_00452e60("char_bo_skills");
  FUN_00457160();
  uStack_328 = (float *)(*(int **)(param_1 + 0x5d4))[0x6b];
  (**(code **)(**(int **)(param_1 + 0x5d4) + 0x74))();
  uStack_31c = 0;
  if (0 < *(int *)(param_1 + 0x3e0)) {
    piVar21 = (int *)(param_1 + 0x140);
    do {
      uStack_344 = (char *)0x5ffd2a;
      puVar6 = (undefined4 *)FUN_00624936();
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
      *piVar21 = (int)puVar6;
      FUN_00452e60("char_b_skills_base");
      FUN_00457160();
      uStack_344 = (char *)0x5ffd90;
      FUN_00452e60();
      iVar11 = 0;
      uStack_344 = (char *)0x5ffda4;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        FUN_00452f30();
        uStack_344 = (char *)0x5ffdbf;
        iVar11 = FUN_00626c10();
      }
      if (*(int *)(param_1 + 0x3e0) < iVar11) {
        uStack_344 = (char *)0x5ffddd;
        FUN_00452e60();
        fStack_320 = (float)((uint)fStack_320 | 8);
        iVar4 = 0;
        uStack_344 = (char *)0x5ffdf6;
        iVar11 = FUN_00456e80();
        if (-1 < iVar11) {
          FUN_00452f30();
          uStack_344 = (char *)0x5ffe11;
          iVar4 = FUN_00626c10();
        }
        iVar4 = iVar4 - *(int *)(param_1 + 0x3e0);
      }
      else {
        iVar4 = 0;
      }
      fVar24 = *(float *)(*piVar21 + 0x1a8);
      if (((uint)fStack_320 & 8) != 0) {
        fStack_320 = (float)((uint)fStack_320 & 0xfffffff7);
        FUN_00452ed0();
      }
      FUN_00452ed0();
      uStack_1d4 = *(undefined4 *)(*piVar21 + 0x1a4);
      uStack_344 = (char *)0x5ffe8b;
      fStack_1d0 = (float)(int)(iVar4 + uStack_31c) * fStack_318 + fVar24;
      FUN_00456bf0();
      uStack_344 = (char *)0x5ffe9c;
      FUN_00452e60();
      fVar24 = 0.0;
      uStack_344 = (char *)0x5ffeb4;
      iVar11 = FUN_00456e80();
      if (-1 < iVar11) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_344 = (char *)0x5ffecf;
        dVar13 = _atof(pcVar5);
        fVar24 = (float)dVar13;
      }
      fStack_304 = fVar24 + fStack_310;
      fStack_300 = fStack_318;
      uStack_344 = (char *)0x5ffef9;
      (**(code **)(*(int *)*piVar21 + 0x74))();
      uStack_344 = (char *)0x5fff05;
      FUN_00452ed0();
      iVar11 = piVar21[0x7e];
      uStack_344 = &DAT_02da3500 + iVar11 * 0x1c4;
      pfStack_348 = (float *)0x5fff28;
      uStack_344 = (char *)FUN_004a5860();
      if (uStack_344 == (undefined *)0x0) {
        uStack_344 = &DAT_02da3470 + iVar11 * 0x1c4;
      }
      pfStack_348 = afStack_20;
      (**(code **)(*(int *)*piVar21 + 200))();
      (**(code **)(**(int **)(param_1 + 0x5d4) + 0xf0))();
      FUN_00452e60();
      FUN_00452e60();
      FUN_00452e60();
      piStack_334 = (int *)0x0;
      iVar11 = FUN_00456e80();
      if (-1 < iVar11) {
        pcVar5 = (char *)FUN_00452f30();
        dVar13 = _atof(pcVar5);
        piStack_334 = (int *)(float)dVar13;
      }
      fVar23 = 0.0;
      iVar11 = FUN_00456e80();
      if (-1 < iVar11) {
        pcVar5 = (char *)FUN_00452f30();
        dVar13 = _atof(pcVar5);
        fVar23 = (float)dVar13;
      }
      piStack_364 = *(int **)(param_1 + 0x5d4);
      puStack_360 = auStack_1dc;
      pcStack_35c = (char *)(fVar23 + fStack_320);
      uStack_358 = (undefined4 *)fVar24;
      iVar11 = FUN_0057e730();
      piVar21[0x2a] = iVar11;
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      (**(code **)(*(int *)piVar21[0x2a] + 0xbc))();
      uStack_358 = (undefined4 *)0x6000a0;
      FUN_00452e60();
      fVar24 = 0.0;
      uStack_358 = (undefined4 *)0x6000b8;
      iVar11 = FUN_00456e80();
      if (-1 < iVar11) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined4 *)0x6000d3;
        dVar13 = _atof(pcVar5);
        fVar24 = (float)dVar13;
      }
      piStack_338 = (int *)((float)(iVar4 + uStack_31c) - fVar24);
      uStack_358 = (undefined4 *)0x6000f7;
      FUN_00452e60();
      fVar24 = 0.0;
      uStack_358 = (undefined4 *)0x60010f;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined4 *)0x60012a;
        dVar13 = _atof(pcVar5);
        fVar24 = (float)dVar13;
      }
      uStack_328 = (float *)(fVar24 + (float)uStack_328);
      uStack_358 = (undefined4 *)0x60014e;
      FUN_00452e60();
      uStack_358 = (undefined4 *)0x600166;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined4 *)0x600181;
        _atof(pcVar5);
      }
      uStack_358 = (undefined4 *)0x6001a5;
      FUN_00452e60();
      uStack_358 = &uStack_328;
      piStack_364 = *(int **)(param_1 + 0x5d4);
      pcStack_35c = auStack_34a + 10;
      puStack_360 = auStack_c0;
      iVar4 = FUN_005bedd0();
      piVar21[0x54] = iVar4;
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      uStack_358 = (undefined4 *)0x600212;
      FUN_00452e60();
      piStack_338 = (int *)0x0;
      uStack_358 = (undefined4 *)0x60022a;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined4 *)0x600245;
        dVar13 = _atof(pcVar5);
        piStack_338 = (int *)(float)dVar13;
      }
      uStack_358 = (undefined4 *)0x60025d;
      FUN_00452e60();
      fVar24 = 0.0;
      uStack_358 = (undefined4 *)0x600275;
      iVar4 = FUN_00456e80();
      if (-1 < iVar4) {
        pcVar5 = (char *)FUN_00452f30();
        uStack_358 = (undefined4 *)0x600290;
        dVar13 = _atof(pcVar5);
        fVar24 = (float)dVar13;
      }
      pcStack_30c = (char *)piStack_338;
      uStack_358 = (undefined4 *)0x6002b9;
      fStack_310 = fVar24;
      (**(code **)(*(int *)piVar21[0x54] + 0x7c))();
      uStack_358 = (undefined4 *)0x6002c5;
      FUN_00452ed0();
      uStack_358 = (undefined4 *)0x6002d1;
      FUN_00452ed0();
      uStack_358 = (undefined4 *)&DAT_00820424;
      pcStack_35c = (char *)0x6002e2;
      FUN_00452e60();
      uStack_358 = (undefined4 *)auStack_27c;
      pcStack_35c = auStack_34a + 0x26;
      puStack_360 = (undefined4 *)0x6002ff;
      (**(code **)(*(int *)piVar21[0x54] + 200))();
      FUN_00452ed0();
      uStack_31c = uStack_31c + 1;
      piVar21 = piVar21 + 1;
    } while ((int)uStack_31c < *(int *)(param_1 + 0x3e0));
  }
  FUN_0058c990();
  uStack_344 = (char *)0x60033b;
  FUN_00452e60();
  uStack_344 = *(char **)(param_1 + 0x13c);
  pfStack_348 = (float *)0x60034f;
  FUN_0057bfa0();
  FUN_00452ed0();
  uStack_344 = (char *)0x600371;
  FUN_00452e60();
  pfStack_348 = *(float **)(param_1 + 0x5d4);
  uStack_344 = auStack_ac;
  uVar3 = FUN_005dd3c0();
  *(undefined4 *)(param_1 + 0x5d0) = uVar3;
  FUN_00452ed0();
  FUN_00456fd0();
  uStack_344 = (char *)0x6003bd;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  uStack_344 = (char *)0x2d0;
  pfStack_348 = (float *)0x6003c7;
  iVar4 = FUN_00624936();
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_344 = (char *)0x6003d5;
    uVar3 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x580) = uVar3;
  FUN_00452e60("char_t_weapon_proficiencies_title");
  FUN_00457160();
  uStack_344 = "ui_weapon_proficiencies";
  pfStack_348 = (float *)0x600413;
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x580);
  uStack_344 = auStack_268;
  pfStack_348 = (float *)0x600433;
  uStack_344 = (char *)FUN_0045b0b0();
  pfStack_348 = &fStack_310;
  (**(code **)(iVar4 + 200))();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  iVar4 = FUN_00624936();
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
  uStack_358 = (undefined4 *)0x6004ec;
  (**(code **)(iVar4 + 200))();
  uStack_358 = (undefined4 *)0x6004f8;
  FUN_00452ed0();
  uStack_358 = *(undefined4 **)(param_1 + 0x584);
  pcStack_35c = (char *)0x60050f;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  pcStack_35c = (char *)0x2d0;
  puStack_360 = (undefined4 *)0x600519;
  iVar4 = FUN_00624936();
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    pcStack_35c = (char *)0x600527;
    uVar3 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x588) = uVar3;
  FUN_00452e60("char_t_skills_title");
  FUN_00457160();
  pcStack_35c = "ui_skills";
  puStack_360 = (undefined4 *)0x600565;
  FUN_00452e60();
  iVar4 = **(int **)(param_1 + 0x588);
  pcStack_35c = auStack_280;
  puStack_360 = (undefined4 *)0x600585;
  pcStack_35c = (char *)FUN_0045b0b0();
  puStack_360 = &uStack_328;
  piStack_364 = (int *)0x600595;
  (**(code **)(iVar4 + 200))();
  piStack_364 = (int *)0x6005a1;
  FUN_00452ed0();
  piStack_364 = *(int **)(param_1 + 0x588);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  piVar21 = (int *)(param_1 + 0x58c);
  uStack_344 = (char *)0x0;
  do {
    puVar6 = (undefined4 *)FUN_00624936();
    iVar4 = 0;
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
    *piVar21 = (int)puVar6;
    FUN_00452e60("char_b_weapon_proficiencies_base");
    FUN_00457160();
    FUN_00452e60();
    iVar11 = -1;
    do {
      if (DAT_00dcf458 <= iVar4) break;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar11 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar11 == -1);
    if (-1 < iVar11) {
      pcVar5 = (char *)FUN_00452f30();
      _atof(pcVar5);
    }
    FUN_00456bf0();
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
    piStack_370 = (int *)0x600706;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined4 *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      piStack_370 = (int *)0x60072a;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x600757;
      dVar13 = _atof(pcVar5);
      uStack_358 = (undefined4 *)(float)dVar13;
    }
    piStack_370 = (int *)0x600777;
    FUN_00452e60();
    piStack_370 = (int *)0x600788;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined4 *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      piStack_370 = (int *)0x6007af;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x6007dc;
      dVar13 = _atof(pcVar5);
      uStack_358 = (undefined4 *)(float)dVar13;
    }
    iVar4 = -1;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      piStack_370 = (int *)0x60080a;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x600838;
      _atof(pcVar5);
    }
    piStack_370 = (int *)0x600862;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined4 *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      piStack_370 = (int *)0x600889;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x6008b6;
      dVar13 = _atof(pcVar5);
      uStack_358 = (undefined4 *)(float)dVar13;
    }
    piStack_370 = (int *)0x6008d6;
    FUN_00452e60();
    piStack_370 = (int *)(auStack_34a + -6);
    piStack_37c = *(int **)(param_1 + 0x13c);
    puStack_374 = &uStack_358;
    pcStack_378 = acStack_290;
    ppiStack_380 = (int **)0x6008f9;
    iVar4 = FUN_005bedd0();
    *(int *)((int)uStack_344 + 0x1c) = iVar4;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    piStack_370 = (int *)0x60094d;
    FUN_00452e60();
    iVar4 = -1;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      piStack_370 = (int *)0x600977;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x6009a4;
      _atof(pcVar5);
    }
    piStack_370 = (int *)0x6009b9;
    FUN_00452e60();
    iVar4 = -1;
    uStack_358 = (undefined4 *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      piStack_370 = (int *)0x6009e4;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      piStack_370 = (int *)0x600a11;
      dVar13 = _atof(pcVar5);
      uStack_358 = (undefined4 *)(float)dVar13;
    }
    piVar21 = (int *)uStack_344;
    piStack_370 = (int *)0x600a3b;
    (**(code **)(**(int **)((int)uStack_344 + 0x1c) + 0x7c))();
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
    (**(code **)(*(int *)piVar21[7] + 200))();
    FUN_00452ed0();
    piVar7 = (int *)uStack_344;
    if ((&DAT_008b8274)[(int)uStack_344] == 0) {
      (**(code **)(*(int *)*piVar21 + 0xd8))();
      (**(code **)(*(int *)piVar21[7] + 0xd8))();
    }
    uStack_344 = (char *)((int)piVar7 + 1);
    piVar21 = piVar21 + 1;
  } while ((int)uStack_344 < 7);
  puVar6 = (undefined4 *)FUN_00624936();
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
    pfVar10 = pfStack_348;
  }
  else {
    FUN_00452e60();
    pfVar10 = (float *)((uint)pfStack_348 | 0x30);
    piStack_370 = (int *)0x600b08;
    pfStack_348 = pfVar10;
    FUN_004544a0();
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    FUN_00452e40();
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    FUN_00452fb0();
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x5c4) = puVar6;
  if (((uint)pfVar10 & 0x20) != 0) {
    pfVar10 = (float *)((uint)pfVar10 & 0xffffffdf);
    pfStack_348 = pfVar10;
    FUN_00452ed0();
  }
  if (((uint)pfVar10 & 0x10) != 0) {
    pfVar10 = (float *)((uint)pfVar10 & 0xffffffef);
    pfStack_348 = pfVar10;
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
    pfVar10 = (float *)((uint)pfVar10 | 0xc0);
    piStack_370 = (int *)0x600bfc;
    pfStack_348 = pfVar10;
    FUN_004544a0();
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    FUN_00452e40();
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    FUN_00452fb0();
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x5c8) = puVar6;
  if ((char)pfVar10 < '\0') {
    pfVar10 = (float *)((uint)pfVar10 & 0xffffff7f);
    pfStack_348 = pfVar10;
    FUN_00452ed0();
  }
  if (((uint)pfVar10 & 0x40) != 0) {
    pfStack_348 = (float *)((uint)pfVar10 & 0xffffffbf);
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
  FUN_0043d1e0();
  FUN_0041c2b0();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_0043d1e0();
  piVar7 = (int *)FUN_0041c2b0();
  FUN_00452ed0();
  FUN_004dbfc0();
  FUN_004dbfc0();
  piVar21 = (int *)0x0;
  piStack_370 = (int *)0x600ddd;
  (**(code **)(**(int **)(param_1 + 0x5d8) + 0x94))();
  puStack_374 = (undefined4 *)0x3;
  pcStack_378 = (char *)0x600df0;
  piStack_370 = piVar7;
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
  piStack_37c = &uStack_344;
  ppiStack_380 = (int **)0x600e3c;
  (**(code **)(**(int **)(param_1 + 0x5d8) + 200))();
  if (*(int *)(param_1 + 0x14) == 0) {
    ppiStack_380 = (int **)&DAT_007c0dd8;
    cVar1 = FUN_00453050();
    if (cVar1 == '\0') goto LAB_00600f4a;
    ppiStack_380 = (int **)0x8201dc;
    *(undefined1 *)(*(int *)(param_1 + 0x5d8) + 0x2ea) = 1;
    FUN_00452e60();
    iVar11 = 0;
    piVar21 = (int *)0x0;
    iVar4 = -1;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      ppiStack_380 = &piStack_334;
      cVar1 = FUN_00453140();
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      ppiStack_380 = (int **)(auStack_34a + -0x22);
      _Format = "%x";
      pcVar5 = (char *)FUN_00452f30();
      FID_conflict__sscanf(pcVar5,_Format);
    }
    ppiStack_380 = &piStack_364;
    piStack_364 = piVar21;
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
    iVar11 = 0;
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
      iVar22 = iVar4;
    }
    else {
      FUN_004593b0();
      puVar6[0xb4] = 0;
      *(undefined1 *)((int)puVar6 + 0x1f2) = 0;
      *puVar6 = rglSimple_button::vftable;
      *(undefined1 *)(puVar6 + 0xb6) = 0;
      puVar6[0xb7] = 0;
      iVar22 = iVar4;
    }
    *piStack_364 = (int)puVar6;
    FUN_00452e60("char_b_attribs_base");
    FUN_00457160();
    FUN_00452e60("char_b_attribs_y_a");
    pcStack_378 = (char *)0x0;
    iVar4 = -1;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(auStack_34a + 10);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      pcStack_378 = (char *)(float)dVar13;
    }
    piVar7 = piStack_364;
    piStack_370 = (int *)(*(float *)(*piStack_364 + 0x1a8) - (float)iVar22 * (float)pcStack_378);
    FUN_00452ed0();
    pfStack_348 = *(float **)(*piVar7 + 0x1a4);
    uStack_344 = (char *)piStack_370;
    FUN_00456bf0(&pfStack_348);
    (**(code **)(**(int **)(param_1 + 0x5c4) + 0xf0))(*piVar7);
    FUN_00452e60("char_b_attrib_increment_h");
    piStack_37c = (int *)0x0;
    iVar11 = 0;
    iVar4 = -1;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(auStack_21c);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar13;
    }
    piStack_364 = piStack_37c;
    FUN_00452e60("char_b_attrib_increment_y_a");
    iVar4 = -1;
    piStack_37c = (int *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(auStack_fc);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar13;
    }
    puStack_374 = (undefined4 *)((float)puStack_374 - (float)piStack_37c);
    FUN_00452e60("char_b_attrib_increment_x");
    iVar4 = -1;
    piStack_37c = (int *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(auStack_2b4);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar13;
    }
    FUN_00452e60(&DAT_00820424);
    uVar3 = FUN_005bedd0(*(undefined4 *)(param_1 + 0x5c4),&uStack_344,&piStack_37c,&puStack_374,
                         &piStack_364);
    *(undefined4 *)(iVar22 + 0x10) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60("char_b_attrib_increment_t_s");
    iVar4 = -1;
    puStack_374 = (undefined4 *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(auStack_2b4);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      puStack_374 = (undefined4 *)(float)dVar13;
    }
    FUN_00452e60("char_b_attrib_increment_t_s");
    iVar4 = -1;
    piStack_37c = (int *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(&uStack_344);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      piStack_37c = (int *)(float)dVar13;
    }
    iVar4 = iVar22;
    (**(code **)(**(int **)(iVar22 + 0x10) + 0x7c))(auStack_34a + -10);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60(&DAT_00820424);
    (**(code **)(**(int **)(iVar22 + 0x10) + 200))(&puStack_360,&pfStack_348);
    FUN_00452ed0();
    iVar4 = iVar4 + 1;
    piStack_364 = (int *)(iVar22 + 4);
  } while (iVar4 < 4);
  FUN_00452e60("char_b_stats_h");
  FUN_00452e60("ui_statistics");
  iVar4 = -1;
  pcStack_378 = (char *)0x0;
  iVar11 = 0;
  do {
    if (DAT_00dcf458 <= iVar11) break;
    cVar1 = FUN_00453140(auStack_2b0);
    if (cVar1 != '\0') {
      iVar4 = iVar11;
    }
    iVar11 = iVar11 + 1;
  } while (iVar4 == -1);
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    dVar13 = _atof(pcVar5);
    pcStack_378 = (char *)(float)dVar13;
  }
  uVar20 = 0;
  uVar18 = 0;
  pcVar5 = pcStack_378;
  uVar3 = FUN_0045b0b0(auStack_34a + 10);
  uVar3 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c),uVar3,uVar18,uVar20,pcVar5);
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
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(auStack_2b0);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      pcStack_378 = (char *)(float)dVar13;
    }
    uVar20 = 0;
    uVar18 = 0;
    pcVar5 = pcStack_378;
    uVar3 = FUN_0045b0b0(auStack_34a + 10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,uVar18,uVar20,pcVar5);
    *(undefined4 *)(param_1 + 0x558) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60("char_b_next");
    FUN_00457160();
    FUN_00452e60("char_b_prev_h");
    FUN_00452e60("ui_prev");
    iVar4 = -1;
    pcStack_378 = (char *)0x0;
    iVar11 = 0;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar1 = FUN_00453140(auStack_2b0);
      if (cVar1 != '\0') {
        iVar4 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar4 == -1);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar13 = _atof(pcVar5);
      pcStack_378 = (char *)(float)dVar13;
    }
    uVar20 = 0;
    uVar18 = 0;
    pcVar5 = pcStack_378;
    uVar3 = FUN_0045b0b0(auStack_34a + 10);
    uVar3 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar3,uVar18,uVar20,pcVar5);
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
    piVar21 = (int *)((uint)piVar21 | 0x300);
    pcStack_378 = (char *)FUN_004544a0(auStack_2b0,auStack_34a + 10);
    FUN_004593b0();
    *puVar6 = rglContainer_widget::vftable;
    FUN_00452e40();
    puVar6[0xd9] = 0;
    puVar6[0xda] = 0;
    puVar6[0xdb] = 0;
    FUN_00452fb0(pcStack_378);
    puVar6[0xdc] = 0;
    *puVar6 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x5cc) = puVar6;
  if (((uint)piVar21 & 0x200) != 0) {
    piVar21 = (int *)((uint)piVar21 & 0xfffffdff);
    FUN_00452ed0();
  }
  if (((uint)piVar21 & 0x100) != 0) {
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
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&pfStack_348,auStack_2b8,&piStack_370,
                       &pcStack_378,&ppiStack_380);
  *(undefined4 *)(param_1 + 0x5e0) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  ppiStack_380 = (int **)0x0;
  pcStack_378 = (char *)0xbf800000;
  piStack_370 = (int *)0xbf800000;
  FUN_00452e60(&DAT_007c0dd8);
  FUN_00452e60("text_skill_points");
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&pfStack_348,auStack_100,&piStack_370,
                       &pcStack_378,&ppiStack_380);
  *(undefined4 *)(param_1 + 0x5e4) = uVar3;
  FUN_00452ed0();
  FUN_00452ed0();
  ppiStack_380 = (int **)0x0;
  pcStack_378 = (char *)0xbf800000;
  piStack_370 = (int *)0xbf800000;
  FUN_00452e60(&DAT_007c0dd8);
  FUN_00452e60("text_weapon_prop_points");
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),&pfStack_348,auStack_220,&piStack_370,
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
    puVar19 = &DAT_007c0dd8;
    puVar17 = &DAT_007c0dd8;
    puVar16 = &DAT_007c0dd8;
    puVar15 = &DAT_007c0dd8;
    FUN_0045b0b0(auStack_100);
    uVar3 = FUN_00452f30(puVar15,puVar16,puVar17,puVar19);
    FUN_0045b0b0(auStack_2b8);
    uVar18 = FUN_00452f30(uVar3);
    uVar14 = 2;
    uVar20 = FUN_0045b0b0(&pfStack_348);
    FUN_0058b490(uVar20,uVar14,uVar18,uVar3,puVar15,puVar16,puVar17,puVar19);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    ppiStack_380 = (int **)0x1;
    FUN_00456dc0(0,1);
    FUN_0054c630(&ppiStack_380);
    (**(code **)(*DAT_00dd9af4 + 0xc))();
    pcStack_35c = (char *)(DAT_00dd9b88 + DAT_00dd9b8c);
    uVar9 = (int)pcStack_35c - 1U >> 2;
    uVar8 = (int)pcStack_35c - 1U & 3;
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *DAT_00dd9b70;
    }
    if (*(uint *)(iVar4 + 0x14) <= uVar9) {
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *DAT_00dd9b70;
      }
      uVar9 = uVar9 - *(int *)(iVar4 + 0x14);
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
    uVar3 = FUN_0045b0b0(auStack_2b8);
    uVar18 = FUN_0045b0b0(&pfStack_348);
    piVar7 = DAT_00dd9af0;
    piVar21 = DAT_00dd9af0 + 0xab;
    FUN_00452fb0(uVar18);
    FUN_00452fb0(uVar3);
    if (DAT_008e2460 != '\0') {
      FUN_004dcb70(piVar21);
      FUN_004dcb70(piVar7 + 7);
    }
    piVar7[0x5b] = 0;
    piVar7[0x5c] = 0;
    piVar7[0x5f] = 0;
    piVar7[0xa8] = 0;
    piVar7[1] = 0;
    FUN_00452ed0();
    FUN_00452ed0();
    ppiStack_380 = (int **)0x0;
    FUN_00456dc0(0,1);
    FUN_0054c630(&ppiStack_380);
    (**(code **)(*DAT_00dd9af0 + 0xc))();
    pcStack_35c = (char *)(DAT_00dd9b88 + DAT_00dd9b8c);
    uVar9 = (int)pcStack_35c - 1U >> 2;
    uVar8 = (int)pcStack_35c - 1U & 3;
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *DAT_00dd9b70;
    }
    if (*(uint *)(iVar4 + 0x14) <= uVar9) {
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *DAT_00dd9b70;
      }
      uVar9 = uVar9 - *(int *)(iVar4 + 0x14);
    }
    if (DAT_00dd9b70 != (int *)0x0) {
      iVar4 = *DAT_00dd9b70;
      goto LAB_00601cc4;
    }
  }
  iVar4 = 0;
LAB_00601cc4:
  uVar2 = (**(code **)(*(&DAT_00dd9af0)
                        [*(int *)(*(int *)(*(int *)(iVar4 + 0x10) + uVar9 * 4) + uVar8 * 4)] + 0x28)
          )();
  FUN_00459100(uVar2);
  return;
}

