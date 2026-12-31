// _hk4dGskCollideCalcToi  macOS 0x10077a5e0

void FUN_10077a5e0(long *param_1,float *param_2,float *param_3,float *param_4,long param_5,
                  float *param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  byte bVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  undefined1 auVar19 [12];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_66c;
  float local_668;
  float local_664;
  float local_640;
  int local_634;
  float local_614;
  float local_608;
  float local_604;
  float local_600;
  float local_5f8;
  float local_5f4;
  float local_5f0;
  float local_5e8;
  float local_5e4;
  float local_5e0;
  float local_5c8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float local_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float local_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  undefined4 local_580 [2];
  float local_578 [2];
  float local_570;
  float local_56c;
  float local_568;
  float local_564;
  float local_560;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_538;
  float local_534;
  float local_530;
  float local_528;
  float local_524;
  float local_520;
  float local_518;
  float local_514;
  float local_510;
  float local_4fc;
  undefined8 local_4f8;
  undefined4 local_4f0;
  float local_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  undefined2 local_4d0;
  undefined2 local_4ce;
  undefined2 local_4cc;
  byte local_4c9;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined2 local_4b0;
  undefined2 local_4ae;
  undefined2 local_4ac;
  byte local_4a9;
  ulong local_4a8;
  ulong uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  undefined4 local_468 [2];
  float local_460 [2];
  float local_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float local_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  float local_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float local_428;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_408;
  float local_404;
  float local_400;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  undefined8 local_398;
  undefined8 uStack_390;
  float local_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float local_378 [8];
  uint local_358;
  uint uStack_354;
  uint local_350;
  uint local_34c;
  undefined4 local_348;
  int local_344;
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined2 uStack_32c;
  undefined2 uStack_32a;
  undefined2 local_31c;
  undefined2 local_30c;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float local_280 [2];
  undefined8 local_278;
  undefined2 uStack_26c;
  undefined2 local_25c;
  undefined2 local_24c;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  int local_1c0;
  int local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  long local_188;
  float local_180;
  long local_178;
  long lStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8 [4];
  float local_e8;
  float local_e4;
  float local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  int local_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined8 local_98;
  long local_88;
  float local_80;
  long local_78;
  long lStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 local_58 [16];
  float local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = param_1[3];
  lVar2 = *(long *)(lVar1 + 0x70);
  local_56c = *param_3;
  local_570 = *param_4;
  fVar21 = *(float *)(lVar2 + 0x30) * *param_2;
  fVar18 = *param_2 * *(float *)(lVar2 + 0x20);
  if (fVar18 <= *(float *)(lVar2 + 0x24)) {
    fVar18 = *(float *)(lVar2 + 0x24);
  }
  fVar18 = fVar18 * *(float *)(lVar1 + 0x6c);
  local_564 = *(float *)(lVar2 + 0x38);
  plVar3 = *(long **)*param_1;
  lVar2 = ((long *)*param_1)[2];
  plVar4 = *(long **)param_1[1];
  lVar5 = ((long *)param_1[1])[2];
  local_1c8 = 0;
  fStack_15c = *(float *)(lVar2 + 0x5c) * *(float *)(lVar1 + 0x68);
  fStack_14c = *(float *)(lVar1 + 0x68) * *(float *)(lVar5 + 0x5c);
  local_168 = fStack_15c * *(float *)(lVar2 + 0x90);
  fStack_164 = fStack_15c * *(float *)(lVar2 + 0x94);
  fStack_160 = fStack_15c * *(float *)(lVar2 + 0x98);
  fStack_15c = fStack_15c * *(float *)(lVar2 + 0x9c);
  local_158 = fStack_14c * *(float *)(lVar5 + 0x90);
  fStack_154 = fStack_14c * *(float *)(lVar5 + 0x94);
  fStack_150 = fStack_14c * *(float *)(lVar5 + 0x98);
  fStack_14c = fStack_14c * *(float *)(lVar5 + 0x9c);
  local_348 = 0;
  local_358 = (uint)*(byte *)(param_5 + 8);
  uStack_354 = (uint)*(byte *)(param_5 + 9);
  local_350 = *(byte *)(param_5 + 10) & 0xf;
  local_34c = (uint)(*(byte *)(param_5 + 10) >> 4);
  local_344 = 0;
  local_568 = fVar18;
  local_560 = fVar21;
  (**(code **)(*plVar3 + 0x58))(plVar3,param_5,*(byte *)(param_5 + 8),&local_338);
  (**(code **)(*plVar4 + 0x58))(plVar4,param_5 + (long)(int)local_358 * 2,uStack_354,&local_278);
  fVar23 = param_6[3];
  if (fVar23 <= *param_4 + fVar21) {
    fVar22 = 0.0;
    fVar27 = 0.0;
    local_664 = 0.0;
    local_668 = 0.0;
    local_66c = 0.0;
    iVar10 = 1;
    local_614 = fVar23;
  }
  else {
    bVar14 = 1;
    bVar8 = 0;
    fVar27 = 0.0;
    do {
      fVar22 = fVar27;
      if (1.0 - fVar22 <= 0.0) goto LAB_10077c4fc;
      fVar23 = param_6[2];
      fVar27 = *param_6;
      fVar25 = param_6[1];
      fVar24 = fStack_164 * fVar23 - fStack_160 * fVar25;
      fVar30 = fStack_160 * fVar27 - fVar23 * local_168;
      fVar28 = local_168 * fVar25 - fStack_164 * fVar27;
      fVar31 = fVar23 * fStack_154 - fVar25 * fStack_150;
      fVar29 = fStack_150 * fVar27 - fVar23 * local_158;
      fVar26 = local_158 * fVar25 - fStack_154 * fVar27;
      fVar28 = fVar28 * fVar28 + fVar30 * fVar30 + fVar24 * fVar24;
      fVar24 = 0.0;
      fVar30 = 0.0;
      if (0.0 < fVar28) {
        fVar30 = SQRT(fVar28);
      }
      fVar26 = fVar26 * fVar26 + fVar29 * fVar29 + fVar31 * fVar31;
      if (0.0 < fVar26) {
        fVar24 = SQRT(fVar26);
      }
      fVar24 = *(float *)(lVar2 + 0xa0) * fVar30 + *(float *)(lVar5 + 0xa0) * fVar24;
      fVar23 = fVar23 * *(float *)(param_1 + 0x11) +
               fVar25 * *(float *)((long)param_1 + 0x84) + fVar27 * *(float *)(param_1 + 0x10);
      fVar27 = fVar24 + fVar23;
      iVar10 = 0;
      if (fVar27 <= 0.0) {
        iVar10 = 0xf;
      }
      iVar16 = 0;
      if (*param_3 < param_6[3] - (1.0 - fVar22) * fVar27) {
        iVar16 = 0xf;
      }
      if (iVar16 != 0 || iVar10 != 0) goto LAB_10077c4fc;
      fVar25 = (param_6[3] - *param_3) / fVar27;
      if ((fVar23 < fVar24) && (!(bool)(bVar8 | 0.2 <= fVar25 | bVar14))) {
        if (local_1c8 == 0) {
          plVar6 = *(long **)*param_1;
          lVar1 = ((long *)*param_1)[2];
          lVar7 = ((long *)param_1[1])[2];
          local_1b8 = *(float *)(plVar6 + 3) + *(float *)(*(long *)param_1[1] + 0x18);
          local_178 = param_1[0x10];
          lStack_170 = param_1[0x11];
          local_188 = param_1[3] + 0x60;
          local_1d8 = lVar1;
          local_1d0 = lVar7;
          iVar10 = (**(code **)(*plVar6 + 0x68))(plVar6);
          local_1c0 = iVar10;
          local_1bc = iVar10;
          pvVar13 = _pthread_getspecific(DAT_103b88b88);
          uVar17 = iVar10 * 0x10 + 0x7fU & 0xffffff80;
          if (*(int *)((long)pvVar13 + 0x10) < (int)uVar17) {
LAB_10077aae3:
            lVar11 = FUN_1008137f0(pvVar13,uVar17);
          }
          else {
            lVar11 = *(long *)((long)pvVar13 + 0x18);
            if (*(ulong *)((long)pvVar13 + 0x20) < (ulong)((int)uVar17 + lVar11))
            goto LAB_10077aae3;
            *(long *)((long)pvVar13 + 0x18) = (int)uVar17 + lVar11;
          }
          local_1c8 = lVar11;
          (**(code **)(*plVar6 + 0x70))(plVar6);
          local_1b4 = fStack_14c * fStack_14c * *(float *)(lVar7 + 0xa0) +
                      fStack_15c * fStack_15c * *(float *)(lVar1 + 0xa0);
          local_1b0 = 1.0 / (local_1b4 + 1.4210855e-14);
          if (local_1c8 == 0) {
            bVar8 = 1;
            goto LAB_10077ac2d;
          }
        }
        local_378[0] = 1.0;
        local_180 = fVar27;
        local_148 = fVar22;
        FUN_100779cf0(&local_1d8,&local_570,local_378);
        fVar23 = local_378[0] - fVar22;
        bVar14 = 1;
        if (fVar25 + fVar25 <= fVar23) {
          bVar14 = bVar8;
        }
        if (fVar25 <= fVar23) {
          fVar25 = fVar23;
        }
        bVar8 = bVar14;
      }
LAB_10077ac2d:
      if (1.0 <= fVar22 + fVar25) goto LAB_10077c4fc;
      fVar23 = fVar18;
      if (fVar18 <= fVar25) {
        fVar23 = fVar25;
      }
      fVar27 = fVar23 + fVar22;
      if (1.0 <= fVar23 + fVar22) {
        fVar27 = 1.0;
      }
      local_664 = *param_6;
      local_668 = param_6[1];
      local_66c = param_6[2];
      local_614 = param_6[3];
      local_578[0] = *(float *)(param_1[3] + 0x68) * fVar27;
      local_580[0] = *(undefined4 *)(param_1[3] + 0x60);
      FUN_100802690(lVar2 + 0x40,local_580,local_578,&local_5c8);
      FUN_100802690(lVar5 + 0x40,local_580,local_578,&local_608);
      FUN_100804800(&local_548,&local_5c8,&local_608);
      FUN_1007850e0(&local_358,plVar3,plVar4,&local_548,&local_558);
      fVar25 = local_550 * local_5a8 + local_554 * local_5b8 + local_558 * local_5c8;
      fVar24 = local_550 * fStack_5a4 + local_554 * fStack_5b4 + local_558 * fStack_5c4;
      fVar26 = local_550 * fStack_5a0 + local_554 * fStack_5b0 + local_558 * fStack_5c0;
      *param_6 = fVar25;
      param_6[1] = fVar24;
      param_6[2] = fVar26;
      param_6[3] = local_550 * fStack_59c + local_554 * fStack_5ac + local_558 * fStack_5bc;
      if (local_358 == 1) {
        fVar23 = fStack_330;
        fVar28 = fStack_334;
        fVar29 = local_338;
      }
      else if (uStack_354 == 1) {
        fVar29 = local_558 * local_54c + local_2b8;
        fVar28 = local_554 * local_54c + fStack_2b4;
        fVar23 = local_54c * local_550 + fStack_2b0;
      }
      else {
        fVar23 = fStack_220;
        fVar28 = fStack_224;
        fVar29 = local_228;
      }
      fVar29 = (fVar29 - local_558 * local_54c) - local_518;
      fVar28 = (fVar28 - local_554 * local_54c) - local_514;
      fVar23 = (fVar23 - local_550 * local_54c) - local_510;
      local_198 = local_540 * fVar23 + local_544 * fVar28 + local_548 * fVar29;
      local_194 = local_530 * fVar23 + local_534 * fVar28 + local_538 * fVar29;
      local_190 = fVar23 * local_520 + fVar28 * local_524 + fVar29 * local_528;
      fVar23 = local_54c - (*(float *)(plVar3 + 3) + *(float *)(plVar4 + 3));
      param_6[3] = fVar23;
      local_1a8 = local_600 * fVar26 + local_604 * fVar24 + local_608 * fVar25;
      local_1a4 = local_5f0 * fVar26 + local_5f4 * fVar24 + local_5f8 * fVar25;
      local_1a0 = fVar26 * local_5e0 + fVar24 * local_5e4 + local_5e8 * fVar25;
      bVar14 = 0;
      iVar10 = local_344;
      local_19c = local_1a0;
      local_18c = local_190;
    } while (*param_4 + fVar21 < fVar23);
  }
  fVar24 = local_560;
  fVar25 = local_570;
  fVar18 = *(float *)(*(long *)*param_1 + 0x18);
  fVar21 = *(float *)(*(long *)param_1[1] + 0x18);
  fVar26 = (fVar23 - local_614) / (fVar27 - fVar22);
  local_640 = -local_560;
  local_634 = 0;
  do {
    uVar17 = -(uint)(local_640 < fVar23 - local_614);
    fVar28 = (float)(~uVar17 & (uint)fVar27 | uVar17 & (uint)fVar22);
    bVar9 = true;
    iVar16 = 0;
    fVar29 = fVar28;
    if (fVar24 <= ABS(fVar23 - fVar25)) {
      fVar27 = (fVar25 - local_614) /
               (float)(~uVar17 & (uint)(fVar23 - local_614) | uVar17 & 0x3f000000);
      if (0.9 <= fVar27) {
        fVar27 = 0.9;
      }
      auVar19 = ZEXT812(0x3dcccccd);
      if (auVar19._0_4_ <= fVar27) {
        auVar19._4_8_ = auVar19._4_8_;
        auVar19._0_4_ = fVar27;
      }
      fVar29 = (fVar28 - fVar22) * auVar19._0_4_ + fVar22;
      bVar9 = false;
      iVar16 = iVar10;
    }
    iVar10 = iVar16;
    local_460[0] = *(float *)(param_1[3] + 0x68) * fVar29;
    local_468[0] = *(undefined4 *)(param_1[3] + 0x60);
    FUN_100802690(*(long *)(*param_1 + 0x10) + 0x40,local_468,local_460,&local_3d8);
    FUN_100802690(*(long *)(param_1[1] + 0x10) + 0x40,local_468,local_460,&local_418);
    FUN_100804800(&local_458,&local_3d8,&local_418);
    if (iVar10 == 0) {
      uVar12 = (ulong)(int)uStack_354;
      pfVar15 = local_280 + uVar12 * 4;
      do {
        fVar27 = pfVar15[-2];
        fVar30 = pfVar15[-1];
        fVar31 = *pfVar15;
        pfVar15[-0x12] = fVar31 * local_438 + fVar30 * local_448 + fVar27 * local_458 + local_428;
        pfVar15[-0x11] =
             fVar31 * fStack_434 + fVar30 * fStack_444 + fVar27 * fStack_454 + fStack_424;
        pfVar15[-0x10] =
             fVar31 * fStack_430 + fVar30 * fStack_440 + fVar27 * fStack_450 + fStack_420;
        pfVar15[-0xf] = fVar31 * fStack_42c + fVar30 * fStack_43c + fVar27 * fStack_44c + fStack_41c
        ;
        uVar17 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar17;
        pfVar15 = pfVar15 + -4;
      } while (0 < (int)uVar17);
      local_478 = fStack_3d0 * local_66c + fStack_3d4 * local_668 + local_3d8 * local_664;
      local_474 = fStack_3c0 * local_66c + fStack_3c4 * local_668 + local_3c8 * local_664;
      local_470 = fStack_3b0 * local_66c + fStack_3b4 * local_668 + local_3b8 * local_664;
      local_46c = local_470;
      FUN_100786740(&local_338,&local_2b8,CONCAT44(uStack_354,local_358),uStack_354,&local_478,
                    &local_398,&local_388);
    }
    else {
      FUN_1007850e0(&local_358,*(undefined8 *)*param_1,*(undefined8 *)param_1[1],&local_458,
                    &local_388);
      if (local_358 == 1) {
        local_398 = CONCAT44(fStack_334,local_338);
        uStack_390 = CONCAT26(uStack_32a,CONCAT24(uStack_32c,fStack_330));
      }
      else {
        if (uStack_354 == 1) {
          fVar27 = fStack_37c * local_388 + local_2b8;
          fVar30 = fStack_37c * fStack_384 + fStack_2b4;
          fVar31 = fStack_37c * fStack_380 + fStack_2b0;
          fVar20 = fStack_37c * fStack_37c + fStack_2ac;
        }
        else {
          fVar27 = local_228;
          fVar30 = fStack_224;
          fVar31 = fStack_220;
          fVar20 = fStack_21c;
        }
        local_398 = CONCAT44(fVar30,fVar27);
        uStack_390 = CONCAT44(fVar20,fVar31);
      }
    }
    fVar30 = fStack_37c - (fVar18 + fVar21);
    if (ABS(fVar30 - fVar25) < fVar24 || bVar9) break;
    if ((fVar22 == fVar28) && (!NAN(fVar22) && !NAN(fVar28))) break;
    fVar31 = fVar30;
    fVar27 = fVar29;
    if (fVar25 <= fVar30) {
      fVar31 = fVar23;
      fVar22 = fVar29;
      fVar27 = fVar28;
      local_614 = fVar30;
    }
    local_634 = local_634 + 1;
    fVar23 = fVar31;
  } while (local_634 < 10);
  lVar1 = param_1[3];
  fVar18 = *(float *)(lVar1 + 0x68) * fVar29;
  if (fVar18 <= local_564) {
    fVar18 = local_564;
  }
  fVar18 = fVar18 + *(float *)(lVar1 + 0x60);
  if ((*(float *)(param_7 + 0x3030) <= fVar18) || (*(float *)(lVar1 + 100) - local_564 <= fVar18))
  goto LAB_10077c4fc;
  plVar3 = *(long **)*param_1;
  fVar25 = fStack_380 * local_3b8 + fStack_384 * local_3c8 + local_388 * local_3d8;
  fVar24 = fStack_380 * fStack_3b4 + fStack_384 * fStack_3c4 + local_388 * fStack_3d4;
  fVar28 = fStack_380 * fStack_3b0 + fStack_384 * fStack_3c0 + local_388 * fStack_3d0;
  fVar21 = -*(float *)(plVar3 + 3) - fVar30;
  fVar23 = fVar21 * fVar25 +
           (float)uStack_390 * local_3b8 +
           local_398._4_4_ * local_3c8 + (float)local_398 * local_3d8 + local_3a8;
  fVar27 = fVar21 * fVar24 +
           (float)uStack_390 * fStack_3b4 +
           local_398._4_4_ * fStack_3c4 + (float)local_398 * fStack_3d4 + fStack_3a4;
  fVar22 = fVar21 * fVar28 +
           (float)uStack_390 * fStack_3b0 +
           local_398._4_4_ * fStack_3c0 + (float)local_398 * fStack_3d0 + fStack_3a0;
  fVar21 = fVar21 * (fStack_380 * fStack_3ac + fStack_384 * fStack_3bc + local_388 * fStack_3cc) +
           (float)uStack_390 * fStack_3ac +
           local_398._4_4_ * fStack_3bc + (float)local_398 * fStack_3cc + fStack_39c;
  local_498 = CONCAT44(fVar27,fVar23);
  uStack_490 = CONCAT44(fVar21,fVar22);
  local_488 = CONCAT44(fVar24,fVar25);
  uStack_480 = CONCAT44(fVar30,fVar28);
  local_4a8 = local_488;
  uStack_4a0 = uStack_480;
  plVar4 = *(long **)param_1[1];
  if (*(char *)((long)plVar4 + 0xc) == '\x02') {
    local_4a9 = (byte)uStack_354;
    local_4b0 = uStack_26c;
    if ((byte)uStack_354 < 2) {
      local_4ae = 0xffff;
      local_4ac = 0xffff;
    }
    else {
      local_4ae = local_25c;
      local_4ac = 0xffff;
      if (2 < (byte)uStack_354) {
        local_4ac = local_24c;
      }
    }
    local_4c8 = local_498;
    uStack_4c0 = uStack_490;
    iVar10 = (**(code **)(*plVar4 + 0x78))
                       (plVar4,&local_4b0,&local_4a9,&local_4c8,&local_418,plVar3,&local_3d8,
                        &local_4a8);
    local_498 = local_4c8;
    uStack_490 = uStack_4c0;
LAB_10077b9f6:
    local_488 = local_4a8;
    uStack_480 = uStack_4a0;
    if ((iVar10 == 0) && (iVar10 = 0, *(char *)(*(long *)(param_1[3] + 0x70) + 0x3e) != '\0'))
    goto LAB_10077c4fc;
  }
  else {
    iVar10 = 2;
    if (*(char *)(*(long *)*param_1 + 0xc) == '\x02') {
      local_4c9 = (byte)local_358;
      local_4d0 = uStack_32c;
      if ((byte)local_358 < 2) {
        local_4ce = 0xffff;
        local_4cc = 0xffff;
      }
      else {
        local_4ce = local_31c;
        local_4cc = 0xffff;
        if (2 < (byte)local_358) {
          local_4cc = local_30c;
        }
      }
      local_4e8 = fVar23 + fVar30 * fVar25;
      fStack_4e4 = fVar27 + fVar30 * fVar24;
      fStack_4e0 = fVar22 + fVar30 * fVar28;
      fStack_4dc = fVar21 + fVar30 * fVar30;
      local_4a8 = CONCAT44(fVar24,fVar25) ^ 0x8000000080000000;
      uStack_4a0 = CONCAT44(fVar30,fVar28) ^ 0x80000000;
      iVar10 = (**(code **)(*plVar3 + 0x78))
                         (plVar3,&local_4d0,&local_4c9,&local_4e8,&local_3d8,*(long *)param_1[1],
                          &local_418,&local_4a8);
      local_4a8 = local_4a8 ^ 0x8000000080000000;
      uStack_4a0 = uStack_4a0 ^ 0x80000000;
      goto LAB_10077b9f6;
    }
  }
  lVar2 = *(long *)(*param_1 + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x10);
  fVar21 = (fVar18 - *(float *)(lVar2 + 0x4c)) * *(float *)(lVar2 + 0x5c);
  fVar23 = (float)local_498 -
           ((*(float *)(lVar2 + 0x50) - *(float *)(lVar2 + 0x40)) * fVar21 +
           *(float *)(lVar2 + 0x40));
  fVar24 = local_498._4_4_ -
           ((*(float *)(lVar2 + 0x54) - *(float *)(lVar2 + 0x44)) * fVar21 +
           *(float *)(lVar2 + 0x44));
  fVar27 = (float)uStack_490 -
           ((*(float *)(lVar2 + 0x58) - *(float *)(lVar2 + 0x48)) * fVar21 +
           *(float *)(lVar2 + 0x48));
  fVar21 = (fVar18 - *(float *)(lVar5 + 0x4c)) * *(float *)(lVar5 + 0x5c);
  fVar22 = (float)local_498 -
           ((*(float *)(lVar5 + 0x50) - *(float *)(lVar5 + 0x40)) * fVar21 +
           *(float *)(lVar5 + 0x40));
  fVar25 = local_498._4_4_ -
           ((*(float *)(lVar5 + 0x54) - *(float *)(lVar5 + 0x44)) * fVar21 +
           *(float *)(lVar5 + 0x44));
  fVar21 = (float)uStack_490 -
           ((*(float *)(lVar5 + 0x58) - *(float *)(lVar5 + 0x48)) * fVar21 +
           *(float *)(lVar5 + 0x48));
  fVar21 = (((fVar24 * local_168 - fVar23 * fStack_164) - *(float *)(param_1 + 0x11)) -
           (fVar25 * local_158 - fVar22 * fStack_154)) * (float)uStack_480 +
           (((fStack_160 * fVar23 - fVar27 * local_168) - *(float *)((long)param_1 + 0x84)) -
           (fVar22 * fStack_150 - fVar21 * local_158)) * local_488._4_4_ +
           (((fStack_164 * fVar27 - fVar24 * fStack_160) - *(float *)(param_1 + 0x10)) -
           (fStack_154 * fVar21 - fStack_150 * fVar25)) * (float)local_488;
  local_4a8 = local_488;
  uStack_4a0 = uStack_480;
  if ((iVar10 == 1) && (-1.1920929e-07 < fVar21)) {
    fVar23 = *(float *)(param_1[3] + 0x68);
    fStack_5c = *(float *)(lVar2 + 0x5c) * fVar23;
    fVar23 = fVar23 * *(float *)(lVar5 + 0x5c);
    local_68 = fStack_5c * *(float *)(lVar2 + 0x90);
    fStack_64 = fStack_5c * *(float *)(lVar2 + 0x94);
    fStack_60 = fStack_5c * *(float *)(lVar2 + 0x98);
    fStack_5c = fStack_5c * *(float *)(lVar2 + 0x9c);
    local_58._0_4_ = fVar23 * *(float *)(lVar5 + 0x90);
    local_58._4_4_ = fVar23 * *(float *)(lVar5 + 0x94);
    local_58._8_4_ = fVar23 * *(float *)(lVar5 + 0x98);
    local_58._12_4_ = fVar23 * *(float *)(lVar5 + 0x9c);
    fVar23 = (float)uStack_480 * fStack_64 - local_488._4_4_ * fStack_60;
    fVar24 = fStack_60 * (float)local_488 - (float)uStack_480 * local_68;
    fVar22 = local_68 * local_488._4_4_ - fStack_64 * (float)local_488;
    fVar27 = (float)uStack_480 * local_58._4_4_ - local_488._4_4_ * local_58._8_4_;
    fVar28 = local_58._8_4_ * (float)local_488 - (float)uStack_480 * local_58._0_4_;
    fVar25 = local_58._0_4_ * local_488._4_4_ - local_58._4_4_ * (float)local_488;
    fVar24 = fVar22 * fVar22 + fVar24 * fVar24 + fVar23 * fVar23;
    fVar22 = 0.0;
    fVar23 = 0.0;
    if (0.0 < fVar24) {
      fVar23 = SQRT(fVar24);
    }
    fVar27 = fVar25 * fVar25 + fVar28 * fVar28 + fVar27 * fVar27;
    if (0.0 < fVar27) {
      fVar22 = SQRT(fVar27);
    }
    local_80 = (float)uStack_480 * *(float *)(param_1 + 0x11) +
               local_488._4_4_ * *(float *)((long)param_1 + 0x84) +
               (float)local_488 * *(float *)(param_1 + 0x10) +
               *(float *)(lVar2 + 0xa0) * fVar23 + *(float *)(lVar5 + 0xa0) * fVar22;
    plVar3 = *(long **)*param_1;
    lVar2 = ((long *)*param_1)[2];
    lVar5 = ((long *)param_1[1])[2];
    local_b8 = *(float *)(plVar3 + 3) + *(float *)(*(long *)param_1[1] + 0x18);
    local_78 = param_1[0x10];
    lStack_70 = param_1[0x11];
    local_88 = param_1[3] + 0x60;
    local_d8 = lVar2;
    local_d0 = lVar5;
    local_48 = fVar29;
    iVar10 = (**(code **)(*plVar3 + 0x68))(plVar3);
    local_c0 = iVar10;
    local_bc = iVar10;
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    uVar17 = iVar10 * 0x10 + 0x7fU & 0xffffff80;
    if (*(int *)((long)pvVar13 + 0x10) < (int)uVar17) {
LAB_10077be69:
      local_c8 = FUN_1008137f0(pvVar13,uVar17);
    }
    else {
      local_c8 = *(long *)((long)pvVar13 + 0x18);
      if (*(ulong *)((long)pvVar13 + 0x20) < (ulong)((int)uVar17 + local_c8)) goto LAB_10077be69;
      *(long *)((long)pvVar13 + 0x18) = (int)uVar17 + local_c8;
    }
    (**(code **)(*plVar3 + 0x70))(plVar3);
    local_b4 = (float)local_58._12_4_ * (float)local_58._12_4_ * *(float *)(lVar5 + 0xa0) +
               fStack_5c * fStack_5c * *(float *)(lVar2 + 0xa0);
    local_b0 = 1.0 / (local_b4 + 1.4210855e-14);
    local_a8 = local_410 * (float)uStack_480 +
               local_414 * local_488._4_4_ + local_418 * (float)local_488;
    local_a4 = local_400 * (float)uStack_480 +
               local_404 * local_488._4_4_ + local_408 * (float)local_488;
    local_a0 = (float)uStack_480 * local_3f0 +
               local_488._4_4_ * local_3f4 + (float)local_488 * local_3f8;
    local_98 = local_278;
    local_9c = local_a0;
    if (local_c8 != 0) {
      local_f8[0] = 1.0;
      FUN_100779cf0(&local_d8,&local_570,local_f8);
      iVar10 = local_bc;
      lVar2 = local_c8;
      pvVar13 = _pthread_getspecific(DAT_103b88b88);
      uVar17 = iVar10 * 0x10 + 0x7fU & 0xffffff80;
      if (((*(int *)((long)pvVar13 + 0x10) < (int)uVar17) ||
          ((int)uVar17 + lVar2 != *(long *)((long)pvVar13 + 0x18))) ||
         (*(long *)((long)pvVar13 + 0x28) == lVar2)) {
        FUN_100813ba0(pvVar13,lVar2,uVar17);
      }
      else {
        *(long *)((long)pvVar13 + 0x18) = lVar2;
      }
      if (local_f8[0] < 1.0) {
        local_498 = CONCAT44(local_e0 * fStack_3b4 + local_e4 * fStack_3c4 + local_e8 * fStack_3d4 +
                             fStack_3a4,
                             local_e0 * local_3b8 + local_e4 * local_3c8 + local_e8 * local_3d8 +
                             local_3a8);
        uStack_490 = CONCAT44(local_e0 * fStack_3ac + local_e4 * fStack_3bc + local_e8 * fStack_3cc
                              + fStack_39c,
                              local_e0 * fStack_3b0 + local_e4 * fStack_3c0 + local_e8 * fStack_3d0
                              + fStack_3a0);
      }
    }
  }
  if ((fVar26 < fVar21) && (fVar23 = fVar21 * 1.2, fVar21 = fVar26, fVar26 <= fVar23)) {
    lVar2 = *(long *)(*param_1 + 0x10);
    lVar5 = *(long *)(param_1[1] + 0x10);
    fVar23 = (fVar18 - *(float *)(lVar2 + 0x4c)) * *(float *)(lVar2 + 0x5c);
    fVar21 = (float)local_498 -
             ((*(float *)(lVar2 + 0x50) - *(float *)(lVar2 + 0x40)) * fVar23 +
             *(float *)(lVar2 + 0x40));
    fVar27 = local_498._4_4_ -
             ((*(float *)(lVar2 + 0x54) - *(float *)(lVar2 + 0x44)) * fVar23 +
             *(float *)(lVar2 + 0x44));
    fVar23 = (float)uStack_490 -
             ((*(float *)(lVar2 + 0x58) - *(float *)(lVar2 + 0x48)) * fVar23 +
             *(float *)(lVar2 + 0x48));
    fVar21 = (fVar27 * local_168 - fVar21 * fStack_164) * (float)uStack_480 +
             (fStack_160 * fVar21 - fVar23 * local_168) * local_488._4_4_ +
             (fStack_164 * fVar23 - fVar27 * fStack_160) * (float)local_488;
    if (fVar21 <= 0.0) {
      fVar21 = fVar21 * 1.2;
    }
    else {
      fVar21 = fVar21 * 0.8333333;
    }
    fVar23 = (fVar18 - *(float *)(lVar5 + 0x4c)) * *(float *)(lVar5 + 0x5c);
    fVar27 = (float)local_498 -
             ((*(float *)(lVar5 + 0x50) - *(float *)(lVar5 + 0x40)) * fVar23 +
             *(float *)(lVar5 + 0x40));
    fVar22 = local_498._4_4_ -
             ((*(float *)(lVar5 + 0x54) - *(float *)(lVar5 + 0x44)) * fVar23 +
             *(float *)(lVar5 + 0x44));
    fVar23 = (float)uStack_490 -
             ((*(float *)(lVar5 + 0x58) - *(float *)(lVar5 + 0x48)) * fVar23 +
             *(float *)(lVar5 + 0x48));
    fVar23 = (float)uStack_480 * (fVar22 * local_158 - fVar27 * fStack_154) +
             local_488._4_4_ * (fStack_150 * fVar27 - fVar23 * local_158) +
             (float)local_488 * (fStack_154 * fVar23 - fVar22 * fStack_150);
    if (0.0 <= fVar23) {
      fVar23 = fVar23 * 1.2;
    }
    else {
      fVar23 = fVar23 * 0.8333333;
    }
    fVar23 = (((-(*(float *)((long)param_1 + 0x84) * local_488._4_4_) -
               *(float *)(param_1 + 0x10) * (float)local_488) -
              *(float *)(param_1 + 0x11) * (float)uStack_480) + fVar21) - fVar23;
    fVar21 = 0.0;
    if (fVar23 <= 0.0) {
      fVar21 = fVar23;
    }
  }
  fVar23 = *(float *)(lVar1 + 0x6c);
  local_108 = 0;
  uStack_100 = 0;
  local_118 = 0;
  uStack_110 = 0;
  uStack_120 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0x43a0800000000000;
  FUN_100785dc0(&local_358,&local_4f8);
  local_4fc = fVar21 * fVar23;
  iVar10 = (**(code **)(*(long *)param_1[4] + 0x48))
                     ((long *)param_1[4],*param_1,param_1[1],param_1[3],param_7,&local_498,
                      &local_4f8,&local_4fc,&local_138);
  fVar21 = local_4fc;
  if (iVar10 == 0) {
    if ((*(float *)(param_7 + 0x3030) != 3.40282e+38) || (NAN(*(float *)(param_7 + 0x3030)))) {
      (**(code **)(*(long *)param_1[4] + 0x50))
                ((long *)param_1[4],*(undefined8 *)(param_7 + 8),param_7 + 0x3050);
    }
    *(float *)(param_7 + 0x3034) = fVar21;
    *(undefined8 *)(param_7 + 0x3010) = local_498;
    *(undefined8 *)(param_7 + 0x3018) = uStack_490;
    *(ulong *)(param_7 + 0x3020) = local_488;
    *(ulong *)(param_7 + 0x3028) = uStack_480;
    *(float *)(param_7 + 0x3030) = fVar18;
    *(undefined4 *)(param_7 + 0x3080) = (undefined4)local_108;
    *(undefined8 *)(param_7 + 0x3070) = local_118;
    *(undefined8 *)(param_7 + 0x3078) = uStack_110;
    *(undefined8 *)(param_7 + 0x3060) = local_128;
    *(undefined8 *)(param_7 + 0x3068) = uStack_120;
    *(undefined8 *)(param_7 + 0x3050) = local_138;
    *(undefined8 *)(param_7 + 0x3058) = uStack_130;
    *(undefined4 *)(param_7 + 0x3048) = local_4f0;
    *(undefined8 *)(param_7 + 0x3040) = local_4f8;
  }
LAB_10077c4fc:
  iVar10 = local_1bc;
  lVar1 = local_1c8;
  if (local_1c8 != 0) {
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    uVar17 = iVar10 * 0x10 + 0x7fU & 0xffffff80;
    if (((*(int *)((long)pvVar13 + 0x10) < (int)uVar17) ||
        ((int)uVar17 + lVar1 != *(long *)((long)pvVar13 + 0x18))) ||
       (*(long *)((long)pvVar13 + 0x28) == lVar1)) {
      FUN_100813ba0(pvVar13,lVar1,uVar17);
    }
    else {
      *(long *)((long)pvVar13 + 0x18) = lVar1;
    }
  }
  if (local_344 != 0) {
    FUN_100785dc0(&local_358,param_5);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

