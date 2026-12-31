// FUN_0073b8e0  Windows 0x73b8e0

void FUN_0073b8e0(int *param_1,undefined4 *******param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 ******ppppppuVar9;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  undefined4 uStack_3c4;
  undefined1 *puStack_3c0;
  char *pcStack_3bc;
  undefined4 ******ppppppuStack_3b8;
  undefined4 *******pppppppuStack_3b4;
  undefined4 ******ppppppuStack_3b0;
  undefined4 *******local_3ac;
  undefined4 *******local_3a8;
  undefined4 ******local_390;
  undefined4 ******local_38c;
  undefined4 ******local_388;
  undefined4 ******local_384;
  undefined4 *******local_378;
  float local_374;
  undefined4 *******local_370;
  undefined4 ******local_36c;
  undefined4 ******local_368;
  undefined4 ******local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  undefined4 ******local_340;
  undefined4 ******local_33c;
  undefined4 ******local_338;
  undefined4 ******local_334;
  undefined4 ******local_330;
  undefined4 ******local_32c;
  undefined4 ******local_328;
  undefined4 ******local_324;
  undefined4 ******local_320;
  undefined4 ******local_31c;
  undefined4 ******local_318;
  undefined4 ******local_314;
  undefined4 ******local_310;
  undefined4 ******local_30c;
  undefined4 ******local_308;
  undefined4 ******local_304;
  undefined4 ******local_300;
  undefined4 ******local_2fc;
  undefined4 ******local_2f8;
  undefined4 ******local_2f4;
  undefined4 ******local_2f0;
  undefined4 ******local_2ec;
  undefined4 ******local_2e8;
  undefined4 ******local_2e4;
  float local_2e0;
  undefined4 local_2dc;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  uint local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  uint local_294;
  uint uStack_290;
  undefined4 *******local_28c;
  float local_288;
  undefined4 local_284;
  undefined4 *******local_280;
  float local_27c;
  undefined4 local_278 [5];
  undefined1 auStack_264 [20];
  undefined4 ******local_250;
  uint uStack_24c;
  uint uStack_248;
  undefined4 *****apppppuStack_240 [20];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 local_50 [76];
  
  fVar2 = 0.0;
  local_2e0 = 0.0;
  local_2dc = 0;
  local_2c4 = 0.0;
  local_2c8 = 0.0;
  local_2cc = 0.0;
  local_2d0 = 0.0;
  local_2c0 = 0;
  local_2bc = 0;
  local_2b8 = 0;
  local_2b4 = 0;
  local_2b0 = 0;
  local_2ac = 0;
  local_2a8 = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = 0;
  local_298 = 0;
  local_294 = 0;
  switch(param_1[3]) {
  case 1:
    local_3a8 = (undefined4 *******)0x3f800000;
    local_3ac = (undefined4 *******)param_1[4];
    ppppppuStack_3b0 = (undefined4 ******)0x73b9ad;
    FUN_007369e0();
    break;
  case 2:
    local_378 = (undefined4 *******)param_1[4];
    local_370 = (undefined4 *******)param_1[8];
    local_36c = (undefined4 ******)param_1[9];
    local_368 = (undefined4 ******)param_1[10];
    local_364 = (undefined4 ******)param_1[0xb];
    local_390 = (undefined4 ******)param_1[0xc];
    local_38c = (undefined4 ******)param_1[0xd];
    local_388 = (undefined4 ******)param_1[0xe];
    local_384 = (undefined4 ******)param_1[0xf];
    local_360 = (float)local_390 - (float)local_370;
    local_35c = (float)local_38c - (float)local_36c;
    local_358 = (float)local_388 - (float)local_368;
    local_354 = (float)local_384 - (float)local_364;
    local_374 = local_358 * local_358 + local_35c * local_35c + local_360 * local_360;
    if (local_374 != 0.0) {
      fVar12 = (float10)FUN_00623ff0();
      fVar2 = 1.0 / (float)fVar12;
    }
    local_360 = fVar2 * local_360;
    local_35c = local_35c * fVar2;
    local_358 = local_358 * fVar2;
    local_354 = fVar2 * local_354;
    local_370 = (undefined4 *******)((float)local_370 - (float)local_378 * local_360);
    local_36c = (undefined4 ******)((float)local_36c - local_35c * (float)local_378);
    local_368 = (undefined4 ******)((float)local_368 - local_358 * (float)local_378);
    local_364 = (undefined4 ******)((float)local_364 - local_354 * (float)local_378);
    local_390 = (undefined4 ******)((float)local_390 + (float)local_378 * local_360);
    local_38c = (undefined4 ******)(local_35c * (float)local_378 + (float)local_38c);
    local_388 = (undefined4 ******)((float)local_388 + local_358 * (float)local_378);
    local_384 = (undefined4 ******)(local_354 * (float)local_378 + (float)local_384);
    local_374 = fVar2;
    fVar12 = (float10)FUN_0067ca70();
    local_3ac = (undefined4 *******)(float)(fVar12 + (float10)(float)local_378);
    ppppppuStack_3b0 = &local_390;
    pppppppuStack_3b4 = &local_370;
    local_3a8 = (undefined4 *******)0x3f800000;
    ppppppuStack_3b8 = (undefined4 ******)0x73c557;
    local_378 = local_3ac;
    FUN_0073adc0();
    break;
  case 3:
    local_390 = (undefined4 ******)param_1[8];
    local_38c = (undefined4 ******)param_1[9];
    local_388 = (undefined4 ******)param_1[10];
    local_384 = (undefined4 ******)param_1[0xb];
    local_340 = (undefined4 ******)param_1[0xc];
    local_33c = (undefined4 ******)param_1[0xd];
    local_338 = (undefined4 ******)param_1[0xe];
    local_334 = (undefined4 ******)param_1[0xf];
    local_330 = (undefined4 ******)param_1[0x10];
    local_32c = (undefined4 ******)param_1[0x11];
    local_328 = (undefined4 ******)param_1[0x12];
    local_324 = (undefined4 ******)param_1[0x13];
    local_3a8 = (undefined4 *******)param_3;
    local_3ac = (undefined4 *******)param_1[4];
    ppppppuStack_3b0 = (undefined4 ******)0x73c001;
    fVar12 = (float10)FUN_0064e0d0();
    local_3a8 = (undefined4 *******)(float)fVar12;
    ppppppuStack_3b0 = &local_330;
    pppppppuStack_3b4 = &local_340;
    local_3ac = (undefined4 *******)0x3f800000;
    ppppppuStack_3b8 = &local_390;
    pcStack_3bc = (char *)0x73c01e;
    FUN_00739440();
    break;
  case 4:
    local_378 = (undefined4 *******)param_1[4];
    local_3ac = &local_390;
    local_390 = (undefined4 ******)((float)local_378 + (float)param_1[8]);
    local_38c = (undefined4 ******)((float)param_1[9] + (float)local_378);
    local_388 = (undefined4 ******)((float)param_1[10] + (float)local_378);
    local_384 = (undefined4 ******)((float)local_378 + (float)param_1[0xb]);
    local_3a8 = (undefined4 *******)0x3f800000;
    ppppppuStack_3b0 = (undefined4 ******)0x73ba1e;
    FUN_00736a90();
    break;
  case 5:
    local_3a8 = (undefined4 *******)0x3f800000;
    ppppppuStack_3b0 = (undefined4 ******)(param_1 + 0xc);
    local_3ac = (undefined4 *******)param_1[4];
    pppppppuStack_3b4 = (undefined4 *******)(param_1 + 8);
    ppppppuStack_3b8 = (undefined4 ******)0x73c3c7;
    FUN_0073a100();
    break;
  case 6:
    iVar8 = 0;
    local_374 = (float)param_1[4] * 1.25;
    local_370 = (undefined4 *******)0x0;
    local_36c = (undefined4 ******)0x0;
    local_368 = (undefined4 ******)0x80000000;
    local_3a8 = (undefined4 *******)0x73ba55;
    FUN_00674bd0();
    local_280 = local_370;
    local_3a8 = (undefined4 *******)0x0;
    local_3ac = &local_280;
    local_27c = (float)local_36c;
    local_278[0] = 0x10;
    ppppppuStack_3b0 = (undefined4 ******)0x73ba91;
    FUN_00736b70();
    if (0.0 < local_374) {
      iVar11 = 0;
      if (0 < (int)local_36c) {
        do {
          pfVar1 = (float *)((int)local_370 + iVar8);
          local_390 = (undefined4 ******)(*(float *)((int)local_370 + iVar8) - local_2d0);
          local_38c = (undefined4 ******)(pfVar1[1] - local_2cc);
          local_388 = (undefined4 ******)(pfVar1[2] - local_2c8);
          local_384 = (undefined4 ******)(pfVar1[3] - local_2c4);
          local_378 = (undefined4 *******)
                      ((float)local_388 * (float)local_388 +
                      (float)local_390 * (float)local_390 + (float)local_38c * (float)local_38c);
          fVar12 = (float10)FUN_00623ff0();
          local_378 = (undefined4 *******)(float)fVar12;
          if (1.1920929e-07 < (float)local_378) {
            local_378 = (undefined4 *******)(local_374 / (float)local_378);
            *pfVar1 = (float)local_378 * (float)local_390 + *pfVar1;
            pfVar1[1] = (float)local_38c * (float)local_378 + pfVar1[1];
            pfVar1[2] = (float)local_388 * (float)local_378 + pfVar1[2];
            pfVar1[3] = (float)local_378 * (float)local_384 + pfVar1[3];
          }
          iVar11 = iVar11 + 1;
          iVar8 = iVar8 + 0x10;
        } while (iVar11 < (int)local_36c);
      }
      local_28c = local_370;
      local_3a8 = (undefined4 *******)local_374;
      local_3ac = &local_28c;
      local_288 = (float)local_36c;
      local_284 = 0x10;
      ppppppuStack_3b0 = (undefined4 ******)0x73bbc2;
      FUN_00736b70();
    }
    if (local_2e0 <= 1.1920929e-07) {
LAB_0073bc23:
      local_3a8 = &local_250;
      local_3ac = (undefined4 *******)0x73bc39;
      FUN_00651c90();
      local_3a8 = (undefined4 *******)0x73bc47;
      FUN_00651600();
      local_3a8 = (undefined4 *******)0x847b28;
      local_3ac = &local_250;
      ppppppuStack_3b0 = (undefined4 ******)0xffffffff;
      pppppppuStack_3b4 = (undefined4 *******)0x0;
      ppppppuStack_3b8 = (undefined4 ******)0x73bc6a;
      (**(code **)(*DAT_02dad2d0 + 0xc))();
      ppppppuStack_3b8 = (undefined4 ******)0x73bc73;
      FUN_00651520();
      ppppppuStack_3b8 = (undefined4 ******)0x200;
      pcStack_3bc = auStack_264;
      puStack_3c0 = (undefined1 *)0x73bc89;
      FUN_00651c90();
      ppppppuStack_3b8 = local_2f4;
      pcStack_3bc = "\tVolume: ";
      puStack_3c0 = (undefined1 *)0x73bca2;
      FUN_00651600();
      pcStack_3bc = (char *)0x73bca9;
      FUN_00651760();
      ppppppuStack_3b8 = (undefined4 ******)0x432;
      pcStack_3bc = ".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp";
      puStack_3c0 = auStack_264;
      uStack_3c4 = 0xffffffff;
      (**(code **)(*DAT_02dad2d0 + 0xc))(0);
      FUN_00651520();
      FUN_00651c90(local_278,0x200);
      uVar5 = FUN_00756eb0(&local_29c,&local_2f8,0x2c);
      FUN_00651600("\tCOM: ");
      FUN_00651a50(uVar5);
      if (-1 < (int)local_294) {
        uVar6 = local_294 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_29c,uVar6,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,local_278,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x433);
      FUN_00651520();
      FUN_00651c90(&local_28c,0x200);
      uVar5 = FUN_00756eb0(&local_298,&local_2fc,0x2c);
      FUN_00651600("\tIx0: ");
      FUN_00651a50(uVar5);
      if (-1 < (int)uStack_290) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_298,uStack_290 & 0x3fffffff,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,&local_28c,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x434)
      ;
      FUN_00651520();
      FUN_00651c90(&local_2a0,0x200);
      uVar5 = FUN_00756eb0(&local_2b8,&local_300,0x2c);
      FUN_00651600("\tIx1: ");
      FUN_00651a50(uVar5);
      if (-1 < (int)local_2b0) {
        uVar6 = local_2b0 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_2b8,uVar6,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,&local_2a0,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x435)
      ;
      FUN_00651520();
      FUN_00651c90(&local_2b4,0x200);
      uVar5 = FUN_00756eb0(&uStack_3c4,&local_304,0x2c);
      FUN_00651600("\tIx2: ");
      FUN_00651a50(uVar5);
      if (-1 < (int)pcStack_3bc) {
        uVar6 = (uint)pcStack_3bc & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_3c4,uVar6,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,&local_2b4,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x436)
      ;
      FUN_00651520();
    }
    else {
      local_3a8 = (undefined4 *******)0x73bbea;
      pcVar4 = (char *)FUN_00645ff0();
      if (*pcVar4 == '\0') goto LAB_0073bc23;
      local_3a8 = (undefined4 *******)0x73bc00;
      pcVar4 = (char *)FUN_0064e100();
      if (*pcVar4 == '\0') goto LAB_0073bc23;
      local_3a8 = (undefined4 *******)0x73bc1b;
      cVar3 = FUN_0064e650();
      if (cVar3 == '\0') goto LAB_0073bc23;
    }
    ppppppuVar9 = local_368;
    if (-1 < (int)local_368) {
      local_3a8 = (undefined4 *******)0x73bf6c;
      TlsGetValue(DAT_02dad240);
      local_3a8 = (undefined4 *******)((int)ppppppuVar9 << 4);
      local_3ac = local_370;
      ppppppuStack_3b0 = (undefined4 ******)0x73bf7e;
      FUN_00645b20();
    }
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xe:
  case 0x16:
  case 0x17:
    piVar7 = (int *)(**(code **)(*param_1 + 0x10))();
    iVar8 = (**(code **)(*piVar7 + 8))();
    if (iVar8 == -1) {
      return;
    }
    do {
      local_3ac = (undefined4 *******)0x73c372;
      local_3a8 = (undefined4 *******)iVar8;
      ppppppuVar9 = (undefined4 ******)(**(code **)(*piVar7 + 0x14))();
      if (ppppppuVar9 != (undefined4 ******)0x0) {
        local_3ac = (undefined4 *******)param_4;
        ppppppuStack_3b0 = (undefined4 ******)param_3;
        pppppppuStack_3b4 = param_2;
        pcStack_3bc = (char *)0x73c388;
        ppppppuStack_3b8 = ppppppuVar9;
        FUN_0073b8e0();
      }
      ppppppuStack_3b0 = (undefined4 ******)0x73c395;
      local_3ac = (undefined4 *******)iVar8;
      iVar8 = (**(code **)(*piVar7 + 0xc))();
    } while (iVar8 != -1);
    return;
  case 0xb:
    local_31c = (undefined4 ******)0x0;
    local_318 = (undefined4 ******)0x0;
    local_314 = (undefined4 ******)0x0;
    local_3a8 = param_2;
    local_310 = (undefined4 ******)0x0;
    local_308 = (undefined4 ******)0x0;
    local_304 = (undefined4 ******)0x0;
    local_300 = (undefined4 ******)0x0;
    local_2fc = (undefined4 ******)0x0;
    local_2f4 = (undefined4 ******)0x0;
    local_320 = (undefined4 ******)0x3f800000;
    local_30c = (undefined4 ******)0x3f800000;
    local_2f8 = (undefined4 ******)0x3f800000;
    local_2f0 = (undefined4 ******)param_1[8];
    local_2ec = (undefined4 ******)param_1[9];
    local_2e8 = (undefined4 ******)param_1[10];
    local_2e4 = (undefined4 ******)param_1[0xb];
    local_3ac = (undefined4 *******)0x73c0e4;
    FUN_00644f70();
    ppppppuStack_3b0 = (undefined4 ******)param_1[6];
    local_3a8 = (undefined4 *******)param_3;
    local_3ac = (undefined4 *******)local_50;
    pppppppuStack_3b4 = (undefined4 *******)0x73c100;
    FUN_0073b8e0();
    return;
  case 0xc:
    local_3a8 = param_2;
    local_3ac = (undefined4 *******)0x73c122;
    FUN_00644f70();
    ppppppuStack_3b0 = (undefined4 ******)param_1[6];
    local_3ac = &local_320;
    local_3a8 = (undefined4 *******)param_3;
    pppppppuStack_3b4 = (undefined4 *******)0x73c13e;
    FUN_0073b8e0();
    return;
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1c:
    return;
  case 0xf:
    local_3a8 = param_2;
    local_3ac = (undefined4 *******)0x73c160;
    FUN_00644f70();
    ppppppuStack_3b0 = (undefined4 ******)param_1[5];
    local_3ac = &local_320;
    local_3a8 = (undefined4 *******)param_3;
    pppppppuStack_3b4 = (undefined4 *******)0x73c17c;
    FUN_0073b8e0();
    return;
  case 0x15:
    local_374 = 0.0;
    if (param_1[4] < 1) {
      return;
    }
    do {
      local_390 = *param_2;
      local_3a8 = &local_320;
      local_38c = param_2[1];
      local_388 = param_2[2];
      local_384 = param_2[3];
      local_370 = (undefined4 *******)param_2[4];
      local_36c = param_2[5];
      local_368 = param_2[6];
      local_364 = param_2[7];
      local_340 = param_2[8];
      local_33c = param_2[9];
      local_338 = param_2[10];
      local_334 = param_2[0xb];
      local_330 = param_2[0xc];
      local_32c = param_2[0xd];
      local_328 = param_2[0xe];
      local_324 = param_2[0xf];
      local_3ac = (undefined4 *******)0x73c2e2;
      local_320 = local_390;
      local_31c = local_38c;
      local_318 = local_388;
      local_314 = local_384;
      local_310 = local_370;
      local_30c = local_36c;
      local_308 = local_368;
      local_304 = local_364;
      local_300 = local_340;
      local_2fc = local_33c;
      local_2f8 = local_338;
      local_2f4 = local_334;
      local_2f0 = local_330;
      local_2ec = local_32c;
      local_2e8 = local_328;
      local_2e4 = local_324;
      FUN_00646150();
      local_3a8 = (undefined4 *******)0x73c2f5;
      FUN_0066c4e0();
      local_3ac = &local_320;
      local_3a8 = (undefined4 *******)param_3;
      ppppppuStack_3b0 = (undefined4 ******)local_50;
      pppppppuStack_3b4 = (undefined4 *******)0x73c315;
      FUN_0073b8e0();
      local_374 = (float)((int)local_374 + 1);
    } while ((int)local_374 < param_1[4]);
    return;
  case 0x1b:
    ppppppuStack_3b0 = (undefined4 ******)param_1[6];
    local_3a8 = (undefined4 *******)param_3;
    local_3ac = param_2;
    pppppppuStack_3b4 = (undefined4 *******)0x73c042;
    FUN_0073b8e0();
    return;
  default:
    goto switchD_0073b98a_default;
  }
  if (local_2e0 != 0.0) {
    local_3a8 = (undefined4 *******)0x73c582;
    FUN_00736fa0();
    local_250 = apppppuStack_240;
    uStack_248 = 0x80000002;
    uStack_24c = 1;
    local_3a8 = (undefined4 *******)0x73c5b4;
    FUN_0073cd90();
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    uStack_1d4 = 0;
    uStack_1d0 = 0;
    uStack_1cc = 0;
    uStack_1c4 = 0;
    uStack_1f0 = 0x3f800000;
    uStack_1dc = 0x3f800000;
    uStack_1c8 = 0x3f800000;
    uStack_1b4 = 0;
    uStack_1b8 = 0;
    uStack_1bc = 0;
    uStack_1c0 = 0;
    if (uStack_24c == (uStack_248 & 0x3fffffff)) {
      local_3a8 = &local_250;
      local_3ac = (undefined4 *******)0x73c652;
      FUN_00645410();
    }
    uStack_24c = uStack_24c + 1;
    local_3a8 = (undefined4 *******)0x73c680;
    FUN_0073cd90();
    local_3a8 = (undefined4 *******)0x73c68c;
    FUN_00648be0();
    local_3a8 = &local_250;
    local_3ac = (undefined4 *******)0x73c69a;
    FUN_00738190();
    uVar6 = uStack_248;
    if (-1 < (int)uStack_248) {
      uVar10 = uStack_248 & 0x3fffffff;
      local_3a8 = (undefined4 *******)0x73c6bb;
      TlsGetValue(DAT_02dad240);
      local_3a8 = (undefined4 *******)((uVar10 + uVar6 * 8) * 0x10);
      local_3ac = (undefined4 *******)local_250;
      ppppppuStack_3b0 = (undefined4 ******)0x73c6d3;
      FUN_00645b20();
      return;
    }
  }
switchD_0073b98a_default:
  return;
}

