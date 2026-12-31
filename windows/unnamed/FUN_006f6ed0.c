// FUN_006f6ed0  Windows 0x6f6ed0

void __thiscall FUN_006f6ed0(int *param_1,int *param_2,byte *param_3,float *param_4)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint auStack_514 [68];
  float afStack_404 [6];
  float afStack_3ec [12];
  int *piStack_3bc;
  float *pfStack_3b8;
  float *pfStack_3b4;
  float afStack_3a0 [2];
  uint local_398;
  float *local_394;
  int *local_390;
  uint local_38c;
  uint local_388;
  uint local_384;
  uint local_380;
  int *local_37c;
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
  float local_334;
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
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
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
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  undefined1 local_210 [524];
  
  local_390 = param_1;
LAB_006f6eec:
  piVar2 = local_390;
  uVar6 = (uint)*param_3;
  switch(uVar6) {
  case 0:
    goto switchD_006f6eff_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_370 = ((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[2];
    local_36c = ((uint)param_3[2] << ((byte)param_2[5] & 0x1f)) + param_2[3];
    local_368 = ((uint)param_3[3] << ((byte)param_2[5] & 0x1f)) + param_2[4];
    local_364 = param_2[5] - uVar6;
    local_374 = param_2[1];
    local_378 = *param_2;
    param_2 = &local_378;
    param_3 = param_3 + 4;
    goto LAB_006f6eec;
  case 5:
    param_3 = param_3 + param_3[1] + 2;
    goto LAB_006f6eec;
  case 6:
    param_3 = param_3 + (uint)param_3[1] * 0x100 + param_3[2] + 3;
    goto LAB_006f6eec;
  case 7:
    param_3 = param_3 + (uint)CONCAT11(param_3[1],param_3[2]) * 0x100 + param_3[3] + 4;
    goto LAB_006f6eec;
  default:
    pfStack_3b4 = (float *)0x200;
    pfStack_3b8 = (float *)local_210;
    piStack_3bc = (int *)0x6f7f46;
    FUN_00651c90();
    pfStack_3b4 = (float *)0x845090;
    pfStack_3b8 = (float *)0x6f7f57;
    FUN_00651600();
    pfStack_3b4 = (float *)0x12d;
    pfStack_3b8 = (float *)0x8452e0;
    piStack_3bc = (int *)local_210;
    afStack_3ec[0xb] = 9.655377e-28;
    afStack_3ec[10] = 4.2039e-45;
    afStack_3ec[9] = 1.0239474e-38;
    iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))();
    if (iVar7 != 0) {
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pfStack_3b4 = (float *)0x6f7f8e;
    FUN_00651520();
    goto LAB_006f6eec;
  case 9:
    if (param_2 != &local_378) {
      local_378 = *param_2;
      local_374 = param_2[1];
      local_370 = param_2[2];
      local_36c = param_2[3];
      local_368 = param_2[4];
      local_364 = param_2[5];
      param_2 = &local_378;
    }
    local_378 = local_378 + (uint)param_3[1];
    param_3 = param_3 + 2;
    goto LAB_006f6eec;
  case 10:
    if (param_2 != &local_378) {
      local_378 = *param_2;
      local_374 = param_2[1];
      local_370 = param_2[2];
      local_36c = param_2[3];
      local_368 = param_2[4];
      local_364 = param_2[5];
      param_2 = &local_378;
    }
    local_378 = local_378 + (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_006f6eec;
  case 0xb:
    if (param_2 != &local_378) {
      local_378 = *param_2;
      local_374 = param_2[1];
      local_370 = param_2[2];
      local_36c = param_2[3];
      local_368 = param_2[4];
      local_364 = param_2[5];
      param_2 = &local_378;
    }
    local_378 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
    goto LAB_006f6eec;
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
    bVar8 = param_3[2];
    local_380 = (uint)bVar8;
    local_398 = ((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar6 - 0xe];
    param_4[uVar6 - 0xc] = (float)(int)local_398 * (float)local_390[4];
    local_398 = ((uint)bVar8 << ((byte)param_2[5] & 0x1f)) + param_2[uVar6 - 0xe];
    afStack_3a0[uVar6] = (float)(int)local_398 * (float)local_390[4];
    uVar6 = (uint)param_3[3];
    local_380 = 0;
    param_3 = param_3 + 4;
    goto LAB_006f7116;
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
    local_388 = (uint)param_3[3];
    local_360 = *param_4;
    local_35c = param_4[1];
    pfStack_3b4 = &local_360;
    local_358 = param_4[2];
    local_354 = param_4[3];
    local_350 = param_4[4];
    local_34c = param_4[5];
    local_348 = param_4[6];
    local_344 = param_4[7];
    afStack_3ec[0xb] = 1.0233683e-38;
    piStack_3bc = param_2;
    pfStack_3b8 = (float *)(param_3 + 4);
    FUN_006f6ed0();
    param_3 = param_3 + 4 + local_388;
    goto LAB_006f6eec;
  case 0x20:
  case 0x21:
  case 0x22:
    local_360 = *param_4;
    local_35c = param_4[1];
    local_358 = param_4[2];
    local_354 = param_4[3];
    local_350 = param_4[4];
    local_34c = param_4[5];
    local_348 = param_4[6];
    local_344 = param_4[7];
    iVar7 = param_3[1] + 1;
    local_388 = iVar7;
    iVar3 = param_2[5];
    local_398 = ((uint)param_3[1] << ((byte)iVar3 & 0x1f)) + param_2[uVar6 - 0x1e];
    afStack_404[uVar6 + 9] = (float)(int)local_398 * (float)local_390[4];
    local_398 = (iVar7 << ((byte)iVar3 & 0x1f)) + param_2[uVar6 - 0x1e];
    param_4[uVar6 - 0x1c] = (float)(int)local_398 * (float)piVar2[4];
    uVar6 = (uint)param_3[2];
    local_380 = 0;
    param_3 = param_3 + 3;
    goto LAB_006f7116;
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
    bVar8 = param_3[2];
    local_380 = (uint)bVar8;
    local_398 = ((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar6 - 0x21];
    param_4[uVar6 - 0x1f] = (float)(int)local_398 * (float)local_390[4];
    local_398 = ((uint)bVar8 << ((byte)param_2[5] & 0x1f)) + param_2[uVar6 - 0x21];
    afStack_404[uVar6 + 6] = (float)(int)local_398 * (float)local_390[4];
    local_380 = (uint)CONCAT11(param_3[3],param_3[4]);
    uVar6 = (uint)CONCAT11(param_3[5],param_3[6]);
    param_3 = param_3 + 7;
LAB_006f7116:
    local_394 = (float *)(uint)param_3[local_380];
    local_388 = uVar6;
    if (0x25 < local_394) {
      do {
        if (0x2b < local_394) break;
        if (local_394 < 0x29) {
          local_398 = ((uint)param_3[local_380 + 1] << ((byte)param_2[5] & 0x1f)) +
                      param_2[(int)local_394 - 0x24];
          param_4[(int)local_394 - 0x26] = (float)(int)local_398 * (float)local_390[4];
          local_398 = ((uint)param_3[local_380 + 2] << ((byte)param_2[5] & 0x1f)) +
                      param_2[(int)local_394 - 0x24];
          local_380 = local_380 + 3;
          param_4[(int)local_394 - 0x22] = (float)(int)local_398 * (float)local_390[4];
        }
        else {
          param_4[(int)local_394 - 0x29] =
               (float)CONCAT21(CONCAT11(param_3[local_380 + 1],param_3[local_380 + 2]),
                               param_3[local_380 + 3]) * (float)local_390[4];
          local_398 = (uint)CONCAT21(CONCAT11(param_3[local_380 + 4],param_3[local_380 + 5]),
                                     param_3[local_380 + 6]);
          local_380 = local_380 + 7;
          param_4[(int)local_394 - 0x25] = (float)local_398 * (float)local_390[4];
        }
        local_394 = (float *)(uint)param_3[local_380];
      } while (0x25 < local_394);
    }
    local_394 = (float *)(uint)param_3[uVar6];
    if (0x25 < local_394) {
      do {
        if (0x2b < local_394) break;
        if (local_394 < 0x29) {
          local_398 = ((uint)param_3[uVar6 + 1] << ((byte)param_2[5] & 0x1f)) +
                      param_2[(int)local_394 - 0x24];
          afStack_404[(int)local_394 + 3] = (float)(int)local_398 * (float)local_390[4];
          local_398 = ((uint)param_3[uVar6 + 2] << ((byte)param_2[5] & 0x1f)) +
                      param_2[(int)local_394 - 0x24];
          uVar6 = uVar6 + 3;
          afStack_404[(int)local_394 + 7] = (float)(int)local_398 * (float)local_390[4];
        }
        else {
          afStack_404[(int)local_394] =
               (float)CONCAT21(CONCAT11(param_3[uVar6 + 1],param_3[uVar6 + 2]),param_3[uVar6 + 3]) *
               (float)local_390[4];
          local_398 = (uint)CONCAT21(CONCAT11(param_3[uVar6 + 4],param_3[uVar6 + 5]),
                                     param_3[uVar6 + 6]);
          uVar6 = uVar6 + 7;
          afStack_404[(int)local_394 + 4] = (float)local_398 * (float)local_390[4];
        }
        local_394 = (float *)(uint)param_3[uVar6];
      } while (0x25 < local_394);
      local_388 = uVar6;
    }
    local_394 = (float *)(local_390 + 0x10);
    local_270 = local_360 + local_350;
    local_384 = local_390[0xc] - 1;
    local_37c = (int *)0xf;
    local_26c = local_35c + local_34c;
    local_268 = local_358 + local_348;
    local_220 = local_350 - local_360;
    local_21c = local_34c - local_35c;
    local_218 = local_348 - local_358;
    local_214 = local_344 - local_354;
    if ((int)local_384 < 0) {
LAB_006f75eb:
      pfStack_3b4 = (float *)(param_3 + local_388);
      piStack_3bc = (int *)0x6f75ff;
      pfStack_3b8 = (float *)param_2;
      FUN_007312a0();
      local_38c = 1;
    }
    else {
      do {
        pfStack_3b4 = &local_220;
        pfStack_3b8 = local_394 + 0x80;
        piStack_3bc = (int *)0x6f73bf;
        FUN_006f6e40();
        local_330 = local_270 * *local_394 + local_26c * local_394[4] + local_268 * local_394[8] +
                    local_394[0xc];
        local_32c = local_394[9] * local_268 + local_394[5] * local_26c + local_394[1] * local_270 +
                    local_394[0xd];
        local_328 = local_394[10] * local_268 + local_394[6] * local_26c + local_394[2] * local_270
                    + local_394[0xe];
        local_324 = local_270 * local_394[3] + local_394[7] * local_26c + local_394[0xb] * local_268
                    + local_394[0xf];
        local_2d0 = local_330 - local_250;
        local_2cc = local_32c - local_24c;
        local_2c8 = local_328 - local_248;
        local_2c4 = local_324 - local_244;
        local_2c0 = local_330 + local_250;
        local_2bc = local_24c + local_32c;
        local_2b8 = local_328 + local_248;
        local_2b4 = local_244 + local_324;
        if (0.0 <= local_2d0) {
          bVar8 = 0;
        }
        else {
          bVar8 = 8;
        }
        bVar5 = 4;
        if (0.0 <= local_2cc) {
          bVar5 = 0;
        }
        if (0.0 <= local_2c8) {
          bVar9 = 0;
        }
        else {
          bVar9 = 2;
        }
        if ((byte)(bVar8 | local_2c4 < 0.0 | bVar9 | bVar5) != 0xf) {
          local_38c = 0;
          goto LAB_006f761d;
        }
        if (0.0 <= local_2c0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 8;
        }
        local_38c = 4;
        if (0.0 <= local_2bc) {
          local_38c = 0;
        }
        if (0.0 <= local_2b8) {
          uVar10 = 0;
        }
        else {
          uVar10 = 2;
        }
        local_394 = local_394 + 0x10;
        local_37c = (int *)((uint)local_37c & (uVar6 | local_2b4 < 0.0 | uVar10 | local_38c));
        local_384 = local_384 - 1;
      } while (-1 < (int)local_384);
      if (local_37c == (int *)0xf) goto LAB_006f75eb;
      local_38c = 2;
    }
LAB_006f761d:
    local_280 = *param_4 + param_4[4];
    local_394 = (float *)(local_390 + 0x10);
    local_398 = local_390[0xc] - 1;
    local_37c = (int *)0xf;
    local_27c = param_4[5] + param_4[1];
    local_278 = param_4[6] + param_4[2];
    local_240 = param_4[4] - *param_4;
    local_23c = param_4[5] - param_4[1];
    local_238 = param_4[6] - param_4[2];
    local_234 = param_4[7] - param_4[3];
    if ((int)local_398 < 0) {
LAB_006f78cf:
      pfStack_3b4 = (float *)(param_3 + local_380);
      piStack_3bc = (int *)0x6f78e3;
      pfStack_3b8 = (float *)param_2;
      FUN_007312a0();
      iVar7 = 1;
    }
    else {
      do {
        pfStack_3b4 = &local_240;
        pfStack_3b8 = local_394 + 0x80;
        piStack_3bc = (int *)0x6f76be;
        FUN_006f6e40();
        local_340 = local_280 * *local_394 + local_27c * local_394[4] + local_278 * local_394[8] +
                    local_394[0xc];
        local_33c = local_394[9] * local_278 + local_394[5] * local_27c + local_394[1] * local_280 +
                    local_394[0xd];
        local_338 = local_394[10] * local_278 + local_394[6] * local_27c + local_394[2] * local_280
                    + local_394[0xe];
        local_334 = local_280 * local_394[3] + local_394[7] * local_27c + local_394[0xb] * local_278
                    + local_394[0xf];
        local_310 = local_340 - local_2a0;
        local_30c = local_33c - local_29c;
        local_308 = local_338 - local_298;
        local_304 = local_334 - local_294;
        local_2e0 = local_340 + local_2a0;
        local_384 = 8;
        local_2dc = local_29c + local_33c;
        local_2d8 = local_338 + local_298;
        local_2d4 = local_294 + local_334;
        if (0.0 <= local_340 - local_2a0) {
          local_384 = 0;
        }
        if (0.0 <= local_33c - local_29c) {
          uVar6 = 0;
        }
        else {
          uVar6 = 4;
        }
        if (0.0 <= local_338 - local_298) {
          uVar10 = 0;
        }
        else {
          uVar10 = 2;
        }
        if ((local_334 - local_294 < 0.0 | uVar10 | uVar6 | local_384) != 0xf) {
          iVar7 = 0;
          goto LAB_006f78f5;
        }
        local_384 = 8;
        if (0.0 <= local_340 + local_2a0) {
          local_384 = 0;
        }
        if (0.0 <= local_29c + local_33c) {
          uVar6 = 0;
        }
        else {
          uVar6 = 4;
        }
        if (0.0 <= local_338 + local_298) {
          uVar10 = 0;
        }
        else {
          uVar10 = 2;
        }
        local_394 = local_394 + 0x10;
        local_37c = (int *)((uint)local_37c &
                           (local_294 + local_334 < 0.0 | uVar10 | uVar6 | local_384));
        local_398 = local_398 - 1;
      } while (-1 < (int)local_398);
      if (local_37c == (int *)0xf) goto LAB_006f78cf;
      iVar7 = 2;
    }
LAB_006f78f5:
    if (local_38c == 2) {
      if (iVar7 == 2) {
        pfStack_3b4 = &local_360;
        pfStack_3b8 = (float *)(param_3 + local_388);
        afStack_3ec[0xb] = 1.0237294e-38;
        piStack_3bc = param_2;
        FUN_006f6ed0();
        param_3 = param_3 + local_380;
      }
      else {
        param_3 = param_3 + local_388;
        *param_4 = local_360;
        param_4[1] = local_35c;
        param_4[2] = local_358;
        param_4[3] = local_354;
        param_4[4] = local_350;
        param_4[5] = local_34c;
        param_4[6] = local_348;
        param_4[7] = local_344;
      }
    }
    else {
      if (iVar7 != 2) {
switchD_006f6eff_caseD_0:
        return;
      }
      param_3 = param_3 + local_380;
    }
    goto LAB_006f6eec;
  case 0x26:
  case 0x27:
  case 0x28:
    local_398 = ((uint)param_3[1] << ((byte)param_2[5] & 0x1f)) + param_2[uVar6 - 0x24];
    param_4[uVar6 - 0x26] = (float)(int)local_398 * (float)local_390[4];
    local_398 = ((uint)param_3[2] << ((byte)param_2[5] & 0x1f)) + param_2[uVar6 - 0x24];
    param_3 = param_3 + 3;
    param_4[uVar6 - 0x22] = (float)(int)local_398 * (float)local_390[4];
    goto LAB_006f7a1e;
  case 0x29:
  case 0x2a:
  case 0x2b:
    param_4[uVar6 - 0x29] =
         (float)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]) * (float)local_390[4];
    local_398 = (uint)CONCAT21(CONCAT11(param_3[4],param_3[5]),param_3[6]);
    param_3 = param_3 + 7;
    param_4[uVar6 - 0x25] = (float)local_398 * (float)local_390[4];
LAB_006f7a1e:
    if ((*param_3 < 0x26) || (0x2b < *param_3)) {
      local_37c = local_390 + 8;
      local_260 = *param_4 + param_4[4];
      local_394 = (float *)(local_390 + 0x10);
      local_384 = local_390[0xc] - 1;
      local_38c = 0xf;
      local_25c = param_4[5] + param_4[1];
      local_258 = param_4[6] + param_4[2];
      local_230 = param_4[4] - *param_4;
      local_22c = param_4[5] - param_4[1];
      local_228 = param_4[6] - param_4[2];
      local_224 = param_4[7] - param_4[3];
      if (-1 < (int)local_384) goto LAB_006f7ab0;
      goto LAB_006f7cfe;
    }
    goto LAB_006f6eec;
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
    uVar6 = uVar6 - 0x30;
    break;
  case 0x50:
    uVar6 = (uint)param_3[1];
    break;
  case 0x51:
    uVar6 = (uint)CONCAT11(param_3[1],param_3[2]);
    break;
  case 0x52:
    uVar6 = (uint)CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]);
    break;
  case 0x53:
    uVar6 = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar1 = param_3 + 1;
    param_3 = param_3 + 2;
    auStack_514[uVar6 + 8] = (uint)*pbVar1;
    goto LAB_006f7eeb;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_514[uVar6 + 4] = (uint)CONCAT11(param_3[1],param_3[2]);
    param_3 = param_3 + 3;
    goto LAB_006f7eeb;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_514[uVar6] = CONCAT31(CONCAT21(CONCAT11(param_3[1],param_3[2]),param_3[3]),param_3[4]);
    param_3 = param_3 + 5;
LAB_006f7eeb:
    iVar7 = local_374;
    if (param_2 != &local_378) {
      local_378 = *param_2;
      local_374 = param_2[1];
      local_370 = param_2[2];
      local_36c = param_2[3];
      local_368 = param_2[4];
      local_364 = param_2[5];
      param_2 = &local_378;
    }
    local_374 = iVar7;
    goto LAB_006f6eec;
  }
  piVar2 = (int *)*local_390;
  iVar7 = *param_2;
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    pfStack_3b4 = (float *)0x4;
    piStack_3bc = (int *)0x6f8002;
    pfStack_3b8 = (float *)piVar2;
    FUN_00645410();
  }
  iVar3 = piVar2[1];
  piVar2[1] = iVar3 + 1;
  *(uint *)(*piVar2 + iVar3 * 4) = uVar6 + iVar7;
  return;
