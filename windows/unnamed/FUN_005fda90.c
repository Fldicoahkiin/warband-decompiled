// FUN_005fda90  Windows 0x5fda90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005fda90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float fStack_320;
  char cStack_319;
  float local_318;
  float local_314;
  float local_310;
  undefined4 uStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  char cStack_2f6;
  char cStack_2f5;
  int local_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  float local_2d8 [4];
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  undefined4 uStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_298 [644];
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  fVar7 = 0.0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc678) + 0x134) = 0;
  local_2f4 = param_1;
  if (DAT_008e27d4 != 0) {
    iVar5 = (int)*(uint *)(param_1 + 0x45c) >> 0x1f;
    iVar4 = DAT_008b84cc - (uint)(DAT_008b84c8 < 35000);
    if ((iVar5 <= iVar4) && ((iVar5 < iVar4 || (*(uint *)(param_1 + 0x45c) < DAT_008b84c8 - 35000)))
       ) {
      FUN_0056edd0(1);
    }
  }
  if (DAT_008e27b4 != 0) {
    iVar4 = (int)*(uint *)(param_1 + 0x458) >> 0x1f;
    iVar5 = DAT_008b84cc - (uint)(DAT_008b84c8 < 35000);
    if ((iVar4 <= iVar5) && ((iVar4 < iVar5 || (*(uint *)(param_1 + 0x458) < DAT_008b84c8 - 35000)))
       ) {
      FUN_0056edd0(0xffffffff);
    }
  }
  if ((DAT_008e27d4 != 0) && (DAT_008e2bd4 == 0)) {
    *(uint *)(param_1 + 0x45c) = DAT_008b84c8;
  }
  if ((DAT_008e27b4 != 0) && (DAT_008e2bb4 == 0)) {
    *(uint *)(param_1 + 0x458) = DAT_008b84c8;
  }
  if ((DAT_008e27d4 == 0) && (DAT_008e2bd4 != 0)) {
    *(undefined4 *)(param_1 + 0x45c) = 0;
  }
  if ((DAT_008e27b4 == 0) && (DAT_008e2bb4 != 0)) {
    *(undefined4 *)(param_1 + 0x458) = 0;
  }
  if (((*(int *)(DAT_008b82a0 + 0x193b4) != *(int *)(DAT_008b82a0 + 0x193bc)) ||
      (*(int *)(DAT_008b82a0 + 0x193b8) != *(int *)(DAT_008b82a0 + 0x193c0))) ||
     ((*(int *)(DAT_008b82a0 + 0x193b4) == 4 &&
      (*(int *)(param_1 + 0x460) != *(int *)(param_1 + 0x464))))) {
    (**(code **)(**(int **)(DAT_008b829c + 0xc678) + 0x54))();
    FUN_004c38c0();
    iVar5 = DAT_008b82a0;
    iVar4 = DAT_008b82a0 + 0x193b4;
    fStack_2e4 = 0.0;
    fStack_2e0 = 0.0;
    uStack_2dc = 0;
    iStack_2ec = 0;
    uStack_2f0 = 0;
    if (*(int *)(DAT_008b82a0 + 0x193b4) == 4) {
      uStack_2f0 = *(undefined4 *)(param_1 + 0x460);
    }
    uVar2 = FUN_004146c0(local_2d8);
    FUN_004c3170(auStack_298,iVar4,iVar5 + 0x193b8,&uStack_2f0,uVar2);
    FUN_005af670(auStack_298,&fStack_2e8,&iStack_2ec);
    fStack_320 = (float)((int)fStack_2e0 - (int)fStack_2e4 >> 2);
    if (fStack_320 != 0.0) {
      do {
        uStack_2f0 = FUN_0041c2b0();
        piVar1 = *(int **)(DAT_008b829c + 0xc678);
        iVar4 = piVar1[0x42];
        if (iVar4 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = piVar1[0x44] - iVar4 >> 2;
        }
        puVar3 = (undefined4 *)piVar1[0x43];
        if ((uint)((int)puVar3 - iVar4 >> 2) < uVar8) {
          *puVar3 = uStack_2f0;
          piVar1[0x43] = (int)(puVar3 + 1);
        }
        else {
          FUN_00438900(puVar3,1,&uStack_2f0);
        }
        (**(code **)(*piVar1 + 0x10))();
        fVar7 = (float)((int)fVar7 + 1);
      } while ((uint)fVar7 < (uint)fStack_320);
    }
    if (iStack_2ec != 0) {
      uVar2 = FUN_004d93f0(0);
      FUN_004e34f0(*(void **)(DAT_008b829c + 0xc678),uVar2);
    }
    iVar5 = local_2f4;
    *(undefined4 *)(DAT_008b82a0 + 0x193bc) = *(undefined4 *)(DAT_008b82a0 + 0x193b4);
    *(undefined4 *)(DAT_008b82a0 + 0x193c0) = *(undefined4 *)(DAT_008b82a0 + 0x193b8);
    *(undefined4 *)(local_2f4 + 0x464) = *(undefined4 *)(local_2f4 + 0x460);
    iVar4 = DAT_008b82a0;
    fVar7 = *(float *)(DAT_008b82a0 + 0x19398);
    fVar6 = *(float *)(DAT_008b82a0 + 0x1939c);
    fVar9 = *(float *)(DAT_008b82a0 + 0x193a0);
    uVar2 = *(undefined4 *)(DAT_008b82a0 + 0x193a4);
    if (*(int *)(DAT_008b82a0 + 0x193cc) != 0) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar7 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.75 + 0.75;
      fVar6 = fVar7;
      fVar9 = fVar7;
      uVar2 = uStack_2fc;
      fStack_320 = fVar7;
    }
    *(float *)(DAT_008b82a0 + 0x19398) = fVar7;
    *(float *)(iVar4 + 0x1939c) = fVar6;
    *(float *)(iVar4 + 0x193a0) = fVar9;
    *(undefined4 *)(iVar4 + 0x193a4) = uVar2;
    *(undefined4 *)(DAT_008b82a0 + 0x193a8) = 0;
    fStack_2b8 = 0.0;
    fStack_308 = -*(float *)(local_2f4 + 0x38c);
    fStack_2b4 = 0.0;
    fStack_2b0 = 1.0;
    fStack_304 = -*(float *)(local_2f4 + 0x390);
    uStack_2ac = uStack_2fc;
    fStack_300 = -*(float *)(local_2f4 + 0x394);
    uStack_2bc = uStack_2fc;
    local_318 = fStack_304 - fStack_300 * 0.0;
    local_314 = fStack_300 * 0.0 - fStack_308;
    local_2d8[3] = (float)uStack_30c;
    local_310 = fStack_308 * 0.0 - fStack_304 * 0.0;
    local_2d8[0] = local_318;
    local_2d8[1] = local_314;
    local_2d8[2] = local_310;
    fStack_2c8 = fStack_308;
    fStack_2c4 = fStack_304;
    fStack_2c0 = fStack_300;
    FUN_0040f340(local_2d8);
    local_318 = fStack_2b4 * local_2d8[2] - fStack_2b0 * local_2d8[1];
    fStack_2c8 = local_318;
    uStack_2bc = uStack_30c;
    local_314 = local_2d8[0] * fStack_2b0 - fStack_2b8 * local_2d8[2];
    fStack_2c4 = local_314;
    local_310 = local_2d8[1] * fStack_2b8 - fStack_2b4 * local_2d8[0];
    fStack_2c0 = local_310;
    pfVar10 = local_2d8;
    pfVar11 = (float *)(*(int *)(DAT_008b829c + 0xc678) + 0x58);
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar11 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    }
    if (*(int *)(DAT_008b82a0 + 0x193c8) != 0) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fStack_320 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
      fStack_320 = fStack_320 + fStack_320;
      FUN_00423f10((void *)(*(int *)(DAT_008b829c + 0xc678) + 0x58),&fStack_320);
    }
    if (*(int *)(DAT_008b82a0 + 0x193b4) == 4) {
      iVar4 = *(int *)(DAT_008b82a0 + 0x193b8) * 0xa8;
      if (*(int *)(iVar4 + 0x98 + DAT_008b8574) < 2) {
        uVar2 = 0;
      }
      else {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        uVar2 = (undefined4)
                ((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) %
                (longlong)*(int *)(iVar4 + 0x98 + DAT_008b8574));
      }
      *(undefined4 *)(iVar5 + 0x460) = uVar2;
    }
    if (fStack_2e4 != 0.0) {
      FUN_00624159(fStack_2e4);
    }
    if (iStack_14 != 0) {
      FUN_00624159(iStack_14);
    }
    iStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    FUN_00452ed0();
    param_1 = local_2f4;
  }
  *(undefined1 *)(param_1 + 0x434) = 0;
  local_318 = 0.0;
  local_314 = 0.0;
  local_310 = *(float *)(DAT_008b82a0 + 0x193a8);
  pfVar10 = (float *)(*(int *)(DAT_008b829c + 0xc678) + 0x58);
  pfVar11 = local_2d8;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  fStack_308 = *(float *)(DAT_008b82a0 + 0x19398);
  fStack_304 = *(float *)(DAT_008b82a0 + 0x1939c);
  fStack_300 = *(float *)(DAT_008b82a0 + 0x193a0);
  uStack_2fc = *(undefined4 *)(DAT_008b82a0 + 0x193a4);
  FUN_005a43d0(&cStack_2f6,&local_318,&cStack_2f5,local_2d8,&cStack_319,&fStack_308,param_1 + 0x434)
  ;
  if (cStack_2f6 != '\0') {
    *(float *)(DAT_008b82a0 + 0x193a8) = local_310;
  }
  if (cStack_2f5 != '\0') {
    pfVar10 = local_2d8;
    pfVar11 = (float *)(*(int *)(DAT_008b829c + 0xc678) + 0x58);
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar11 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    }
  }
  iVar4 = DAT_008b82a0;
  if (cStack_319 == '\0') {
    if ((cStack_2f5 == '\0') && (cStack_2f6 == '\0')) {
      FUN_005a30c0(&cStack_319,&local_318);
      if (cStack_319 == '\0') {
LAB_005fe3f9:
        if (*(char *)(DAT_008b82a0 + 0x193c4) == '\0') goto LAB_005fe329;
      }
      else {
        *(float *)(param_1 + 0x448) = local_318;
        *(float *)(param_1 + 0x44c) = local_314;
        *(float *)(param_1 + 0x450) = local_310;
        *(undefined4 *)(param_1 + 0x454) = uStack_30c;
        iVar4 = *(int *)(DAT_008b829c + 0xc678);
        *(float *)(iVar4 + 0x88) = local_318;
        *(float *)(iVar4 + 0x8c) = local_314;
        *(float *)(iVar4 + 0x90) = local_310;
        *(undefined4 *)(iVar4 + 0x94) = uStack_30c;
        *(float *)(*(int *)(DAT_008b829c + 0xc678) + 0x90) =
             *(float *)(DAT_008b82a0 + 0x193a8) + *(float *)(*(int *)(DAT_008b829c + 0xc678) + 0x90)
        ;
        *(undefined1 *)(*(int *)(DAT_008b829c + 0xc678) + 0x134) = 1;
        if ((DAT_008e2818 == 0) || (DAT_008e2c18 != 0)) goto LAB_005fe3f9;
      }
      if ((-1 < *(int *)(DAT_008b82a0 + 0x193b4)) && (-1 < *(int *)(DAT_008b82a0 + 0x193b8))) {
        iVar4 = 0x10;
        if (*(char *)(DAT_008b82a0 + 0x193c4) == '\0') {
          pfVar10 = (float *)(*(int *)(DAT_008b829c + 0xc678) + 0x58);
        }
        else {
          *(undefined1 *)(DAT_008b82a0 + 0x193c4) = 0;
          pfVar10 = (float *)(DAT_008b82a0 + 0x19494);
        }
        iVar5 = *(int *)(DAT_008b82a0 + 0x193b4);
        pfVar11 = local_2d8;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar11 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar11 = pfVar11 + 1;
        }
        local_2f4 = 0;
        if (iVar5 == 4) {
          local_2f4 = *(int *)(param_1 + 0x460);
        }
        fStack_320 = -1.0;
        iStack_2ec = -1;
        uVar2 = FUN_004ceaf0(DAT_008b82a0 + 0x193b4,DAT_008b82a0 + 0x193b8,&local_2f4,local_2d8,
                             &iStack_2ec,&fStack_320);
        *(undefined4 *)(DAT_008b82a0 + 0x194e4) = uVar2;
        if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
          FUN_0041b100(&fStack_320,*(int *)(DAT_008b82a0 + 0x194ec),*(int *)(DAT_008b82a0 + 0x194f0)
                      );
        }
        iVar5 = DAT_008b82a0;
        iVar4 = *(int *)(DAT_008b82a0 + 0x194ec);
        if (iVar4 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(int *)(DAT_008b82a0 + 0x194f4) - iVar4 >> 2;
        }
        puVar3 = *(undefined4 **)(DAT_008b82a0 + 0x194f0);
        if ((uint)((int)puVar3 - iVar4 >> 2) < uVar8) {
          *puVar3 = *(undefined4 *)(DAT_008b82a0 + 0x194e4);
          *(undefined4 **)(iVar5 + 0x194f0) = puVar3 + 1;
        }
        else {
          FUN_00438900(puVar3,1,(undefined4 *)(DAT_008b82a0 + 0x194e4));
        }
        iVar4 = DAT_008b82a0;
        puVar3 = (undefined4 *)
                 (*(int *)(*(int *)(DAT_008b829c + 0xc778) +
                          (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x158 +
                 (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
        *puVar3 = *(undefined4 *)(DAT_008b82a0 + 0x19398);
        puVar3[1] = *(undefined4 *)(iVar4 + 0x1939c);
        puVar3[2] = *(undefined4 *)(iVar4 + 0x193a0);
        puVar3[3] = *(undefined4 *)(iVar4 + 0x193a4);
        FUN_00588d30(*(undefined4 *)(DAT_008b82a0 + 0x194e4));
        iVar4 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) +
                                 (*(uint *)(DAT_008b82a0 + 0x194e4) >> 4) * 4) + 0x254 +
                        (*(uint *)(DAT_008b82a0 + 0x194e4) & 0xf) * 0x298);
        if (((iVar4 != 0) && (*(char *)(iVar4 + 0x129) != '\0')) &&
           (*(char *)(iVar4 + 0x128) != '\0')) {
          *(undefined1 *)(iVar4 + 0x135) = 0;
          *(undefined1 *)(iVar4 + 0x136) = 0;
        }
        *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
        FUN_00590cc0();
        FUN_005e54a0();
        *(undefined1 *)(DAT_00dd9b18 + 0x435) = 1;
        SetFocus(DAT_02dab8d0);
        iVar4 = DAT_008b82a0;
        if (*(int *)(DAT_008b82a0 + 0x193cc) != 0) {
          DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          fStack_320 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.75 + 0.75;
          *(float *)(DAT_008b82a0 + 0x19398) = fStack_320;
          *(float *)(iVar4 + 0x1939c) = fStack_320;
          *(float *)(iVar4 + 0x193a0) = fStack_320;
          *(undefined4 *)(iVar4 + 0x193a4) = uStack_30c;
          local_318 = fStack_320;
          local_314 = fStack_320;
          local_310 = fStack_320;
        }
        if (*(int *)(DAT_008b82a0 + 0x193c8) != 0) {
          puVar3 = (undefined4 *)FUN_00414630(local_2d8);
          puVar12 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc678) + 0x58);
          for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar12 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar12 = puVar12 + 1;
          }
          DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          fStack_320 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
          fStack_320 = fStack_320 + fStack_320;
          FUN_00423f10((void *)(*(int *)(DAT_008b829c + 0xc678) + 0x58),&fStack_320);
        }
        if (*(int *)(DAT_008b82a0 + 0x193b4) == 4) {
          iVar4 = *(int *)(DAT_008b82a0 + 0x193b8) * 0xa8;
          if (*(int *)(iVar4 + 0x98 + DAT_008b8574) < 2) {
            *(undefined4 *)(param_1 + 0x460) = 0;
            FUN_00586590();
            return;
          }
          DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          *(int *)(param_1 + 0x460) =
               (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) %
                    (longlong)*(int *)(iVar4 + 0x98 + DAT_008b8574));
          FUN_00586590();
          return;
        }
      }
      goto LAB_005fe329;
    }
  }
  else {
    local_318 = *(float *)(DAT_008b82a0 + 0x19398);
    local_314 = *(float *)(DAT_008b82a0 + 0x1939c);
    fStack_2e8 = 1.0 / local_318;
    local_310 = *(float *)(DAT_008b82a0 + 0x193a0);
    uStack_30c = *(undefined4 *)(DAT_008b82a0 + 0x193a4);
    *(float *)(DAT_008b82a0 + 0x19398) = fStack_308;
    *(float *)(iVar4 + 0x1939c) = fStack_304;
    *(float *)(iVar4 + 0x193a0) = fStack_300;
    *(undefined4 *)(iVar4 + 0x193a4) = uStack_2fc;
    uVar8 = 0;
    fStack_2e4 = 1.0 / local_314;
    fStack_2e0 = 1.0 / local_310;
    if (*(int *)(*(int *)(DAT_008b829c + 0xc678) + 0x10c) -
        *(int *)(*(int *)(DAT_008b829c + 0xc678) + 0x108) >> 2 != 0) {
      do {
        FUN_00444180(&fStack_2e8,0,0x3f800000);
        FUN_00444180(DAT_008b82a0 + 0x19398,0,0x3f800000);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(*(int *)(*(int *)(DAT_008b829c + 0xc678) + 0x10c) -
                              *(int *)(*(int *)(DAT_008b829c + 0xc678) + 0x108) >> 2));
    }
    uVar8 = 0;
    if (*(int *)(*(int *)(DAT_008b829c + 0xc678) + 0xfc) -
        *(int *)(*(int *)(DAT_008b829c + 0xc678) + 0xf8) >> 2 != 0) {
      do {
        FUN_005c3370(&fStack_2e8);
        FUN_005c3370(DAT_008b82a0 + 0x19398);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(*(int *)(*(int *)(DAT_008b829c + 0xc678) + 0xfc) -
                              *(int *)(*(int *)(DAT_008b829c + 0xc678) + 0xf8) >> 2));
    }
  }
  SetCursorPos(DAT_0086c2dc,DAT_0086c2e0);
  _DAT_0087ab10 = DAT_0086c2dc;
  _DAT_0087ab14 = DAT_0086c2e0;
  iVar4 = *(int *)(DAT_008b829c + 0xc678);
  *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(param_1 + 0x448);
  *(undefined4 *)(iVar4 + 0x8c) = *(undefined4 *)(param_1 + 0x44c);
  *(undefined4 *)(iVar4 + 0x90) = *(undefined4 *)(param_1 + 0x450);
  *(undefined4 *)(iVar4 + 0x94) = *(undefined4 *)(param_1 + 0x454);
  *(float *)(*(int *)(DAT_008b829c + 0xc678) + 0x90) =
       *(float *)(DAT_008b82a0 + 0x193a8) + *(float *)(*(int *)(DAT_008b829c + 0xc678) + 0x90);
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc678) + 0x134) = 1;
LAB_005fe329:
  FUN_00586590();
  return;
}

