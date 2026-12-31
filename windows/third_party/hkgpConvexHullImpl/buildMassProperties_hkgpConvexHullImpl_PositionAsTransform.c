// hkResult hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>()  Windows 0x766040

uint __fastcall FUN_00766040(int param_1)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  undefined *puVar12;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  double local_400;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  undefined8 local_3a0;
  int local_398;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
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
  float local_30c;
  double local_308;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 local_2d0 [48];
  undefined1 local_2a0 [48];
  undefined1 local_270 [48];
  undefined1 local_240 [48];
  undefined1 local_210 [524];
  
  if (*(char *)(param_1 + 0x194) == '\0') {
    if (*(int *)(param_1 + 0x188) == 3) {
      pfVar4 = (float *)FUN_00765b40();
      local_3dc = pfVar4[1];
      local_30c = 0.0;
      local_3e0 = *pfVar4;
      local_3f8 = 0.0;
      local_3d4 = pfVar4[3];
      local_3d8 = pfVar4[2];
      local_404 = DAT_02dad25c;
      local_324 = DAT_02dad25c;
      local_314 = DAT_02dad25c;
      piVar8 = *(int **)(param_1 + 0x20);
      local_410 = DAT_02dad250;
      local_40c = DAT_02dad254;
      local_408 = DAT_02dad258;
      local_330 = DAT_02dad250;
      local_32c = DAT_02dad254;
      local_328 = DAT_02dad258;
      local_320 = DAT_02dad250;
      local_31c = DAT_02dad254;
      local_318 = DAT_02dad258;
      if (piVar8 != (int *)0x0) {
        do {
          iVar5 = piVar8[4];
          iVar10 = piVar8[3];
          local_3f0 = *(float *)(param_1 + 0xd0) +
                      *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar5 + 0x20);
          local_3ec = *(float *)(param_1 + 0xd4) +
                      *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar5 + 0x24);
          local_3e8 = *(float *)(param_1 + 0xd8) +
                      *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar5 + 0x28);
          local_3e4 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
          iVar5 = piVar8[2];
          local_350 = *(float *)(param_1 + 0xd0) +
                      *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar10 + 0x20);
          local_34c = *(float *)(param_1 + 0xd4) +
                      *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar10 + 0x24);
          local_348 = *(float *)(param_1 + 0xd8) +
                      *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar10 + 0x28);
          local_344 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
          local_370 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar5 + 0x20) +
                      *(float *)(param_1 + 0xd0);
          local_36c = *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar5 + 0x24) +
                      *(float *)(param_1 + 0xd4);
          local_368 = *(float *)(param_1 + 0xd8) +
                      *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar5 + 0x28);
          local_364 = *(float *)(param_1 + 0xfc) * 0.0 + *(float *)(param_1 + 0xdc);
          local_3d0 = local_370 - local_3e0;
          local_3cc = local_36c - local_3dc;
          local_3c8 = local_368 - local_3d8;
          local_3c4 = local_364 - local_3d4;
          local_3c0 = local_350 - local_3e0;
          local_3bc = local_34c - local_3dc;
          local_3b8 = local_348 - local_3d8;
          local_3b4 = local_344 - local_3d4;
          local_3b0 = local_3f0 - local_3e0;
          local_3ac = local_3ec - local_3dc;
          local_3a8 = local_3e8 - local_3d8;
          local_3a4 = local_3e4 - local_3d4;
          local_390 = local_3d0;
          local_38c = local_3cc;
          local_388 = local_3c8;
          local_384 = local_3c4;
          fVar11 = (float10)FUN_0064eb60();
          local_3f4 = (float)fVar11;
          local_35c = local_3bc - local_38c;
          local_358 = local_3b8 - local_388;
          local_340 = local_3b0 - local_390;
          local_33c = local_3ac - local_38c;
          local_338 = local_3a8 - local_388;
          fVar3 = local_358 * local_340 - local_338 * (local_3c0 - local_390);
          local_308 = (double)CONCAT44(local_308._4_4_,fVar3);
          fVar2 = local_33c * (local_3c0 - local_390) - local_35c * local_340;
          local_360 = local_35c * local_338 - local_358 * local_33c;
          local_400 = (double)CONCAT44(local_400._4_4_,
                                       fVar3 * fVar3 + local_360 * local_360 + fVar2 * fVar2);
          fVar11 = (float10)FUN_00623ff0();
          local_3f8 = (float)fVar11 + local_3f8;
          local_380 = local_3b0 + local_3c0 + local_390;
          local_37c = local_3ac + local_3bc + local_38c;
          local_378 = local_3a8 + local_3b8 + local_388;
          local_374 = local_3a4 + local_3b4 + local_384;
          local_410 = local_410 + local_3f4 * local_380;
          local_40c = local_37c * local_3f4 + local_40c;
          local_408 = local_378 * local_3f4 + local_408;
          local_404 = local_374 * local_3f4 + local_404;
          local_30c = local_3f4 + local_30c;
          local_330 = local_330 +
                      local_3f4 *
                      (local_3b0 * local_3b0 +
                      local_3c0 * local_3c0 +
                      local_3d0 * local_3d0 +
                      local_3b0 * local_3d0 + local_3b0 * local_3c0 + local_3c0 * local_3d0);
          local_320 = (local_3ac * local_3a8 + local_3ac * local_3a8 +
                      local_3bc * local_3b8 + local_3bc * local_3b8 +
                      local_3c8 * local_3cc + local_3c8 * local_3cc +
                      local_3ac * local_3b8 +
                      local_3bc * local_3c8 +
                      local_3a8 * local_3cc +
                      local_3ac * local_3c8 + local_3b8 * local_3cc + local_3a8 * local_3bc) *
                      local_3f4 + local_320;
          local_32c = local_32c +
                      local_3f4 *
                      (local_3ac * local_3ac +
                      local_3bc * local_3bc +
                      local_3cc * local_3cc +
                      local_3ac * local_3cc + local_3ac * local_3bc + local_3bc * local_3cc);
          local_31c = (local_3b8 * local_3c0 + local_3b8 * local_3c0 +
                       local_3d0 * local_3c8 + local_3d0 * local_3c8 +
                       local_3a8 * local_3c0 +
                       local_3b8 * local_3d0 +
                       local_3b0 * local_3c8 +
                       local_3a8 * local_3d0 + local_3c0 * local_3c8 + local_3b8 * local_3b0 +
                      local_3a8 * local_3b0 * 2.0) * local_3f4 + local_31c;
          local_3a0 = (double)local_3c8;
          local_400 = (double)local_3b8;
          local_308 = (double)local_3a8;
          piVar8 = (int *)*piVar8;
          local_328 = (local_3a8 * local_3a8 +
                      local_3b8 * local_3b8 +
                      local_3c8 * local_3c8 +
                      local_3a8 * local_3c8 + local_3a8 * local_3b8 + local_3c8 * local_3b8) *
                      local_3f4 + local_328;
          local_318 = (local_3bc * local_3c0 * 2.0 +
                       local_3d0 * local_3cc * 2.0 +
                       local_3bc * local_3b0 +
                       local_3c0 * local_3cc +
                       local_3ac * local_3d0 +
                       local_3b0 * local_3cc + local_3bc * local_3d0 + local_3ac * local_3c0 +
                      local_3ac * local_3b0 * 2.0) * local_3f4 + local_318;
        } while (piVar8 != (int *)0x0);
      }
      local_3f4 = 1.0 / (local_30c * 4.0);
      local_410 = local_410 * local_3f4 + local_3e0;
      local_40c = local_3f4 * local_40c + local_3dc;
      local_408 = local_3f4 * local_408 + local_3d8;
      local_404 = local_3f4 * local_404 + local_3d4;
      *(float *)(param_1 + 0x130) = local_410;
      *(float *)(param_1 + 0x134) = local_40c;
      *(float *)(param_1 + 0x138) = local_408;
      *(float *)(param_1 + 0x13c) = local_404;
      *(float *)(param_1 + 0x184) = local_3f8 * 0.5;
      fVar2 = local_30c / 6.0;
      local_400 = (double)CONCAT44(local_400._4_4_,fVar2);
      *(float *)(param_1 + 0x180) = fVar2;
      if (1.1920929e-07 < fVar2) {
        fVar2 = 1.0 / (local_30c * 10.0);
        local_330 = local_330 * fVar2;
        local_32c = fVar2 * local_32c;
        local_328 = fVar2 * local_328;
        fVar2 = 1.0 / (local_30c * 20.0);
        local_320 = fVar2 * local_320;
        local_31c = fVar2 * local_31c;
        local_318 = fVar2 * local_318;
        local_3d0 = local_328 + local_32c;
        local_3cc = -local_318;
        local_3f8 = -local_31c;
        local_3bc = local_330 + local_328;
        local_3b8 = -local_320;
        local_400 = (double)CONCAT44(local_400._4_4_,local_3b8);
        local_3a8 = local_330 + local_32c;
        local_3c4 = 0.0;
        local_3b4 = 0.0;
        local_3a4 = 0.0;
        local_410 = local_410 - local_3e0;
        local_40c = local_40c - local_3dc;
        local_408 = local_408 - local_3d8;
        local_404 = local_404 - local_3d4;
        local_3c8 = local_3f8;
        local_3c0 = local_3cc;
        local_3b0 = local_3f8;
        local_3ac = local_3b8;
        local_390 = local_3f8;
        local_38c = local_3b8;
        local_388 = local_3a8;
        local_360 = local_3cc;
        local_35c = local_3bc;
        local_358 = local_3b8;
        local_340 = local_3d0;
        local_33c = local_3cc;
        local_338 = local_3f8;
        FUN_0064e5e0(&local_410);
        FUN_0064e5e0(&DAT_02dad250);
        FUN_0064eff0(local_2d0,local_2d0);
        FUN_0064eff0(local_240,local_240);
        FUN_0064e170();
        FUN_0064ea80(local_2a0);
        FUN_0064e270(0x3f800000,local_270);
        iVar5 = FUN_0064f350(&local_300,&local_340,0x80,0x38d1b717);
        if (iVar5 == 1) {
          FUN_00651c90(local_210,0x200);
          uVar7 = *(undefined4 *)(param_1 + 400);
          puVar12 = &DAT_0084b4a0;
          FUN_00651600("Failed to diagonalize inertia matrix (");
          FUN_00651710(uVar7);
          FUN_00651600(puVar12);
          iVar5 = (**(code **)(*DAT_02dad2d0 + 0xc))
                            (3,0x45465,local_210,
                             ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",0x671);
          if (iVar5 != 0) {
            pcVar1 = (code *)swi(3);
            uVar6 = (*pcVar1)();
            return uVar6;
          }
          FUN_00651520();
        }
        FUN_0064e170();
        FUN_00648830();
        *(float *)(param_1 + 0x150) = local_3d0;
        *(float *)(param_1 + 0x154) = local_3cc;
        *(float *)(param_1 + 0x158) = local_3c8;
        *(float *)(param_1 + 0x15c) = local_3c4;
        *(float *)(param_1 + 0x160) = local_3c0;
        *(float *)(param_1 + 0x164) = local_3bc;
        *(float *)(param_1 + 0x168) = local_3b8;
        *(float *)(param_1 + 0x16c) = local_3b4;
        *(float *)(param_1 + 0x170) = local_3b0;
        *(float *)(param_1 + 0x174) = local_3ac;
        *(float *)(param_1 + 0x178) = local_3a8;
        *(float *)(param_1 + 0x17c) = local_3a4;
        FUN_0064f5b0(&local_300);
        *(float *)(param_1 + 0x140) = local_3d0;
        *(float *)(param_1 + 0x144) = local_3bc;
        *(float *)(param_1 + 0x148) = local_3a8;
        *(undefined4 *)(param_1 + 0x14c) = 0;
        FUN_0064e170();
        *(undefined4 *)(param_1 + 0x100) = local_300;
        *(undefined4 *)(param_1 + 0x104) = uStack_2fc;
        *(undefined4 *)(param_1 + 0x108) = uStack_2f8;
        *(undefined4 *)(param_1 + 0x10c) = uStack_2f4;
        *(undefined4 *)(param_1 + 0x110) = uStack_2f0;
        *(undefined4 *)(param_1 + 0x114) = uStack_2ec;
        *(undefined4 *)(param_1 + 0x118) = uStack_2e8;
        *(undefined4 *)(param_1 + 0x11c) = uStack_2e4;
        *(undefined4 *)(param_1 + 0x120) = uStack_2e0;
        *(undefined4 *)(param_1 + 0x124) = uStack_2dc;
        *(undefined4 *)(param_1 + 0x128) = uStack_2d8;
        *(undefined4 *)(param_1 + 300) = uStack_2d4;
        *(undefined1 *)(param_1 + 0x194) = 1;
        return (uint)(*(char *)(param_1 + 0x194) == '\0');
      }
      FUN_006484d0(&DAT_00865260);
      *(undefined4 *)(param_1 + 0x180) = 0;
      *(float *)(param_1 + 0x150) = DAT_02dad250;
      *(float *)(param_1 + 0x154) = DAT_02dad254;
      *(float *)(param_1 + 0x158) = DAT_02dad258;
      *(float *)(param_1 + 0x15c) = DAT_02dad25c;
      *(float *)(param_1 + 0x160) = DAT_02dad250;
      *(float *)(param_1 + 0x164) = DAT_02dad254;
      *(float *)(param_1 + 0x168) = DAT_02dad258;
      *(float *)(param_1 + 0x16c) = DAT_02dad25c;
      *(float *)(param_1 + 0x170) = DAT_02dad250;
      *(float *)(param_1 + 0x174) = DAT_02dad254;
      *(float *)(param_1 + 0x178) = DAT_02dad258;
      *(float *)(param_1 + 0x17c) = DAT_02dad25c;
      *(float *)(param_1 + 0x140) = DAT_02dad250;
      *(float *)(param_1 + 0x144) = DAT_02dad254;
      *(float *)(param_1 + 0x148) = DAT_02dad258;
      *(float *)(param_1 + 0x14c) = DAT_02dad25c;
      *(undefined1 *)(param_1 + 0x194) = 1;
      return (uint)(*(char *)(param_1 + 0x194) == '\0');
    }
    if (*(int *)(param_1 + 0x188) == 2) {
      local_3f8 = 0.0;
      uVar6 = *(uint *)(param_1 + 0x18);
      local_410 = DAT_02dad250;
      local_40c = DAT_02dad254;
      local_3a0 = 0.0;
      local_398 = -0x80000000;
      local_408 = DAT_02dad258;
      local_404 = DAT_02dad25c;
      pfVar4 = (float *)0x0;
      if (0 < (int)uVar6) {
        FUN_00645390(&local_3a0,((int)uVar6 < 0) - 1 & uVar6,0x10);
        pfVar4 = (float *)local_3a0;
      }
      iVar5 = local_398;
      piVar8 = *(int **)(param_1 + 0x14);
      local_3a0 = (double)CONCAT44(uVar6,(float *)local_3a0);
      if (piVar8 != (int *)0x0) {
        do {
          local_3f0 = *(float *)(param_1 + 0xf0) * (float)piVar8[8] + *(float *)(param_1 + 0xd0);
          local_3ec = *(float *)(param_1 + 0xf4) * (float)piVar8[9] + *(float *)(param_1 + 0xd4);
          local_3e8 = *(float *)(param_1 + 0xd8) + (float)piVar8[10] * *(float *)(param_1 + 0xf8);
          local_3e4 = *(float *)(param_1 + 0xfc) * 0.0 + *(float *)(param_1 + 0xdc);
          *pfVar4 = local_3f0;
          pfVar4[1] = local_3ec;
          pfVar4[2] = local_3e8;
          pfVar4[3] = local_3e4;
          piVar8 = (int *)*piVar8;
          pfVar4 = pfVar4 + 4;
        } while (piVar8 != (int *)0x0);
        pfVar4 = (float *)local_3a0;
      }
      if (1 < (int)(uVar6 - 1)) {
        pfVar9 = pfVar4 + 10;
        iVar10 = uVar6 - 2;
        do {
          local_390 = pfVar9[-6] - *pfVar4;
          local_38c = pfVar9[-5] - pfVar4[1];
          local_388 = pfVar9[-4] - pfVar4[2];
          local_384 = pfVar9[-3] - pfVar4[3];
          local_360 = pfVar9[-2] - *pfVar4;
          local_35c = pfVar9[-1] - pfVar4[1];
          local_358 = *pfVar9 - pfVar4[2];
          local_354 = pfVar9[1] - pfVar4[3];
          local_340 = local_38c * local_358 - local_388 * local_35c;
          local_33c = local_360 * local_388 - local_358 * local_390;
          local_338 = local_35c * local_390 - local_38c * local_360;
          local_3d4 = ABS(*(float *)(param_1 + 200) * local_338 +
                          local_33c * *(float *)(param_1 + 0xc4) +
                          *(float *)(param_1 + 0xc0) * local_340);
          local_3f8 = local_3d4 + local_3f8;
          pfVar9 = pfVar9 + 4;
          iVar10 = iVar10 + -1;
          local_3d4 = local_3d4 * 0.33333334;
          local_400 = (double)CONCAT44(local_400._4_4_,local_3d4);
          local_3e0 = local_3d4 * (local_390 + local_360);
          local_3dc = (local_35c + local_38c) * local_3d4;
          local_3d8 = (local_358 + local_388) * local_3d4;
          local_3d4 = local_3d4 * (local_354 + local_384);
          local_410 = local_3e0 + local_410;
          local_40c = local_40c + local_3dc;
          local_408 = local_408 + local_3d8;
          local_404 = local_404 + local_3d4;
        } while (iVar10 != 0);
      }
      *(undefined1 *)(param_1 + 0x194) = 1;
      *(float *)(param_1 + 0x184) = local_3f8 * 0.5;
      *(undefined4 *)(param_1 + 0x150) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x144) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      fVar2 = 1.0 / local_3f8;
      local_400 = (double)CONCAT44(local_400._4_4_,fVar2);
      local_410 = fVar2 * local_410 + *pfVar4;
      local_40c = pfVar4[1] + local_40c * fVar2;
      local_408 = pfVar4[2] + local_408 * fVar2;
      local_404 = pfVar4[3] + fVar2 * local_404;
      *(float *)(param_1 + 0x130) = local_410;
      *(float *)(param_1 + 0x134) = local_40c;
      *(float *)(param_1 + 0x138) = local_408;
      *(float *)(param_1 + 0x13c) = local_404;
      if (-1 < local_398) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20((float *)local_3a0,iVar5 << 4,0x18);
        return (uint)(*(char *)(param_1 + 0x194) == '\0');
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x184) = 0;
      *(undefined1 *)(param_1 + 0x194) = 1;
      *(undefined4 *)(param_1 + 0x180) = 0;
      uVar7 = FUN_0064e160();
      FUN_00648b40(uVar7);
      *(float *)(param_1 + 0x140) = DAT_02dad250;
      *(float *)(param_1 + 0x144) = DAT_02dad254;
      *(float *)(param_1 + 0x148) = DAT_02dad258;
      *(float *)(param_1 + 0x14c) = DAT_02dad25c;
      FUN_00648be0(&DAT_02dad200);
    }
  }
  return (uint)(*(char *)(param_1 + 0x194) == '\0');
}