LAB_006f7ab0:
  do {
    pfStack_3b4 = &local_230;
    pfStack_3b8 = local_394 + 0x80;
    piStack_3bc = (int *)0x6f7ace;
    FUN_006f6e40();
    local_320 = local_260 * *local_394 + local_25c * local_394[4] + local_258 * local_394[8] +
                local_394[0xc];
    local_31c = local_394[9] * local_258 + local_394[1] * local_260 + local_394[5] * local_25c +
                local_394[0xd];
    local_318 = local_394[10] * local_258 + local_394[2] * local_260 + local_394[6] * local_25c +
                local_394[0xe];
    local_314 = local_260 * local_394[3] + local_394[7] * local_25c + local_394[0xb] * local_258 +
                local_394[0xf];
    local_300 = local_320 - local_290;
    local_2fc = local_31c - local_28c;
    local_2f8 = local_318 - local_288;
    local_2f4 = local_314 - local_284;
    local_2f0 = local_320 + local_290;
    local_2ec = local_28c + local_31c;
    local_2e8 = local_318 + local_288;
    local_2e4 = local_284 + local_314;
    if (0.0 <= local_320 - local_290) {
      bVar8 = 0;
    }
    else {
      bVar8 = 8;
    }
    bVar5 = 4;
    if (0.0 <= local_31c - local_28c) {
      bVar5 = 0;
    }
    if (0.0 <= local_318 - local_288) {
      bVar9 = 0;
    }
    else {
      bVar9 = 2;
    }
    if ((byte)(bVar8 | local_314 - local_284 < 0.0 | bVar9 | bVar5) != 0xf) {
      return;
    }
    if (0.0 <= local_320 + local_290) {
      uVar6 = 0;
    }
    else {
      uVar6 = 8;
    }
    local_398 = 4;
    if (0.0 <= local_28c + local_31c) {
      local_398 = 0;
    }
    if (0.0 <= local_318 + local_288) {
      uVar10 = 0;
    }
    else {
      uVar10 = 2;
    }
    local_394 = local_394 + 0x10;
    local_38c = local_38c & (uVar6 | local_284 + local_314 < 0.0 | uVar10 | local_398);
    local_384 = local_384 - 1;
  } while (-1 < (int)local_384);
  if (local_38c == 0xf) {
LAB_006f7cfe:
    piStack_3bc = (int *)0x6f7d09;
    pfStack_3b8 = (float *)param_2;
    pfStack_3b4 = (float *)param_3;
    FUN_007312a0();
    return;
  }
  goto LAB_006f6eec;
}

