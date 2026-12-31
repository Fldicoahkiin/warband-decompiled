// hkpPredGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008bf830

void FUN_1008bf830(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  void *pvVar20;
  ulong uVar21;
  float *pfVar22;
  uint uVar23;
  ulong uVar24;
  long *plVar25;
  float *pfVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  long *local_470;
  undefined1 local_468 [256];
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  undefined8 local_338;
  undefined8 uStack_330;
  float local_320 [2];
  float local_318 [2];
  float local_310 [2];
  long local_308;
  undefined4 local_300;
  undefined1 *local_2f8;
  long *local_2f0;
  long local_2e8;
  undefined4 local_2e0;
  undefined1 *local_2d8;
  long *local_2d0;
  undefined1 local_2c8 [64];
  undefined1 local_288 [64];
  long *local_248;
  long *local_240;
  undefined8 local_238;
  long local_230;
  undefined8 local_228;
  float local_1d8;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  ulong local_1b8;
  ulong uStack_1b0;
  undefined4 local_1a8;
  int local_1a4;
  undefined1 local_198 [192];
  undefined1 local_d8 [160];
  long local_38;
  
  plVar25 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar4 = "TtGsk";
    uVar9 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar20 + 8) = puVar4 + 2;
  }
  local_470 = param_3;
  if ((*(float *)(param_1 + 0x24) != *(float *)(param_4 + 0x60)) ||
     (NAN(*(float *)(param_1 + 0x24)) || NAN(*(float *)(param_4 + 0x60)))) {
    if (*(int *)(*(long *)(param_4 + 0x70) + 0x10) != 0) {
      local_2d8 = local_288;
      local_2e8 = *param_2;
      local_2e0 = (undefined4)param_2[1];
      local_308 = *param_3;
      local_300 = (undefined4)param_3[1];
      local_2f8 = local_2c8;
      local_2f0 = param_3;
      local_2d0 = param_2;
      FUN_100802660(param_2[2] + 0x40);
      FUN_100802660(param_3[2] + 0x40,local_2c8);
      plVar25 = (long *)*param_3;
      local_1a8 = 0;
      local_1b8 = (ulong)*(byte *)(param_1 + 0x20) | (ulong)*(byte *)(param_1 + 0x21) << 0x20;
      uStack_1b0 = (ulong)(*(byte *)(param_1 + 0x22) & 0xf) |
                   (ulong)(*(byte *)(param_1 + 0x22) >> 4) << 0x20;
      local_1a4 = 0;
      (**(code **)(*(long *)*param_2 + 0x58))
                ((long *)*param_2,param_1 + 0x18,(ulong)*(byte *)(param_1 + 0x20),local_198);
      (**(code **)(*plVar25 + 0x58))
                (plVar25,param_1 + 0x18 + (long)(int)local_1b8 * 2,local_1b8 >> 0x20,local_d8);
      FUN_1008cd4f0(&local_2e8,&local_308,&local_1b8,param_1 + 0x30);
      if (local_1a4 != 0) {
        FUN_100785dc0(&local_1b8,param_1 + 0x18);
      }
      plVar25 = (long *)PTR____stack_chk_guard_100c10798;
      goto LAB_1008bfa86;
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_4 + 100);
    iVar19 = 0;
  }
  else {
LAB_1008bfa86:
    pfVar26 = (float *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_4 + 100);
    lVar5 = param_2[2];
    lVar6 = param_3[2];
    fVar33 = *(float *)(lVar5 + 0x5c) * *(float *)(param_4 + 0x68);
    fVar27 = *(float *)(param_4 + 0x68) * *(float *)(lVar6 + 0x5c);
    fVar28 = fVar27 * (*(float *)(lVar6 + 0x50) - *(float *)(lVar6 + 0x40)) +
             fVar33 * (*(float *)(lVar5 + 0x40) - *(float *)(lVar5 + 0x50));
    fVar29 = fVar27 * (*(float *)(lVar6 + 0x54) - *(float *)(lVar6 + 0x44)) +
             fVar33 * (*(float *)(lVar5 + 0x44) - *(float *)(lVar5 + 0x54));
    fVar30 = fVar27 * (*(float *)(lVar6 + 0x58) - *(float *)(lVar6 + 0x48)) +
             fVar33 * (*(float *)(lVar5 + 0x48) - *(float *)(lVar5 + 0x58));
    fVar33 = *(float *)(lVar6 + 0xa0) * *(float *)(lVar6 + 0x9c) * fVar27 +
             *(float *)(lVar5 + 0xa0) * *(float *)(lVar5 + 0x9c) * fVar33;
    local_310[0] = *(float *)(param_1 + 0x28);
    fVar27 = *(float *)(param_1 + 0x3c);
    fVar31 = (fVar27 - (fVar30 * *(float *)(param_1 + 0x38) +
                       fVar29 * *(float *)(param_1 + 0x34) + *pfVar26 * fVar28)) - fVar33;
    pfVar22 = *(float **)(param_4 + 0x70);
    if ((*pfVar22 <= fVar31 && fVar31 != *pfVar22) && (local_310[0] * 0.5 < fVar31)) {
      *(float *)(param_1 + 0x3c) = fVar31;
      if (*(char *)(param_1 + 0x42) != '\0') {
        FUN_1007988f0(param_1 + 0x40,*(undefined8 *)(param_1 + 0x10),param_5[1]);
      }
      goto LAB_1008bfedd;
    }
    if (pfVar22[4] != 0.0) {
      local_238 = 0;
      local_240 = local_470;
      local_228 = *(undefined8 *)(param_1 + 0x10);
      fVar32 = pfVar22[7] * local_310[0] + fVar27;
      local_318[0] = pfVar22[6] * local_310[0];
      if (fVar32 <= pfVar22[6] * local_310[0]) {
        local_318[0] = fVar32;
      }
      local_248 = param_2;
      local_230 = param_4;
      local_1d8 = fVar31;
      local_1c8 = fVar28;
      fStack_1c4 = fVar29;
      fStack_1c0 = fVar30;
      fStack_1bc = fVar33;
      if (fVar31 < local_318[0]) {
        fVar27 = fVar27 + local_310[0] * pfVar22[0xb];
        local_320[0] = pfVar22[10] * local_310[0];
        if (fVar27 <= pfVar22[10] * local_310[0]) {
          local_320[0] = fVar27;
        }
        FUN_10077a5e0(&local_248,local_310,local_318,local_320,param_1 + 0x18,pfVar26,param_5);
        iVar19 = 0;
        goto LAB_1008bfec3;
      }
    }
    iVar19 = 0;
    if (pfVar22[3] <= fVar31 && fVar31 != pfVar22[3]) {
      *(float *)(param_1 + 0x3c) = fVar31;
      local_340 = *(float *)(param_4 + 0x10);
      plVar7 = (long *)*param_2;
      plVar8 = (long *)*local_470;
      local_348 = *(float *)(plVar7 + 3);
      local_344 = *(float *)(plVar8 + 3);
      local_33c = local_340 + local_348 + local_344;
      local_33c = local_33c * local_33c;
      local_368 = *(undefined8 *)pfVar26;
      uStack_360 = *(undefined8 *)(param_1 + 0x38);
      local_358 = *(undefined8 *)pfVar26;
      uStack_350 = *(undefined8 *)(param_1 + 0x38);
      if ((ulong)*(byte *)(param_1 + 0x42) != 0) {
        lVar5 = param_1 + 0x44 + (ulong)*(byte *)(param_1 + 0x42) * 8;
        (**(code **)(*plVar7 + 0x58))(plVar7,lVar5,*(undefined1 *)(param_1 + 0x40),local_468,0);
        pfVar22 = (float *)param_2[2];
        fVar27 = *pfVar22;
        fVar28 = pfVar22[1];
        fVar29 = pfVar22[2];
        fVar30 = pfVar22[3];
        fVar33 = pfVar22[4];
        fVar31 = pfVar22[5];
        fVar32 = pfVar22[6];
        fVar10 = pfVar22[7];
        fVar11 = pfVar22[8];
        fVar12 = pfVar22[9];
        fVar13 = pfVar22[10];
        fVar14 = pfVar22[0xb];
        fVar15 = pfVar22[0xc];
        fVar16 = pfVar22[0xd];
        fVar17 = pfVar22[0xe];
        fVar18 = pfVar22[0xf];
        uVar24 = (ulong)*(byte *)(param_1 + 0x40);
        pfVar22 = (float *)(local_468 + uVar24 * 0x10 + -8);
        uVar21 = uVar24;
        do {
          fVar1 = pfVar22[-2];
          fVar2 = pfVar22[-1];
          fVar3 = *pfVar22;
          pfVar22[-2] = fVar3 * fVar11 + fVar2 * fVar33 + fVar1 * fVar27 + fVar15;
          pfVar22[-1] = fVar3 * fVar12 + fVar2 * fVar31 + fVar1 * fVar28 + fVar16;
          *pfVar22 = fVar3 * fVar13 + fVar2 * fVar32 + fVar1 * fVar29 + fVar17;
          pfVar22[1] = fVar3 * fVar14 + fVar2 * fVar10 + fVar1 * fVar30 + fVar18;
          uVar23 = (int)uVar21 - 1;
          uVar21 = (ulong)uVar23;
          pfVar22 = pfVar22 + -4;
        } while (0 < (int)uVar23);
        (**(code **)(*plVar8 + 0x58))
                  (plVar8,lVar5 + uVar24 * 2,*(undefined1 *)(param_1 + 0x41),
                   local_468 + uVar24 * 0x10);
        pfVar22 = (float *)param_3[2];
        fVar27 = *pfVar22;
        fVar28 = pfVar22[1];
        fVar29 = pfVar22[2];
        fVar30 = pfVar22[3];
        fVar33 = pfVar22[4];
        fVar31 = pfVar22[5];
        fVar32 = pfVar22[6];
        fVar10 = pfVar22[7];
        fVar11 = pfVar22[8];
        fVar12 = pfVar22[9];
        fVar13 = pfVar22[10];
        fVar14 = pfVar22[0xb];
        fVar15 = pfVar22[0xc];
        fVar16 = pfVar22[0xd];
        fVar17 = pfVar22[0xe];
        fVar18 = pfVar22[0xf];
        uVar21 = (ulong)*(byte *)(param_1 + 0x41);
        pfVar22 = (float *)(local_468 + (uVar21 + uVar24) * 0x10 + -8);
        do {
          fVar1 = pfVar22[-2];
          fVar2 = pfVar22[-1];
          fVar3 = *pfVar22;
          pfVar22[-2] = fVar3 * fVar11 + fVar2 * fVar33 + fVar1 * fVar27 + fVar15;
          pfVar22[-1] = fVar3 * fVar12 + fVar2 * fVar31 + fVar1 * fVar28 + fVar16;
          *pfVar22 = fVar3 * fVar13 + fVar2 * fVar32 + fVar1 * fVar29 + fVar17;
          pfVar22[1] = fVar3 * fVar14 + fVar2 * fVar10 + fVar1 * fVar30 + fVar18;
          uVar23 = (int)uVar21 - 1;
          uVar21 = (ulong)uVar23;
          pfVar22 = pfVar22 + -4;
        } while (0 < (int)uVar23);
        local_338 = 0;
        uStack_330 = 0;
        plVar25 = (long *)PTR____stack_chk_guard_100c10798;
      }
      iVar19 = FUN_1007961a0(param_1 + 0x40,local_468,0,param_5,*(undefined8 *)(param_1 + 0x10));
      if ((iVar19 == 0) || (-1 < *(char *)(param_1 + 0x23))) goto LAB_1008bfedd;
      *param_5 = *param_5 + (ulong)*(byte *)(param_1 + 0x42) * -0x30;
    }
  }
LAB_1008bfec3:
  FUN_1008ac600(param_1,param_2,local_470,param_4,iVar19,param_5);
LAB_1008bfedd:
  puVar4 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar4 = "Et";
    uVar9 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar20 + 8) = puVar4 + 2;
  }
  if (*plVar25 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

