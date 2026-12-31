// FUN_0073b8e0  Windows 0x73b8e0

void FUN_0073b8e0(int *param_1,undefined4 **param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  LPVOID pvVar8;
  int *piVar9;
  int iVar10;
  undefined4 **ppuVar11;
  uint uVar12;
  int iVar13;
  float10 fVar14;
  undefined4 *puStack_3c4;
  undefined1 *puStack_3c0;
  char *pcStack_3bc;
  undefined4 **ppuStack_3b8;
  undefined4 **ppuStack_3b4;
  undefined4 **ppuStack_3b0;
  undefined4 *local_390;
  undefined4 *local_38c;
  undefined4 *local_388;
  undefined4 *local_384;
  float local_378;
  float local_374;
  undefined4 *local_370;
  undefined4 *local_36c;
  undefined4 *local_368;
  undefined4 *local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  undefined1 local_342 [2];
  undefined4 *local_340;
  undefined4 *local_33c;
  undefined4 *local_338;
  undefined4 *local_334;
  undefined4 *local_330;
  undefined4 *local_32c;
  undefined4 *local_328;
  undefined4 *local_324;
  undefined4 *local_320;
  undefined4 *local_31c;
  undefined4 *local_318;
  undefined4 *local_314;
  undefined4 *local_310;
  undefined4 *local_30c;
  undefined4 *local_308;
  undefined4 *local_304;
  undefined4 *local_300;
  undefined4 *local_2fc;
  undefined4 *local_2f8;
  undefined4 *local_2f4;
  undefined4 *local_2f0;
  undefined4 *local_2ec;
  undefined4 *local_2e8;
  undefined4 *local_2e4;
  float local_2e0;
  undefined4 local_2dc;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 *local_2b8;
  undefined4 local_2b4;
  uint local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 *local_29c;
  undefined4 *local_298;
  uint local_294;
  uint uStack_290;
  undefined4 *local_28c;
  float local_288;
  undefined4 local_284;
  undefined4 *local_280;
  float local_27c;
  undefined4 local_278 [5];
  undefined1 auStack_264 [20];
  undefined4 *local_250;
  uint uStack_24c;
  uint uStack_248;
  undefined4 auStack_240 [20];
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
  local_2b8 = (undefined4 *)0x0;
  local_2b4 = 0;
  local_2b0 = 0;
  local_2ac = 0;
  local_2a8 = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = (undefined4 *)0x0;
  local_298 = (undefined4 *)0x0;
  local_294 = 0;
  switch(param_1[3]) {
  case 1:
    ppuStack_3b0 = (undefined4 **)0x73b9ad;
    FUN_007369e0();
    break;
  case 2:
    local_378 = (float)param_1[4];
    local_370 = (undefined4 *)param_1[8];
    local_36c = (undefined4 *)param_1[9];
    local_368 = (undefined4 *)param_1[10];
    local_364 = (undefined4 *)param_1[0xb];
    local_390 = (undefined4 *)param_1[0xc];
    local_38c = (undefined4 *)param_1[0xd];
    local_388 = (undefined4 *)param_1[0xe];
    local_384 = (undefined4 *)param_1[0xf];
    local_360 = (float)local_390 - (float)local_370;
    local_35c = (float)local_38c - (float)local_36c;
    local_358 = (float)local_388 - (float)local_368;
    local_354 = (float)local_384 - (float)local_364;
    local_374 = local_358 * local_358 + local_35c * local_35c + local_360 * local_360;
    if (local_374 != 0.0) {
      fVar14 = (float10)FUN_00623ff0();
      fVar2 = 1.0 / (float)fVar14;
    }
    local_360 = fVar2 * local_360;
    local_35c = local_35c * fVar2;
    local_358 = local_358 * fVar2;
    local_354 = fVar2 * local_354;
    local_370 = (undefined4 *)((float)local_370 - local_378 * local_360);
    local_36c = (undefined4 *)((float)local_36c - local_35c * local_378);
    local_368 = (undefined4 *)((float)local_368 - local_358 * local_378);
    local_364 = (undefined4 *)((float)local_364 - local_354 * local_378);
    local_390 = (undefined4 *)((float)local_390 + local_378 * local_360);
    local_38c = (undefined4 *)(local_35c * local_378 + (float)local_38c);
    local_388 = (undefined4 *)((float)local_388 + local_358 * local_378);
    local_384 = (undefined4 *)(local_354 * local_378 + (float)local_384);
    local_374 = fVar2;
    fVar14 = (float10)FUN_0067ca70();
    local_378 = (float)(fVar14 + (float10)local_378);
    ppuStack_3b0 = &local_390;
    ppuStack_3b4 = &local_370;
    ppuStack_3b8 = (undefined4 **)0x73c557;
    FUN_0073adc0();
    break;
  case 3:
    local_390 = (undefined4 *)param_1[8];
    local_38c = (undefined4 *)param_1[9];
    local_388 = (undefined4 *)param_1[10];
    local_384 = (undefined4 *)param_1[0xb];
    local_340 = (undefined4 *)param_1[0xc];
    local_33c = (undefined4 *)param_1[0xd];
    local_338 = (undefined4 *)param_1[0xe];
    local_334 = (undefined4 *)param_1[0xf];
    local_330 = (undefined4 *)param_1[0x10];
    local_32c = (undefined4 *)param_1[0x11];
    local_328 = (undefined4 *)param_1[0x12];
    local_324 = (undefined4 *)param_1[0x13];
    ppuStack_3b0 = (undefined4 **)0x73c001;
    FUN_0064e0d0();
    ppuStack_3b0 = &local_330;
    ppuStack_3b4 = &local_340;
    ppuStack_3b8 = &local_390;
    pcStack_3bc = (char *)0x73c01e;
    FUN_00739440();
    break;
  case 4:
    local_378 = (float)param_1[4];
    local_390 = (undefined4 *)(local_378 + (float)param_1[8]);
    local_38c = (undefined4 *)((float)param_1[9] + local_378);
    local_388 = (undefined4 *)((float)param_1[10] + local_378);
    local_384 = (undefined4 *)(local_378 + (float)param_1[0xb]);
    ppuStack_3b0 = (undefined4 **)0x73ba1e;
    FUN_00736a90();
    break;
  case 5:
    ppuStack_3b0 = (undefined4 **)(param_1 + 0xc);
    ppuStack_3b4 = (undefined4 **)(param_1 + 8);
    ppuStack_3b8 = (undefined4 **)0x73c3c7;
    FUN_0073a100();
    break;
  case 6:
    iVar10 = 0;
    local_374 = (float)param_1[4] * 1.25;
    local_370 = (undefined4 *)0x0;
    local_36c = (undefined4 *)0x0;
    local_368 = (undefined4 *)0x80000000;
    FUN_00674bd0();
    local_280 = local_370;
    local_27c = (float)local_36c;
    local_278[0] = 0x10;
    ppuStack_3b0 = (undefined4 **)0x73ba91;
    FUN_00736b70();
    if (0.0 < local_374) {
      iVar13 = 0;
      if (0 < (int)local_36c) {
        do {
          pfVar1 = (float *)((int)local_370 + iVar10);
          local_390 = (undefined4 *)(*(float *)((int)local_370 + iVar10) - local_2d0);
          local_38c = (undefined4 *)(pfVar1[1] - local_2cc);
          local_388 = (undefined4 *)(pfVar1[2] - local_2c8);
          local_384 = (undefined4 *)(pfVar1[3] - local_2c4);
          local_378 = (float)local_388 * (float)local_388 +
                      (float)local_390 * (float)local_390 + (float)local_38c * (float)local_38c;
          fVar14 = (float10)FUN_00623ff0();
          local_378 = (float)fVar14;
          if (1.1920929e-07 < local_378) {
            local_378 = local_374 / local_378;
            *pfVar1 = local_378 * (float)local_390 + *pfVar1;
            pfVar1[1] = (float)local_38c * local_378 + pfVar1[1];
            pfVar1[2] = (float)local_388 * local_378 + pfVar1[2];
            pfVar1[3] = local_378 * (float)local_384 + pfVar1[3];
          }
          iVar13 = iVar13 + 1;
          iVar10 = iVar10 + 0x10;
        } while (iVar13 < (int)local_36c);
      }
      local_28c = local_370;
      local_288 = (float)local_36c;
      local_284 = 0x10;
      ppuStack_3b0 = (undefined4 **)0x73bbc2;
      FUN_00736b70();
    }
    if ((((local_2e0 <= 1.1920929e-07) || (pcVar5 = (char *)FUN_00645ff0(), *pcVar5 == '\0')) ||
        (pcVar5 = (char *)FUN_0064e100(local_342), *pcVar5 == '\0')) ||
       (cVar4 = FUN_0064e650(), cVar4 == '\0')) {
      FUN_00651c90();
      FUN_00651600();
      ppuStack_3b0 = (undefined4 **)0xffffffff;
      ppuStack_3b4 = (undefined4 **)0x0;
      ppuStack_3b8 = (undefined4 **)0x73bc6a;
      (**(code **)(*DAT_02dad2d0 + 0xc))();
      ppuStack_3b8 = (undefined4 **)0x73bc73;
      FUN_00651520();
      ppuStack_3b8 = (undefined4 **)0x200;
      pcStack_3bc = auStack_264;
      puStack_3c0 = (undefined1 *)0x73bc89;
      FUN_00651c90();
      ppuStack_3b8 = (undefined4 **)local_2f4;
      pcStack_3bc = "\tVolume: ";
      puStack_3c0 = (undefined1 *)0x73bca2;
      FUN_00651600();
      pcStack_3bc = (char *)0x73bca9;
      FUN_00651760();
      ppuStack_3b8 = (undefined4 **)0x432;
      pcStack_3bc = ".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp";
      puStack_3c0 = auStack_264;
      puStack_3c4 = (undefined4 *)0xffffffff;
      (**(code **)(*DAT_02dad2d0 + 0xc))(0);
      FUN_00651520();
      FUN_00651c90(local_278,0x200);
      uVar6 = FUN_00756eb0(&local_29c,&local_2f8,0x2c);
      FUN_00651600("\tCOM: ");
      FUN_00651a50(uVar6);
      if (-1 < (int)local_294) {
        uVar7 = local_294 & 0x3fffffff;
        pvVar8 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar8,local_29c,uVar7,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,local_278,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x433);
      FUN_00651520();
      FUN_00651c90(&local_28c,0x200);
      uVar6 = FUN_00756eb0(&local_298,&local_2fc,0x2c);
      FUN_00651600("\tIx0: ");
      FUN_00651a50(uVar6);
      if (-1 < (int)uStack_290) {
        pvVar8 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar8,local_298,uStack_290 & 0x3fffffff,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,&local_28c,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x434)
      ;
      FUN_00651520();
      FUN_00651c90(&local_2a0,0x200);
      uVar6 = FUN_00756eb0(&local_2b8,&local_300,0x2c);
      FUN_00651600("\tIx1: ");
      FUN_00651a50(uVar6);
      if (-1 < (int)local_2b0) {
        uVar7 = local_2b0 & 0x3fffffff;
        pvVar8 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar8,local_2b8,uVar7,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,&local_2a0,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x435)
      ;
      FUN_00651520();
      FUN_00651c90(&local_2b4,0x200);
      uVar6 = FUN_00756eb0(&puStack_3c4,&local_304,0x2c);
      FUN_00651600("\tIx2: ");
      FUN_00651a50(uVar6);
      if (-1 < (int)pcStack_3bc) {
        uVar7 = (uint)pcStack_3bc & 0x3fffffff;
        pvVar8 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar8,puStack_3c4,uVar7,0x18);
      }
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,&local_2b4,".\\Dynamics\\Inertia\\hkpInertiaTensorComputer.cpp",0x436)
      ;
      FUN_00651520();
    }
    puVar3 = local_368;
    if (-1 < (int)local_368) {
      pvVar8 = TlsGetValue(DAT_02dad240);
      ppuStack_3b0 = (undefined4 **)0x73bf7e;
      FUN_00645b20(pvVar8,local_370,(int)puVar3 << 4,0x18);
    }
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xe:
  case 0x16:
  case 0x17:
    piVar9 = (int *)(**(code **)(*param_1 + 0x10))();
    iVar10 = (**(code **)(*piVar9 + 8))();
    if (iVar10 == -1) {
      return;
    }
    do {
      ppuVar11 = (undefined4 **)(**(code **)(*piVar9 + 0x14))();
      if (ppuVar11 != (undefined4 **)0x0) {
        ppuStack_3b0 = (undefined4 **)param_3;
        ppuStack_3b4 = param_2;
        pcStack_3bc = (char *)0x73c388;
        ppuStack_3b8 = ppuVar11;
        FUN_0073b8e0();
      }
      ppuStack_3b0 = (undefined4 **)0x73c395;
      iVar10 = (**(code **)(*piVar9 + 0xc))();
    } while (iVar10 != -1);
    return;
  case 0xb:
    local_31c = (undefined4 *)0x0;
    local_318 = (undefined4 *)0x0;
    local_314 = (undefined4 *)0x0;
    local_310 = (undefined4 *)0x0;
    local_308 = (undefined4 *)0x0;
    local_304 = (undefined4 *)0x0;
    local_300 = (undefined4 *)0x0;
    local_2fc = (undefined4 *)0x0;
    local_2f4 = (undefined4 *)0x0;
    local_320 = (undefined4 *)0x3f800000;
    local_30c = (undefined4 *)0x3f800000;
    local_2f8 = (undefined4 *)0x3f800000;
    local_2f0 = (undefined4 *)param_1[8];
    local_2ec = (undefined4 *)param_1[9];
    local_2e8 = (undefined4 *)param_1[10];
    local_2e4 = (undefined4 *)param_1[0xb];
    FUN_00644f70();
    ppuStack_3b0 = (undefined4 **)param_1[6];
    ppuStack_3b4 = (undefined4 **)0x73c100;
    FUN_0073b8e0();
    return;
  case 0xc:
    FUN_00644f70();
    ppuStack_3b0 = (undefined4 **)param_1[6];
    ppuStack_3b4 = (undefined4 **)0x73c13e;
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
    FUN_00644f70();
    ppuStack_3b0 = (undefined4 **)param_1[5];
    ppuStack_3b4 = (undefined4 **)0x73c17c;
    FUN_0073b8e0();
    return;
  case 0x15:
    local_374 = 0.0;
    if (param_1[4] < 1) {
      return;
    }
    piVar9 = param_1 + 8;
    do {
      local_390 = *param_2;
      local_38c = param_2[1];
      local_388 = param_2[2];
      local_384 = param_2[3];
      local_370 = param_2[4];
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
      FUN_0066c4e0(local_50,piVar9[3]);
      ppuStack_3b0 = (undefined4 **)local_50;
      ppuStack_3b4 = (undefined4 **)0x73c315;
      FUN_0073b8e0();
      local_374 = (float)((int)local_374 + 1);
      piVar9 = piVar9 + 4;
    } while ((int)local_374 < param_1[4]);
    return;
  case 0x1b:
    ppuStack_3b0 = (undefined4 **)param_1[6];
    ppuStack_3b4 = (undefined4 **)0x73c042;
    FUN_0073b8e0();
    return;
  default:
    goto switchD_0073b98a_default;
  }
  if (local_2e0 != 0.0) {
    FUN_00736fa0();
    local_250 = auStack_240;
    uStack_248 = 0x80000002;
    uStack_24c = 1;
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
      FUN_00645410();
    }
    uStack_24c = uStack_24c + 1;
    FUN_0073cd90();
    FUN_00648be0();
    FUN_00738190();
    uVar7 = uStack_248;
    if (-1 < (int)uStack_248) {
      uVar12 = uStack_248 & 0x3fffffff;
      pvVar8 = TlsGetValue(DAT_02dad240);
      ppuStack_3b0 = (undefined4 **)0x73c6d3;
      FUN_00645b20(pvVar8,local_250,(uVar12 + uVar7 * 8) * 0x10,0x18);
      return;
    }
  }
switchD_0073b98a_default:
  return;
}

