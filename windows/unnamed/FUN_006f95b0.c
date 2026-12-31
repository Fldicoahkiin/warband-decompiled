// FUN_006f95b0  Windows 0x6f95b0

void __thiscall FUN_006f95b0(int *param_1,int *param_2,byte *param_3,float *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  code *pcVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint auStack_4e4 [68];
  float afStack_3d4 [6];
  float afStack_3bc [16];
  int *piStack_37c;
  byte *pbStack_378;
  float *pfStack_374;
  int local_360;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_220;
  float local_21c;
  float local_218;
  undefined1 local_210 [524];
  
LAB_006f95cc:
  uVar9 = (uint)*param_3;
  pbStack_378 = (byte *)param_2;
  switch(uVar9) {
  case 0:
    goto switchD_006f95df_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_340 = ((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[2];
    local_33c = ((uint)param_3[2] << ((byte)param_2[5] & 0x1f)) + param_2[3];
    local_338 = ((uint)param_3[3] << ((byte)param_2[5] & 0x1f)) + param_2[4];
    local_334 = param_2[5] - uVar9;
    local_344 = param_2[1];
    local_348 = *param_2;
    param_2 = &local_348;
    param_3 = param_3 + 4;
    goto LAB_006f95cc;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_006f95cc;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
    goto LAB_006f95cc;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
    goto LAB_006f95cc;
  default:
    pfStack_374 = (float *)0x200;
    pbStack_378 = local_210;
    piStack_37c = (int *)0x6fa405;
    FUN_00651c90();
    pfStack_374 = (float *)0x845090;
    pbStack_378 = (byte *)0x6fa416;
    FUN_00651600();
    pfStack_374 = (float *)0x12d;
    pbStack_378 = (byte *)0x8452e0;
    piStack_37c = (int *)local_210;
    afStack_3bc[0xf] = 9.655377e-28;
    afStack_3bc[0xe] = 4.2039e-45;
    afStack_3bc[0xd] = 1.0252656e-38;
    iVar10 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar10 != 0) {
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pfStack_374 = (float *)0x6fa44d;
    FUN_00651520();
    goto LAB_006f95cc;
  case 9:
    if (param_2 != &local_348) {
      local_348 = *param_2;
      local_344 = param_2[1];
      local_340 = param_2[2];
      local_33c = param_2[3];
      local_338 = param_2[4];
      local_334 = param_2[5];
      param_2 = &local_348;
    }
    local_348 = local_348 + (uint)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_006f95cc;
  case 10:
    if (param_2 != &local_348) {
      local_348 = *param_2;
      local_344 = param_2[1];
      local_340 = param_2[2];
      local_33c = param_2[3];
      local_338 = param_2[4];
      local_334 = param_2[5];
      param_2 = &local_348;
    }
    local_348 = local_348 + (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_006f95cc;
  case 0xb:
    if (param_2 != &local_348) {
      local_348 = *param_2;
      local_344 = param_2[1];
      local_340 = param_2[2];
      local_33c = param_2[3];
      local_338 = param_2[4];
      local_334 = param_2[5];
      param_2 = &local_348;
    }
    local_348 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
    goto LAB_006f95cc;
  case 0x10:
  case 0x11:
  case 0x12:
    local_330 = *param_4;
    local_32c = param_4[1];
    local_328 = param_4[2];
    local_324 = param_4[3];
    local_320 = param_4[4];
    local_31c = param_4[5];
    local_318 = param_4[6];
    local_314 = param_4[7];
    bVar4 = param_3[2];
    param_4[uVar9 - 0xc] =
         (float)(int)(((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar9 - 0xe]) *
         (float)param_1[4];
    uVar11 = 0;
    pbVar12 = param_3 + 4;
    afStack_3d4[uVar9 + 0x19] =
         (float)(int)(((uint)bVar4 << ((byte)param_2[5] & 0x1f)) + param_2[uVar9 - 0xe]) *
         (float)param_1[4];
    uVar9 = (uint)param_3[3];
    goto LAB_006f97f5;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    bVar4 = param_3[3];
    local_330 = *param_4;
    local_32c = param_4[1];
    pfStack_374 = &local_330;
    local_328 = param_4[2];
    local_324 = param_4[3];
    local_320 = param_4[4];
    local_31c = param_4[5];
    local_318 = param_4[6];
    local_314 = param_4[7];
    afStack_3bc[0xf] = 1.0247628e-38;
    piStack_37c = param_2;
    pbStack_378 = param_3 + 4;
    FUN_006f95b0();
    param_3 = param_3 + 4 + bVar4;
    goto LAB_006f95cc;
  case 0x20:
  case 0x21:
  case 0x22:
    local_330 = *param_4;
    local_32c = param_4[1];
    local_328 = param_4[2];
    local_324 = param_4[3];
    local_320 = param_4[4];
    local_31c = param_4[5];
    local_318 = param_4[6];
    local_314 = param_4[7];
    bVar4 = param_3[1];
    iVar10 = param_2[5];
    afStack_3d4[uVar9 + 9] =
         (float)(int)(((uint)bVar4 << ((byte)iVar10 & 0x1f)) + param_2[uVar9 - 0x1e]) *
         (float)param_1[4];
    uVar11 = 0;
    pbVar12 = param_3 + 3;
    param_4[uVar9 - 0x1c] =
         (float)(int)((bVar4 + 1 << ((byte)iVar10 & 0x1f)) + param_2[uVar9 - 0x1e]) *
         (float)param_1[4];
    uVar9 = (uint)param_3[2];
    goto LAB_006f97f5;
  case 0x23:
  case 0x24:
  case 0x25:
    local_330 = *param_4;
    local_32c = param_4[1];
    local_328 = param_4[2];
    local_324 = param_4[3];
    local_320 = param_4[4];
    local_31c = param_4[5];
    local_318 = param_4[6];
    local_314 = param_4[7];
    bVar4 = param_3[2];
    param_4[uVar9 - 0x1f] =
         (float)(int)(((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar9 - 0x21]) *
         (float)param_1[4];
    afStack_3d4[uVar9 + 6] =
         (float)(int)(((uint)bVar4 << ((byte)param_2[5] & 0x1f)) + param_2[uVar9 - 0x21]) *
         (float)param_1[4];
    uVar11 = (uint)CONCAT11(param_3[3],param_3[4]);
    uVar9 = (uint)CONCAT11(param_3[5],param_3[6]);
    pbVar12 = param_3 + 7;
LAB_006f97f5:
    bVar4 = pbVar12[uVar11];
    while ((uVar8 = (uint)bVar4, 0x25 < uVar8 && (uVar8 < 0x2c))) {
      if (uVar8 < 0x29) {
        param_4[uVar8 - 0x26] =
             (float)(int)(((uint)pbVar12[uVar11 + 1] << ((byte)param_2[5] & 0x1f)) +
                         param_2[uVar8 - 0x24]) * (float)param_1[4];
        iVar10 = uVar11 + 2;
        uVar11 = uVar11 + 3;
        param_4[uVar8 - 0x22] =
             (float)(int)(((uint)pbVar12[iVar10] << ((byte)param_2[5] & 0x1f)) +
                         param_2[uVar8 - 0x24]) * (float)param_1[4];
      }
      else {
        param_4[uVar8 - 0x29] =
             (float)CONCAT21(CONCAT11(pbVar12[uVar11 + 1],pbVar12[uVar11 + 2]),pbVar12[uVar11 + 3])
             * (float)param_1[4];
        iVar10 = uVar11 + 4;
        iVar5 = uVar11 + 5;
        iVar3 = uVar11 + 6;
        uVar11 = uVar11 + 7;
        param_4[uVar8 - 0x25] =
             (float)CONCAT21(CONCAT11(pbVar12[iVar10],pbVar12[iVar5]),pbVar12[iVar3]) *
             (float)param_1[4];
      }
      bVar4 = pbVar12[uVar11];
    }
    bVar4 = pbVar12[uVar9];
    while ((uVar8 = (uint)bVar4, 0x25 < uVar8 && (uVar8 < 0x2c))) {
      if (uVar8 < 0x29) {
        afStack_3d4[uVar8 + 3] =
             (float)(int)(((uint)pbVar12[uVar9 + 1] << ((byte)param_2[5] & 0x1f)) +
                         param_2[uVar8 - 0x24]) * (float)param_1[4];
        iVar10 = uVar9 + 2;
        uVar9 = uVar9 + 3;
        afStack_3d4[uVar8 + 7] =
             (float)(int)(((uint)pbVar12[iVar10] << ((byte)param_2[5] & 0x1f)) +
                         param_2[uVar8 - 0x24]) * (float)param_1[4];
      }
      else {
        afStack_3d4[uVar8] =
             (float)CONCAT21(CONCAT11(pbVar12[uVar9 + 1],pbVar12[uVar9 + 2]),pbVar12[uVar9 + 3]) *
             (float)param_1[4];
        afStack_3d4[uVar8 + 4] =
             (float)CONCAT21(CONCAT11(pbVar12[uVar9 + 4],pbVar12[uVar9 + 5]),pbVar12[uVar9 + 6]) *
             (float)param_1[4];
        uVar9 = uVar9 + 7;
      }
      bVar4 = pbVar12[uVar9];
    }
    local_2a0 = local_320 - local_330;
    local_29c = local_31c - local_32c;
    local_298 = local_318 - local_328;
    local_300 = ABS((local_330 + local_320) - (float)param_1[0xc]);
    local_2fc = ABS((local_32c + local_31c) - (float)param_1[0xd]);
    local_2f8 = ABS((local_328 + local_318) - (float)param_1[0xe]);
    if (local_2a0 <= local_300) {
      local_2d0 = local_2a0;
    }
    else {
      local_2d0 = local_300;
    }
    if (local_29c <= local_2fc) {
      local_2cc = local_29c;
    }
    else {
      local_2cc = local_2fc;
    }
    if (local_298 <= local_2f8) {
      local_2c8 = local_298;
    }
    else {
      local_2c8 = local_2f8;
    }
    local_230 = local_2d0 - local_300;
    local_22c = local_2cc - local_2fc;
    local_228 = local_2c8 - local_2f8;
    fVar7 = (float)param_1[0xf] * (float)param_1[0xf];
    if (local_228 * local_228 + local_230 * local_230 + local_22c * local_22c <= fVar7) {
      local_250 = local_2a0 + local_300;
      local_24c = local_2fc + local_29c;
      local_248 = local_2f8 + local_298;
      if (fVar7 <= local_248 * local_248 + local_250 * local_250 + local_24c * local_24c) {
        local_360 = 2;
      }
      else {
        pfStack_374 = (float *)(pbVar12 + uVar9);
        piStack_37c = (int *)0x6f9c2d;
        FUN_007312a0();
        local_360 = 1;
      }
    }
    else {
      local_360 = 0;
    }
    local_2b0 = param_4[4] - *param_4;
    local_2ac = param_4[5] - param_4[1];
    local_2a8 = param_4[6] - param_4[2];
    local_310 = ABS((*param_4 + param_4[4]) - (float)param_1[0xc]);
    local_30c = ABS((param_4[5] + param_4[1]) - (float)param_1[0xd]);
    local_308 = ABS((param_4[6] + param_4[2]) - (float)param_1[0xe]);
    if (local_2b0 <= local_310) {
      local_2c0 = local_2b0;
    }
    else {
      local_2c0 = local_310;
    }
    if (local_2ac <= local_30c) {
      local_2bc = local_2ac;
    }
    else {
      local_2bc = local_30c;
    }
    if (local_2a8 <= local_308) {
      local_2b8 = local_2a8;
    }
    else {
      local_2b8 = local_308;
    }
    local_270 = local_2c0 - local_310;
    local_26c = local_2bc - local_30c;
    local_268 = local_2b8 - local_308;
    fVar7 = (float)param_1[0xf] * (float)param_1[0xf];
    if (local_268 * local_268 + local_26c * local_26c + local_270 * local_270 <= fVar7) {
      local_220 = local_2b0 + local_310;
      local_21c = local_2ac + local_30c;
      local_218 = local_2a8 + local_308;
      if (fVar7 <= local_218 * local_218 + local_21c * local_21c + local_220 * local_220) {
        iVar10 = 2;
      }
      else {
        pfStack_374 = (float *)(pbVar12 + uVar11);
        piStack_37c = (int *)0x6f9e55;
        pbStack_378 = (byte *)param_2;
        FUN_007312a0();
        iVar10 = 1;
      }
    }
    else {
      iVar10 = 0;
    }
    if (local_360 == 2) {
      if (iVar10 == 2) {
        pfStack_374 = &local_330;
        pbStack_378 = pbVar12 + uVar9;
        afStack_3bc[0xf] = 1.0250721e-38;
        piStack_37c = param_2;
        FUN_006f95b0();
        param_3 = pbVar12 + uVar11;
      }
      else {
        param_3 = pbVar12 + uVar9;
        *param_4 = local_330;
        param_4[1] = local_32c;
        param_4[2] = local_328;
        param_4[3] = local_324;
        param_4[4] = local_320;
        param_4[5] = local_31c;
        param_4[6] = local_318;
        param_4[7] = local_314;
      }
    }
    else {
      if (iVar10 != 2) {
switchD_006f95df_caseD_0:
        return;
      }
      param_3 = pbVar12 + uVar11;
    }
    goto LAB_006f95cc;
  case 0x26:
  case 0x27:
  case 0x28:
    param_4[uVar9 - 0x26] =
         (float)(int)(((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar9 - 0x24]) *
         (float)param_1[4];
    pbVar12 = param_3 + 2;
    param_3 = param_3 + 3;
    param_4[uVar9 - 0x22] =
         (float)(int)(((uint)*pbVar12 << ((byte)param_2[5] & 0x1f)) + param_2[uVar9 - 0x24]) *
         (float)param_1[4];
    goto LAB_006f9f8c;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_4[uVar9 - 0x29] =
         (float)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]) * (float)param_1[4];
    pbVar12 = param_3 + 4;
    pbVar1 = param_3 + 5;
    pbVar2 = param_3 + 6;
    param_3 = param_3 + 7;
    param_4[uVar9 - 0x25] = (float)CONCAT21(CONCAT11(*pbVar12,*pbVar1),*pbVar2) * (float)param_1[4];
LAB_006f9f8c:
    if ((*param_3 < 0x26) || (0x2b < *param_3)) {
      local_290 = param_4[4] - *param_4;
      local_28c = param_4[5] - param_4[1];
      local_288 = param_4[6] - param_4[2];
      local_2f0 = ABS((*param_4 + param_4[4]) - (float)param_1[0xc]);
      local_2ec = ABS((param_4[5] + param_4[1]) - (float)param_1[0xd]);
      local_2e8 = ABS((param_4[6] + param_4[2]) - (float)param_1[0xe]);
      if (local_290 <= local_2f0) {
        local_2e0 = local_290;
      }
      else {
        local_2e0 = local_2f0;
      }
      if (local_28c <= local_2ec) {
        local_2dc = local_28c;
      }
      else {
        local_2dc = local_2ec;
      }
      if (local_288 <= local_2e8) {
        local_2d8 = local_288;
      }
      else {
        local_2d8 = local_2e8;
      }
      local_240 = local_2e0 - local_2f0;
      local_23c = local_2dc - local_2ec;
      local_238 = local_2d8 - local_2e8;
      fVar7 = (float)param_1[0xf] * (float)param_1[0xf];
      if (fVar7 < local_238 * local_238 + local_240 * local_240 + local_23c * local_23c) {
        return;
      }
      local_260 = local_290 + local_2f0;
      local_25c = local_28c + local_2ec;
      local_258 = local_288 + local_2e8;
      if (local_258 * local_258 + local_260 * local_260 + local_25c * local_25c < fVar7) {
        piStack_37c = (int *)0x6fa1c8;
        pfStack_374 = (float *)param_3;
        FUN_007312a0();
        return;
      }
    }
    goto LAB_006f95cc;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    uVar9 = uVar9 - 0x30;
    break;
  case 0x50:
    uVar9 = (uint)param_3[1];
    break;
  case 0x51:
    uVar9 = (uint)CONCAT11(param_3[1],param_3[2]);
    break;
  case 0x52:
    uVar9 = (uint)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]);
    break;
  case 0x53:
    uVar9 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar12 = param_3 + 1;
    param_3 = param_3 + 2;
    auStack_4e4[uVar9 + 8] = (uint)*pbVar12;
    goto LAB_006fa3aa;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_4e4[uVar9 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_006fa3aa;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_4e4[uVar9] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
LAB_006fa3aa:
    iVar10 = local_344;
    if (param_2 != &local_348) {
      local_348 = *param_2;
      local_344 = param_2[1];
      local_340 = param_2[2];
      local_33c = param_2[3];
      local_338 = param_2[4];
      local_334 = param_2[5];
      param_2 = &local_348;
    }
    local_344 = iVar10;
    goto LAB_006f95cc;
  }
  param_1 = (int *)*param_1;
  iVar10 = *param_2;
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    pfStack_374 = (float *)0x4;
    piStack_37c = (int *)0x6fa4c1;
    pbStack_378 = (byte *)param_1;
    FUN_00645410();
  }
  iVar5 = param_1[1];
  param_1[1] = iVar5 + 1;
  *(uint *)(*param_1 + iVar5 * 4) = uVar9 + iVar10;
  return;
}

