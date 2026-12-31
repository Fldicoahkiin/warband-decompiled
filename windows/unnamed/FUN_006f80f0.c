// FUN_006f80f0  Windows 0x6f80f0

void __thiscall FUN_006f80f0(float *param_1,int *param_2,byte *param_3,float *param_4)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  float *pfVar10;
  byte bVar11;
  byte bVar12;
  int *piVar13;
  uint uVar14;
  byte bVar15;
  byte *pbVar16;
  uint auStack_514 [68];
  float afStack_404 [6];
  float afStack_3ec [16];
  int *piStack_3ac;
  byte *pbStack_3a8;
  float *pfStack_3a4;
  int local_394;
  float *local_38c;
  float *local_388;
  int local_384;
  float *local_37c;
  int local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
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
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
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
  
LAB_006f8109:
  piVar13 = param_2;
  pbVar8 = param_3;
LAB_006f810c:
LAB_006f810e:
  uVar7 = (uint)*pbVar8;
  switch(uVar7) {
  case 0:
    goto switchD_006f8121_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_370 = ((uint)pbVar8[1] << ((byte)piVar13[5] & 0x1f)) + piVar13[2];
    local_36c = ((uint)pbVar8[2] << ((byte)piVar13[5] & 0x1f)) + piVar13[3];
    local_368 = ((uint)pbVar8[3] << ((byte)piVar13[5] & 0x1f)) + piVar13[4];
    local_364 = piVar13[5] - uVar7;
    local_374 = piVar13[1];
    local_378 = *piVar13;
    piVar13 = &local_378;
    pbVar8 = pbVar8 + 4;
    param_2 = piVar13;
    goto LAB_006f810e;
  case 5:
    pbVar8 = pbVar8 + pbVar8[1] + 2;
    goto LAB_006f810e;
  case 6:
    pbVar8 = pbVar8 + (uint)pbVar8[1] * 0x100 + pbVar8[2] + 3;
    goto LAB_006f810e;
  case 7:
    pbVar8 = pbVar8 + (uint)CONCAT11(pbVar8[1],pbVar8[2]) * 0x100 + pbVar8[3] + 4;
    goto LAB_006f810e;
  default:
    goto switchD_006f8121_caseD_8;
  case 9:
    if (piVar13 != &local_378) {
      local_378 = *piVar13;
      local_374 = piVar13[1];
      local_370 = piVar13[2];
      local_36c = piVar13[3];
      local_368 = piVar13[4];
      piVar3 = piVar13 + 5;
      piVar13 = &local_378;
      local_364 = *piVar3;
      param_2 = piVar13;
    }
    local_378 = local_378 + (uint)pbVar8[1];
    pbVar8 = pbVar8 + 2;
    goto LAB_006f810e;
  case 10:
    if (piVar13 != &local_378) {
      local_378 = *piVar13;
      local_374 = piVar13[1];
      local_370 = piVar13[2];
      local_36c = piVar13[3];
      local_368 = piVar13[4];
      piVar3 = piVar13 + 5;
      piVar13 = &local_378;
      local_364 = *piVar3;
      param_2 = piVar13;
    }
    local_378 = local_378 + (uint)CONCAT11(pbVar8[1],pbVar8[2]);
    pbVar8 = pbVar8 + 3;
    goto LAB_006f810e;
  case 0xb:
    if (piVar13 != &local_378) {
      local_378 = *piVar13;
      local_374 = piVar13[1];
      local_370 = piVar13[2];
      local_36c = piVar13[3];
      local_368 = piVar13[4];
      piVar3 = piVar13 + 5;
      piVar13 = &local_378;
      local_364 = *piVar3;
      param_2 = piVar13;
    }
    local_378 = CONCAT31(CONCAT21(CONCAT11(pbVar8[1],pbVar8[2]),pbVar8[3]),pbVar8[4]);
    pbVar8 = pbVar8 + 5;
    goto LAB_006f810e;
  case 0x10:
  case 0x11:
  case 0x12:
    local_360 = *param_4;
    local_35c = param_4[1];
    local_358 = param_4[2];
    local_354 = param_4[3];
    local_350 = param_4[4];
    local_34c = param_4[5];
    local_348 = param_4[6];
    local_344 = param_4[7];
    bVar2 = pbVar8[2];
    param_4[uVar7 - 0xc] =
         (float)(int)(((uint)pbVar8[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar7 - 0xe]) *
         param_1[4];
    uVar14 = 0;
    param_3 = pbVar8 + 4;
    afStack_404[uVar7 + 0x19] =
         (float)(int)(((uint)bVar2 << ((byte)param_2[5] & 0x1f)) + param_2[uVar7 - 0xe]) *
         param_1[4];
    uVar7 = (uint)pbVar8[3];
    goto LAB_006f8353;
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
    bVar2 = pbVar8[3];
    local_360 = *param_4;
    pfStack_3a4 = &local_360;
    local_35c = param_4[1];
    local_358 = param_4[2];
    local_354 = param_4[3];
    local_350 = param_4[4];
    local_34c = param_4[5];
    local_348 = param_4[6];
    local_344 = param_4[7];
    afStack_3ec[0xf] = 1.024019e-38;
    piStack_3ac = piVar13;
    pbStack_3a8 = pbVar8 + 4;
    FUN_006f80f0();
    pbVar8 = pbVar8 + 4 + bVar2;
    goto LAB_006f810c;
  case 0x20:
  case 0x21:
  case 0x22:
    local_360 = *param_4;
    iVar9 = param_2[5];
    local_35c = param_4[1];
    iVar4 = param_2[uVar7 - 0x1e];
    local_358 = param_4[2];
    local_354 = param_4[3];
    local_350 = param_4[4];
    local_34c = param_4[5];
    local_348 = param_4[6];
    local_344 = param_4[7];
    bVar2 = pbVar8[1];
    uVar14 = 0;
    param_3 = pbVar8 + 3;
    afStack_404[uVar7 + 9] =
         (float)(int)(((uint)bVar2 << ((byte)iVar9 & 0x1f)) + iVar4) * param_1[4];
    param_4[uVar7 - 0x1c] = (float)(int)((bVar2 + 1 << ((byte)iVar9 & 0x1f)) + iVar4) * param_1[4];
    uVar7 = (uint)pbVar8[2];
    goto LAB_006f8353;
  case 0x23:
  case 0x24:
  case 0x25:
    local_360 = *param_4;
    local_35c = param_4[1];
    local_358 = param_4[2];
    local_354 = param_4[3];
    local_350 = param_4[4];
    local_34c = param_4[5];
    local_348 = param_4[6];
    local_344 = param_4[7];
    bVar2 = pbVar8[2];
    param_4[uVar7 - 0x1f] =
         (float)(int)(((uint)pbVar8[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar7 - 0x21]) *
         param_1[4];
    afStack_404[uVar7 + 6] =
         (float)(int)(((uint)bVar2 << ((byte)param_2[5] & 0x1f)) + param_2[uVar7 - 0x21]) *
         param_1[4];
    uVar14 = (uint)CONCAT11(pbVar8[3],pbVar8[4]);
    uVar7 = (uint)CONCAT11(pbVar8[5],pbVar8[6]);
    param_3 = pbVar8 + 7;
LAB_006f8353:
    bVar2 = param_3[uVar14];
    while ((uVar6 = (uint)bVar2, 0x25 < uVar6 && (uVar6 < 0x2c))) {
      if (uVar6 < 0x29) {
        param_4[uVar6 - 0x26] =
             (float)(int)(((uint)param_3[uVar14 + 1] << ((byte)param_2[5] & 0x1f)) +
                         param_2[uVar6 - 0x24]) * param_1[4];
        iVar9 = uVar14 + 2;
        uVar14 = uVar14 + 3;
        param_4[uVar6 - 0x22] =
             (float)(int)(((uint)param_3[iVar9] << ((byte)param_2[5] & 0x1f)) +
                         param_2[uVar6 - 0x24]) * param_1[4];
      }
      else {
        param_4[uVar6 - 0x29] =
             (float)CONCAT21(CONCAT11(param_3[uVar14 + 1],param_3[uVar14 + 2]),param_3[uVar14 + 3])
             * param_1[4];
        iVar9 = uVar14 + 4;
        iVar4 = uVar14 + 5;
        iVar1 = uVar14 + 6;
        uVar14 = uVar14 + 7;
        param_4[uVar6 - 0x25] =
             (float)CONCAT21(CONCAT11(param_3[iVar9],param_3[iVar4]),param_3[iVar1]) * param_1[4];
      }
      bVar2 = param_3[uVar14];
    }
    bVar2 = param_3[uVar7];
    while ((uVar6 = (uint)bVar2, 0x25 < uVar6 && (uVar6 < 0x2c))) {
      if (uVar6 < 0x29) {
        iVar4 = param_2[uVar6 - 0x24];
        afStack_404[uVar6 + 3] =
             (float)(int)(((uint)param_3[uVar7 + 1] << ((byte)param_2[5] & 0x1f)) + iVar4) *
             param_1[4];
        iVar9 = uVar7 + 2;
        uVar7 = uVar7 + 3;
        afStack_404[uVar6 + 7] =
             (float)(int)(((uint)param_3[iVar9] << ((byte)param_2[5] & 0x1f)) + iVar4) * param_1[4];
      }
      else {
        afStack_404[uVar6] =
             (float)CONCAT21(CONCAT11(param_3[uVar7 + 1],param_3[uVar7 + 2]),param_3[uVar7 + 3]) *
             param_1[4];
        iVar9 = uVar7 + 4;
        iVar4 = uVar7 + 5;
        iVar1 = uVar7 + 6;
        uVar7 = uVar7 + 7;
        afStack_404[uVar6 + 4] =
             (float)CONCAT21(CONCAT11(param_3[iVar9],param_3[iVar4]),param_3[iVar1]) * param_1[4];
      }
      bVar2 = param_3[uVar7];
    }
    pbVar8 = param_3 + uVar7;
    local_240 = local_350 + local_360;
    local_394 = (int)param_1[0xc] + -1;
    bVar2 = 0xf;
    local_23c = local_35c + local_34c;
    local_238 = local_348 + local_358;
    local_340 = local_350 - local_360;
    local_33c = local_34c - local_35c;
    local_338 = local_348 - local_358;
    if (local_394 < 0) {
LAB_006f88e0:
      pbStack_3a8 = (byte *)param_2;
      piStack_3ac = (int *)0x6f88f7;
      pfStack_3a4 = (float *)pbVar8;
      FUN_007319b0();
      pbStack_3a8 = (byte *)param_2;
      piStack_3ac = (int *)0x6f890c;
      pfStack_3a4 = (float *)pbVar8;
      FUN_00731640();
      local_384 = 1;
    }
    else {
      pfVar10 = param_1 + 0x98;
      local_37c = param_1;
      while( true ) {
        local_37c = local_37c + 0x10;
        local_310 = local_338 * *pfVar10 + pfVar10[-8] * local_340 + pfVar10[-4] * local_33c +
                    pfVar10[4];
        local_30c = pfVar10[1] * local_338 + pfVar10[-7] * local_340 + pfVar10[-3] * local_33c +
                    pfVar10[5];
        local_308 = pfVar10[2] * local_338 + pfVar10[-6] * local_340 + pfVar10[-2] * local_33c +
                    pfVar10[6];
        local_304 = pfVar10[3] * local_338 + pfVar10[-5] * local_340 + pfVar10[-1] * local_33c +
                    pfVar10[7];
        local_2e0 = pfVar10[-0x80] * local_238 + local_240 * *local_37c + pfVar10[-0x84] * local_23c
                    + pfVar10[-0x7c];
        local_2dc = pfVar10[-0x7f] * local_238 +
                    pfVar10[-0x87] * local_240 + pfVar10[-0x83] * local_23c + pfVar10[-0x7b];
        local_2d8 = pfVar10[-0x7e] * local_238 +
                    pfVar10[-0x86] * local_240 + pfVar10[-0x82] * local_23c + pfVar10[-0x7a];
        local_2d4 = pfVar10[-0x7d] * local_238 +
                    pfVar10[-0x85] * local_240 + pfVar10[-0x81] * local_23c + pfVar10[-0x79];
        local_290 = local_2e0 - local_310;
        local_28c = local_2dc - local_30c;
        local_288 = local_2d8 - local_308;
        local_284 = local_2d4 - local_304;
        local_260 = local_2e0 + local_310;
        local_25c = local_30c + local_2dc;
        local_258 = local_308 + local_2d8;
        local_254 = local_304 + local_2d4;
        if (0.0 <= local_2e0 - local_310) {
          bVar11 = 0;
        }
        else {
          bVar11 = 8;
        }
        bVar12 = 4;
        if (0.0 <= local_2dc - local_30c) {
          bVar12 = 0;
        }
        bVar15 = 2;
        if (0.0 <= local_2d8 - local_308) {
          bVar15 = 0;
        }
        if ((byte)(bVar11 | local_2d4 - local_304 < 0.0 | bVar15 | bVar12) != 0xf) {
          local_384 = 0;
          goto LAB_006f8932;
        }
        if (0.0 <= local_2e0 + local_310) {
          bVar11 = 0;
        }
        else {
          bVar11 = 8;
        }
        bVar12 = 4;
        if (0.0 <= local_30c + local_2dc) {
          bVar12 = 0;
        }
        bVar15 = 2;
        if (0.0 <= local_308 + local_2d8) {
          bVar15 = 0;
        }
        pfVar10 = pfVar10 + 0x10;
        bVar2 = bVar2 & (bVar11 | local_304 + local_2d4 < 0.0 | bVar15 | bVar12);
        local_394 = local_394 + -1;
        if (local_394 < 0) break;
      }
      if (bVar2 == 0xf) goto LAB_006f88e0;
      local_384 = 2;
    }
LAB_006f8932:
    local_220 = param_4[4] + *param_4;
    param_3 = param_3 + uVar14;
    local_394 = (int)param_1[0xc] + -1;
    local_21c = param_4[5] + param_4[1];
    bVar2 = 0xf;
    local_218 = param_4[6] + param_4[2];
    local_2f0 = param_4[4] - *param_4;
    local_2ec = param_4[5] - param_4[1];
    local_2e8 = param_4[6] - param_4[2];
    if (local_394 < 0) {
LAB_006f8ca7:
      pbStack_3a8 = (byte *)param_2;
      piStack_3ac = (int *)0x6f8cc0;
      pfStack_3a4 = (float *)param_3;
      FUN_007319b0();
      pbStack_3a8 = (byte *)param_2;
      piStack_3ac = (int *)0x6f8ccc;
      pfStack_3a4 = (float *)param_3;
      FUN_00731640();
      iVar9 = 1;
    }
    else {
      pfVar10 = param_1 + 0x98;
      local_38c = param_1;
      do {
        local_38c = local_38c + 0x10;
        local_320 = *pfVar10 * local_2e8 + pfVar10[-8] * local_2f0 + pfVar10[-4] * local_2ec +
                    pfVar10[4];
        local_31c = pfVar10[1] * local_2e8 + pfVar10[-7] * local_2f0 + pfVar10[-3] * local_2ec +
                    pfVar10[5];
        local_318 = pfVar10[2] * local_2e8 + pfVar10[-6] * local_2f0 + pfVar10[-2] * local_2ec +
                    pfVar10[6];
        local_314 = pfVar10[3] * local_2e8 + pfVar10[-5] * local_2f0 + pfVar10[-1] * local_2ec +
                    pfVar10[7];
        local_2d0 = pfVar10[-0x80] * local_218 + local_220 * *local_38c + pfVar10[-0x84] * local_21c
                    + pfVar10[-0x7c];
        local_2cc = pfVar10[-0x7f] * local_218 +
                    pfVar10[-0x87] * local_220 + pfVar10[-0x83] * local_21c + pfVar10[-0x7b];
        local_2c8 = pfVar10[-0x7e] * local_218 +
                    pfVar10[-0x86] * local_220 + pfVar10[-0x82] * local_21c + pfVar10[-0x7a];
        local_2c4 = pfVar10[-0x7d] * local_218 +
                    pfVar10[-0x85] * local_220 + pfVar10[-0x81] * local_21c + pfVar10[-0x79];
        local_270 = local_2d0 - local_320;
        local_26c = local_2cc - local_31c;
        local_268 = local_2c8 - local_318;
        local_264 = local_2c4 - local_314;
        local_280 = local_2d0 + local_320;
        local_27c = local_31c + local_2cc;
        local_278 = local_318 + local_2c8;
        local_274 = local_314 + local_2c4;
        if (0.0 <= local_2d0 - local_320) {
          bVar11 = 0;
        }
        else {
          bVar11 = 8;
        }
        if (0.0 <= local_2cc - local_31c) {
          bVar12 = 0;
        }
        else {
          bVar12 = 4;
        }
        if (0.0 <= local_2c8 - local_318) {
          bVar15 = 0;
        }
        else {
          bVar15 = 2;
        }
        if ((byte)(bVar11 | local_2c4 - local_314 < 0.0 | bVar15 | bVar12) != 0xf) {
          iVar9 = 0;
          goto LAB_006f8ce6;
        }
        if (0.0 <= local_2d0 + local_320) {
          bVar11 = 0;
        }
        else {
          bVar11 = 8;
        }
        if (0.0 <= local_31c + local_2cc) {
          bVar12 = 0;
        }
        else {
          bVar12 = 4;
        }
        if (0.0 <= local_318 + local_2c8) {
          bVar15 = 0;
        }
        else {
          bVar15 = 2;
        }
        bVar2 = bVar2 & (bVar11 | local_314 + local_2c4 < 0.0 | bVar15 | bVar12);
        pfVar10 = pfVar10 + 0x10;
        local_394 = local_394 + -1;
      } while (-1 < local_394);
      if (bVar2 == 0xf) goto LAB_006f8ca7;
      iVar9 = 2;
    }
LAB_006f8ce6:
    if (local_384 == 2) {
      if (iVar9 == 2) {
        pfStack_3a4 = &local_360;
        piStack_3ac = param_2;
        afStack_3ec[0xf] = 1.024446e-38;
        pbStack_3a8 = pbVar8;
        FUN_006f80f0();
        goto LAB_006f8109;
      }
      *param_4 = local_360;
      param_4[1] = local_35c;
      param_4[2] = local_358;
      param_4[3] = local_354;
      param_4[4] = local_350;
      param_4[5] = local_34c;
      param_4[6] = local_348;
      param_4[7] = local_344;
      piVar13 = param_2;
    }
    else {
      if (iVar9 != 2) {
switchD_006f8121_caseD_0:
        return;
      }
      piVar13 = param_2;
      pbVar8 = param_3;
    }
    goto LAB_006f810e;
  case 0x26:
  case 0x27:
  case 0x28:
    param_4[uVar7 - 0x26] =
         (float)(int)(((uint)pbVar8[1] << ((byte)piVar13[5] & 0x1f)) + piVar13[uVar7 - 0x24]) *
         param_1[4];
    pbVar16 = pbVar8 + 3;
    param_4[uVar7 - 0x22] =
         (float)(int)(((uint)pbVar8[2] << ((byte)piVar13[5] & 0x1f)) + piVar13[uVar7 - 0x24]) *
         param_1[4];
    goto LAB_006f8e18;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_4[uVar7 - 0x29] = (float)CONCAT21(CONCAT11(pbVar8[1],pbVar8[2]),pbVar8[3]) * param_1[4];
    pbVar16 = pbVar8 + 7;
    param_4[uVar7 - 0x25] = (float)CONCAT21(CONCAT11(pbVar8[4],pbVar8[5]),pbVar8[6]) * param_1[4];
LAB_006f8e18:
    pbVar8 = pbVar16;
    if ((*pbVar16 < 0x26) || (0x2b < *pbVar16)) {
      local_230 = param_4[4] + *param_4;
      local_37c = (float *)((int)param_1[0xc] + -1);
      bVar2 = 0xf;
      local_22c = param_4[5] + param_4[1];
      local_228 = param_4[6] + param_4[2];
      local_300 = param_4[4] - *param_4;
      local_2fc = param_4[5] - param_4[1];
      local_2f8 = param_4[6] - param_4[2];
      if (-1 < (int)local_37c) {
        pfVar10 = param_1 + 0x98;
        local_388 = param_1;
        do {
          local_388 = local_388 + 0x10;
          local_330 = local_2f8 * *pfVar10 + pfVar10[-8] * local_300 + pfVar10[-4] * local_2fc +
                      pfVar10[4];
          local_32c = pfVar10[1] * local_2f8 + pfVar10[-7] * local_300 + pfVar10[-3] * local_2fc +
                      pfVar10[5];
          local_328 = pfVar10[2] * local_2f8 + pfVar10[-6] * local_300 + pfVar10[-2] * local_2fc +
                      pfVar10[6];
          local_324 = pfVar10[3] * local_2f8 + pfVar10[-5] * local_300 + pfVar10[-1] * local_2fc +
                      pfVar10[7];
          local_2c0 = pfVar10[-0x80] * local_228 +
                      local_230 * *local_388 + pfVar10[-0x84] * local_22c + pfVar10[-0x7c];
          local_2bc = pfVar10[-0x7f] * local_228 +
                      pfVar10[-0x87] * local_230 + pfVar10[-0x83] * local_22c + pfVar10[-0x7b];
          local_2b8 = pfVar10[-0x7e] * local_228 +
                      pfVar10[-0x86] * local_230 + pfVar10[-0x82] * local_22c + pfVar10[-0x7a];
          local_2b4 = pfVar10[-0x7d] * local_228 +
                      pfVar10[-0x85] * local_230 + pfVar10[-0x81] * local_22c + pfVar10[-0x79];
          local_2a0 = local_2c0 - local_330;
          local_29c = local_2bc - local_32c;
          local_298 = local_2b8 - local_328;
          local_294 = local_2b4 - local_324;
          local_2b0 = local_2c0 + local_330;
          local_2ac = local_32c + local_2bc;
          local_2a8 = local_328 + local_2b8;
          local_2a4 = local_324 + local_2b4;
          if (0.0 <= local_2c0 - local_330) {
            bVar11 = 0;
          }
          else {
            bVar11 = 8;
          }
          bVar12 = 4;
          if (0.0 <= local_2bc - local_32c) {
            bVar12 = 0;
          }
          if (0.0 <= local_2b8 - local_328) {
            bVar15 = 0;
          }
          else {
            bVar15 = 2;
          }
          if ((byte)(bVar11 | local_2b4 - local_324 < 0.0 | bVar15 | bVar12) != 0xf) {
            return;
          }
          if (0.0 <= local_2c0 + local_330) {
            bVar11 = 0;
          }
          else {
            bVar11 = 8;
          }
          bVar12 = 4;
          if (0.0 <= local_32c + local_2bc) {
            bVar12 = 0;
          }
          if (0.0 <= local_328 + local_2b8) {
            bVar15 = 0;
          }
          else {
            bVar15 = 2;
          }
          pfVar10 = pfVar10 + 0x10;
          bVar2 = bVar2 & (bVar11 | local_324 + local_2b4 < 0.0 | bVar15 | bVar12);
          local_37c = (float *)((int)local_37c + -1);
        } while (-1 < (int)local_37c);
        if (bVar2 != 0xf) {
          piVar13 = param_2;
          goto LAB_006f810e;
        }
      }
      pbStack_3a8 = (byte *)param_2;
      piStack_3ac = (int *)0x6f9433;
      pfStack_3a4 = (float *)pbVar16;
      FUN_007319b0();
      pbStack_3a8 = (byte *)param_2;
      piStack_3ac = (int *)0x6f943c;
      pfStack_3a4 = (float *)pbVar16;
      FUN_00731640();
      return;
    }
    goto LAB_006f810e;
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
    uVar7 = uVar7 - 0x30;
    break;
  case 0x50:
    uVar7 = (uint)pbVar8[1];
    break;
  case 0x51:
    uVar7 = (uint)CONCAT11(pbVar8[1],pbVar8[2]);
    break;
  case 0x52:
    uVar7 = (uint)CONCAT21(CONCAT11(pbVar8[1],pbVar8[2]),pbVar8[3]);
    break;
  case 0x53:
    uVar7 = CONCAT31(CONCAT21(CONCAT11(pbVar8[1],pbVar8[2]),pbVar8[3]),pbVar8[4]);
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar16 = pbVar8 + 2;
    auStack_514[uVar7 + 8] = (uint)pbVar8[1];
    goto LAB_006f9374;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_514[uVar7 + 4] = (uint)CONCAT11(pbVar8[1],pbVar8[2]);
    pbVar16 = pbVar8 + 3;
    goto LAB_006f9374;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_514[uVar7] = CONCAT31(CONCAT21(CONCAT11(pbVar8[1],pbVar8[2]),pbVar8[3]),pbVar8[4]);
    pbVar16 = pbVar8 + 5;
LAB_006f9374:
    iVar9 = local_374;
    if (piVar13 != &local_378) {
      local_378 = *piVar13;
      local_374 = piVar13[1];
      local_370 = piVar13[2];
      local_36c = piVar13[3];
      local_368 = piVar13[4];
      piVar3 = piVar13 + 5;
      piVar13 = &local_378;
      local_364 = *piVar3;
      param_2 = piVar13;
    }
    local_374 = iVar9;
    pbVar8 = pbVar16;
    goto LAB_006f810e;
  }
  piVar3 = (int *)*param_1;
  iVar9 = *piVar13;
  if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
    pfStack_3a4 = (float *)0x4;
    piStack_3ac = (int *)0x6f94b6;
    pbStack_3a8 = (byte *)piVar3;
    FUN_00645410();
  }
  iVar4 = piVar3[1];
  piVar3[1] = iVar4 + 1;
  *(uint *)(*piVar3 + iVar4 * 4) = uVar7 + iVar9;
  return;
switchD_006f8121_caseD_8:
  pfStack_3a4 = (float *)0x200;
  pbStack_3a8 = local_210;
  piStack_3ac = (int *)0x6f93d4;
  FUN_00651c90();
  pfStack_3a4 = (float *)0x845090;
  pbStack_3a8 = (byte *)0x6f93e5;
  FUN_00651600();
  pfStack_3a4 = (float *)0x12d;
  pbStack_3a8 = (byte *)0x8452e0;
  piStack_3ac = (int *)local_210;
  afStack_3ec[0xf] = 9.655377e-28;
  afStack_3ec[0xe] = 4.2039e-45;
  afStack_3ec[0xd] = 1.0246848e-38;
  iVar9 = (**(code **)(*DAT_02dad2d0 + 0xc))();
  if (iVar9 != 0) {
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pfStack_3a4 = (float *)0x6f941c;
  FUN_00651520();
  goto LAB_006f810c;
}

