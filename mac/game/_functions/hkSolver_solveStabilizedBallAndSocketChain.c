// hkSolver_solveStabilizedBallAndSocketChain(hkpSolverInfo const&, hkSolverStepTemp const&, hkpVelocityAccumulator*, hkpJacobianStabilizedBallSocketChainSchema*, hkpSolverElemTemp*)  macOS 0x10076cca0

void FUN_10076cca0(long param_1,int *param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  void *pvVar26;
  undefined8 *puVar27;
  long lVar28;
  uint *puVar29;
  uint uVar30;
  int iVar31;
  long lVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  ulong uVar38;
  ulong uVar39;
  float *pfVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  long lVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  long local_d0;
  float local_98;
  float local_94;
  float local_90;
  long local_88;
  uint local_80;
  uint local_7c;
  long local_78;
  uint local_70;
  long local_68;
  uint local_60;
  uint local_5c;
  long local_58;
  uint local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar10 = *(ushort *)(param_4 + 4);
  uVar42 = (ulong)uVar10;
  uVar34 = 0;
  uVar30 = (uint)uVar10 * 3;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = 0;
  local_50 = uVar30;
  if (uVar42 != 0) {
    pvVar26 = _pthread_getspecific(DAT_103b88b88);
    uVar34 = (uint)uVar10 * 0x90 + 0x7f & 0x1ffff80;
    if (*(int *)((long)pvVar26 + 0x10) < (int)uVar34) {
LAB_10076cd4d:
      local_58 = FUN_1008137f0(pvVar26);
    }
    else {
      local_58 = *(long *)((long)pvVar26 + 0x18);
      uVar38 = local_58 + (ulong)uVar34;
      if (*(ulong *)((long)pvVar26 + 0x20) < uVar38) goto LAB_10076cd4d;
      *(ulong *)((long)pvVar26 + 0x18) = uVar38;
    }
    uVar34 = (uint)*(ushort *)(param_4 + 4) * 3;
  }
  local_5c = uVar30 | 0x80000000;
  local_68 = local_58;
  if (uVar30 < uVar34) {
    uVar30 = (uint)uVar10 * 6;
    if (uVar30 <= uVar34) {
      uVar30 = uVar34;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_68,uVar30,0x30);
  }
  lVar28 = param_4 + 0x30;
  lVar3 = param_4 + 0x40 + uVar42 * 0x50;
  local_60 = uVar34;
  pvVar26 = _pthread_getspecific(DAT_103b88b88);
  uVar30 = (uint)uVar10 * 0x10 + 0x7f & 0x1fff80;
  if (*(int *)((long)pvVar26 + 0x10) < (int)uVar30) {
LAB_10076ce07:
    local_d0 = FUN_1008137f0(pvVar26);
  }
  else {
    local_d0 = *(long *)((long)pvVar26 + 0x18);
    uVar38 = local_d0 + (ulong)uVar30;
    if (*(ulong *)((long)pvVar26 + 0x20) < uVar38) goto LAB_10076ce07;
    *(ulong *)((long)pvVar26 + 0x18) = uVar38;
  }
  local_48 = *(undefined8 *)(param_4 + 0x50);
  uStack_40 = *(undefined8 *)(param_4 + 0x58);
  fVar45 = *(float *)(param_4 + 0x5c);
  fVar47 = (float)*param_2;
  *(float *)(param_4 + 0x50) =
       *(float *)(param_4 + 0x20) * fVar47 + *(float *)(param_4 + 0x50) * fVar45;
  *(float *)(param_4 + 0x54) =
       *(float *)(param_4 + 0x24) * fVar47 + *(float *)(param_4 + 0x54) * fVar45;
  *(float *)(param_4 + 0x58) =
       fVar47 * *(float *)(param_4 + 0x28) + fVar45 * *(float *)(param_4 + 0x58);
  *(undefined4 *)(param_4 + 0x5c) = 0x3f800000;
  if (uVar10 != 0) {
    lVar44 = 0;
    lVar41 = 0;
    lVar32 = lVar28;
    lVar43 = local_d0;
    do {
      lVar2 = lVar41 * 4;
      lVar1 = lVar41 * 4;
      lVar41 = lVar41 + 1;
      FUN_10076bfd0(param_1,param_4,lVar32,(ulong)*(uint *)(lVar3 + lVar2) + param_3,
                    (ulong)*(uint *)(lVar3 + 4 + lVar1) + param_3,local_68 + lVar44,lVar43);
      lVar32 = lVar32 + 0x40;
      lVar43 = lVar43 + 0x10;
      lVar44 = lVar44 + 0x90;
    } while ((int)lVar41 < (int)(uint)uVar10);
  }
  local_78 = 0;
  *(undefined8 *)(param_4 + 0x50) = local_48;
  *(undefined8 *)(param_4 + 0x58) = uStack_40;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  uVar34 = (uint)uVar10;
  local_70 = uVar34;
  if (uVar10 != 0) {
    pvVar26 = _pthread_getspecific(DAT_103b88b88);
    uVar35 = uVar34 * 0x90 + 0x7f & 0x1ffff80;
    if ((int)uVar35 <= *(int *)((long)pvVar26 + 0x10)) {
      local_78 = *(long *)((long)pvVar26 + 0x18);
      uVar38 = local_78 + (ulong)uVar35;
      if (uVar38 <= *(ulong *)((long)pvVar26 + 0x20)) {
        *(ulong *)((long)pvVar26 + 0x18) = uVar38;
        goto LAB_10076cfdf;
      }
    }
    local_78 = FUN_1008137f0(pvVar26);
  }
LAB_10076cfdf:
  local_7c = uVar34 + 0x80000000;
  local_88 = local_78;
  local_80 = uVar34;
  FUN_10082b270(*(undefined4 *)(param_4 + 0x14),uVar42,local_68,lVar3,param_3);
  lVar43 = (ulong)*(ushort *)(param_4 + 4) * 0x40;
  lVar32 = lVar43 + 0x10 + lVar28;
  FUN_10076bd40(lVar32,&local_98,param_4,uVar42,local_68,local_d0);
  pvVar26 = _pthread_getspecific(DAT_103b88b88);
  uVar35 = (uint)uVar10 * 0x10 + 0x8f & 0x1fff80;
  if ((int)uVar35 <= *(int *)((long)pvVar26 + 0x10)) {
    lVar41 = *(long *)((long)pvVar26 + 0x18);
    uVar38 = lVar41 + (ulong)uVar35;
    if (uVar38 <= *(ulong *)((long)pvVar26 + 0x20)) {
      *(ulong *)((long)pvVar26 + 0x18) = uVar38;
      goto LAB_10076d0d1;
    }
  }
  lVar41 = FUN_1008137f0(pvVar26);
LAB_10076d0d1:
  if (uVar10 != 0) {
    fVar45 = 1.0 / ((((local_98 + local_94 + local_90) * *(float *)(param_1 + 0x124)) / 50.0) * 4.0
                   * *(float *)(param_4 + 0x18));
    puVar29 = (uint *)(lVar3 + (long)(int)(uVar34 - 1) * 4);
    puVar27 = (undefined8 *)((long)(int)(uVar34 - 1) * 0x10 + lVar41);
    uVar38 = uVar42;
    do {
      uVar36 = (ulong)*puVar29;
      puVar4 = (undefined8 *)(uVar36 + 0x30 + param_3);
      uVar25 = puVar4[1];
      *puVar27 = *puVar4;
      puVar27[1] = uVar25;
      fVar47 = *(float *)(uVar36 + 0x30 + param_3);
      if (fVar45 <= fVar47) {
        fVar47 = fVar45;
      }
      *(float *)(uVar36 + 0x30 + param_3) = fVar47;
      fVar47 = *(float *)(uVar36 + 0x34 + param_3);
      if (fVar45 <= fVar47) {
        fVar47 = fVar45;
      }
      *(float *)(uVar36 + 0x34 + param_3) = fVar47;
      fVar47 = *(float *)(uVar36 + 0x38 + param_3);
      if (fVar45 <= fVar47) {
        fVar47 = fVar45;
      }
      *(float *)(uVar36 + 0x38 + param_3) = fVar47;
      fVar47 = *(float *)(uVar36 + 0x3c + param_3);
      if (1.8446726e+19 <= fVar47) {
        fVar47 = 1.8446726e+19;
      }
      *(float *)(uVar36 + 0x3c + param_3) = fVar47;
      uVar37 = (int)uVar38 - 1;
      uVar38 = (ulong)uVar37;
      puVar27 = puVar27 + -2;
      puVar29 = puVar29 + -1;
    } while (0 < (int)uVar37);
  }
  FUN_10082b270(*(undefined4 *)(param_4 + 0x14),uVar42,local_68,lVar3,param_3,local_88,uVar34 * 0x90
               );
  FUN_10076bd40(lVar32,&local_98,param_4,uVar42,local_68,local_d0);
  if (uVar10 != 0) {
    puVar29 = (uint *)(lVar3 + 4 + (long)(int)(uVar34 - 1) * 4);
    pfVar40 = (float *)(lVar43 + lVar28 + 8 + ((long)(int)(uVar34 - 1) + 1) * 0x10);
    uVar36 = uVar42 * 3 - 3 & 0xffffffff;
    uVar38 = uVar42;
    do {
      uVar39 = (ulong)puVar29[-1];
      uVar33 = (ulong)*puVar29;
      puVar29 = puVar29 + -1;
      fVar45 = pfVar40[-2];
      fVar47 = pfVar40[-1];
      iVar31 = (int)uVar36;
      lVar43 = (long)iVar31;
      pfVar5 = (float *)(uVar39 + 0x10 + param_3);
      fVar9 = pfVar5[1];
      fVar11 = pfVar5[2];
      fVar12 = pfVar5[3];
      pfVar6 = (float *)(uVar39 + 0x30 + param_3);
      fVar13 = *pfVar6;
      fVar14 = pfVar6[1];
      fVar15 = pfVar6[2];
      fVar48 = pfVar6[3] * fVar45;
      pfVar7 = (float *)(uVar33 + 0x30 + param_3);
      fVar16 = *pfVar7;
      fVar17 = pfVar7[1];
      fVar18 = pfVar7[2];
      lVar28 = lVar43 * 0x30;
      pfVar6 = (float *)(local_68 + lVar28);
      fVar19 = *pfVar6;
      fVar20 = pfVar6[1];
      fVar21 = pfVar6[2];
      fVar22 = pfVar6[3];
      fVar50 = pfVar7[3] * fVar45;
      fVar8 = *pfVar40;
      pfVar6 = (float *)(uVar39 + 0x10 + param_3);
      *pfVar6 = fVar48 * fVar19 + *pfVar5;
      pfVar6[1] = fVar48 * fVar20 + fVar9;
      pfVar6[2] = fVar48 * fVar21 + fVar11;
      pfVar6[3] = fVar48 * fVar22 + fVar12;
      pfVar6 = (float *)(uVar33 + 0x10 + param_3);
      fVar9 = pfVar6[1];
      fVar11 = pfVar6[2];
      fVar12 = pfVar6[3];
      pfVar5 = (float *)(uVar33 + 0x10 + param_3);
      *pfVar5 = *pfVar6 - fVar50 * fVar19;
      pfVar5[1] = fVar9 - fVar50 * fVar20;
      pfVar5[2] = fVar11 - fVar50 * fVar21;
      pfVar5[3] = fVar12 - fVar50 * fVar22;
      pfVar6 = (float *)(local_68 + 0x10 + lVar28);
      fVar11 = pfVar6[1];
      fVar12 = pfVar6[2];
      fVar19 = pfVar6[3];
      pfVar5 = (float *)(local_68 + 0x20 + lVar28);
      fVar20 = *pfVar5;
      fVar21 = pfVar5[1];
      fVar22 = pfVar5[2];
      fVar23 = pfVar5[3];
      pfVar5 = (float *)(uVar39 + 0x20 + param_3);
      fVar24 = pfVar5[1];
      fVar46 = pfVar5[2];
      fVar49 = pfVar5[3];
      fVar9 = *(float *)(param_5 + lVar43 * 4);
      pfVar7 = (float *)(uVar39 + 0x20 + param_3);
      *pfVar7 = *pfVar5 + *pfVar6 * fVar13 * fVar45;
      pfVar7[1] = fVar24 + fVar11 * fVar14 * fVar45;
      pfVar7[2] = fVar46 + fVar12 * fVar15 * fVar45;
      pfVar7[3] = fVar49 + fVar19 * fVar48;
      pfVar6 = (float *)(uVar33 + 0x20 + param_3);
      fVar11 = pfVar6[1];
      fVar12 = pfVar6[2];
      fVar13 = pfVar6[3];
      pfVar5 = (float *)(uVar33 + 0x20 + param_3);
      *pfVar5 = *pfVar6 + fVar20 * fVar16 * fVar45;
      pfVar5[1] = fVar11 + fVar21 * fVar17 * fVar45;
      pfVar5[2] = fVar12 + fVar22 * fVar18 * fVar45;
      pfVar5[3] = fVar13 + fVar23 * fVar50;
      lVar28 = (long)(iVar31 + 1);
      lVar32 = lVar28 * 0x30;
      *(float *)(param_5 + lVar43 * 4) = fVar45 + fVar9;
      pfVar5 = (float *)(uVar39 + 0x10 + param_3);
      fVar45 = pfVar5[1];
      fVar9 = pfVar5[2];
      fVar11 = pfVar5[3];
      pfVar6 = (float *)(uVar39 + 0x30 + param_3);
      fVar12 = *pfVar6;
      fVar13 = pfVar6[1];
      fVar14 = pfVar6[2];
      fVar49 = pfVar6[3] * fVar47;
      pfVar6 = (float *)(uVar33 + 0x30 + param_3);
      fVar15 = *pfVar6;
      fVar16 = pfVar6[1];
      fVar17 = pfVar6[2];
      fVar48 = pfVar6[3] * fVar47;
      pfVar6 = (float *)(local_68 + lVar32);
      fVar18 = *pfVar6;
      fVar19 = pfVar6[1];
      fVar20 = pfVar6[2];
      fVar21 = pfVar6[3];
      pfVar6 = (float *)(uVar39 + 0x10 + param_3);
      *pfVar6 = fVar49 * fVar18 + *pfVar5;
      pfVar6[1] = fVar49 * fVar19 + fVar45;
      pfVar6[2] = fVar49 * fVar20 + fVar9;
      pfVar6[3] = fVar49 * fVar21 + fVar11;
      pfVar6 = (float *)(uVar33 + 0x10 + param_3);
      fVar45 = pfVar6[1];
      fVar9 = pfVar6[2];
      fVar11 = pfVar6[3];
      pfVar5 = (float *)(uVar33 + 0x10 + param_3);
      *pfVar5 = *pfVar6 - fVar48 * fVar18;
      pfVar5[1] = fVar45 - fVar48 * fVar19;
      pfVar5[2] = fVar9 - fVar48 * fVar20;
      pfVar5[3] = fVar11 - fVar48 * fVar21;
      pfVar6 = (float *)(local_68 + 0x10 + lVar32);
      fVar9 = pfVar6[1];
      fVar11 = pfVar6[2];
      fVar18 = pfVar6[3];
      pfVar5 = (float *)(local_68 + 0x20 + lVar32);
      fVar19 = *pfVar5;
      fVar20 = pfVar5[1];
      fVar21 = pfVar5[2];
      fVar22 = pfVar5[3];
      pfVar5 = (float *)(uVar39 + 0x20 + param_3);
      fVar23 = pfVar5[1];
      fVar24 = pfVar5[2];
      fVar46 = pfVar5[3];
      fVar45 = *(float *)(param_5 + lVar28 * 4);
      pfVar7 = (float *)(uVar39 + 0x20 + param_3);
      *pfVar7 = *pfVar5 + *pfVar6 * fVar12 * fVar47;
      pfVar7[1] = fVar23 + fVar9 * fVar13 * fVar47;
      pfVar7[2] = fVar24 + fVar11 * fVar14 * fVar47;
      pfVar7[3] = fVar46 + fVar18 * fVar49;
      pfVar6 = (float *)(uVar33 + 0x20 + param_3);
      fVar9 = pfVar6[1];
      fVar11 = pfVar6[2];
      fVar12 = pfVar6[3];
      pfVar5 = (float *)(uVar33 + 0x20 + param_3);
      *pfVar5 = *pfVar6 + fVar19 * fVar15 * fVar47;
      pfVar5[1] = fVar9 + fVar20 * fVar16 * fVar47;
      pfVar5[2] = fVar11 + fVar21 * fVar17 * fVar47;
      pfVar5[3] = fVar12 + fVar22 * fVar48;
      lVar32 = (long)(iVar31 + 2);
      lVar43 = lVar32 * 0x30;
      *(float *)(param_5 + lVar28 * 4) = fVar47 + fVar45;
      pfVar5 = (float *)(uVar39 + 0x10 + param_3);
      fVar45 = pfVar5[1];
      fVar47 = pfVar5[2];
      fVar9 = pfVar5[3];
      pfVar6 = (float *)(uVar39 + 0x30 + param_3);
      fVar11 = *pfVar6;
      fVar12 = pfVar6[1];
      fVar13 = pfVar6[2];
      fVar46 = pfVar6[3] * fVar8;
      pfVar6 = (float *)(uVar33 + 0x30 + param_3);
      fVar14 = *pfVar6;
      fVar15 = pfVar6[1];
      fVar16 = pfVar6[2];
      fVar49 = pfVar6[3] * fVar8;
      pfVar6 = (float *)(local_68 + lVar43);
      fVar17 = *pfVar6;
      fVar18 = pfVar6[1];
      fVar19 = pfVar6[2];
      fVar20 = pfVar6[3];
      pfVar6 = (float *)(uVar39 + 0x10 + param_3);
      *pfVar6 = fVar46 * fVar17 + *pfVar5;
      pfVar6[1] = fVar46 * fVar18 + fVar45;
      pfVar6[2] = fVar46 * fVar19 + fVar47;
      pfVar6[3] = fVar46 * fVar20 + fVar9;
      pfVar6 = (float *)(uVar33 + 0x10 + param_3);
      fVar45 = pfVar6[1];
      fVar47 = pfVar6[2];
      fVar9 = pfVar6[3];
      pfVar5 = (float *)(uVar33 + 0x10 + param_3);
      *pfVar5 = *pfVar6 - fVar49 * fVar17;
      pfVar5[1] = fVar45 - fVar49 * fVar18;
      pfVar5[2] = fVar47 - fVar49 * fVar19;
      pfVar5[3] = fVar9 - fVar49 * fVar20;
      pfVar6 = (float *)(local_68 + 0x10 + lVar43);
      fVar47 = pfVar6[1];
      fVar9 = pfVar6[2];
      fVar17 = pfVar6[3];
      pfVar5 = (float *)(local_68 + 0x20 + lVar43);
      fVar18 = *pfVar5;
      fVar19 = pfVar5[1];
      fVar20 = pfVar5[2];
      fVar21 = pfVar5[3];
      pfVar5 = (float *)(uVar39 + 0x20 + param_3);
      fVar22 = pfVar5[1];
      fVar23 = pfVar5[2];
      fVar24 = pfVar5[3];
      fVar45 = *(float *)(param_5 + lVar32 * 4);
      pfVar7 = (float *)(uVar39 + 0x20 + param_3);
      *pfVar7 = *pfVar5 + *pfVar6 * fVar11 * fVar8;
      pfVar7[1] = fVar22 + fVar47 * fVar12 * fVar8;
      pfVar7[2] = fVar23 + fVar9 * fVar13 * fVar8;
      pfVar7[3] = fVar24 + fVar17 * fVar46;
      pfVar6 = (float *)(uVar33 + 0x20 + param_3);
      fVar47 = pfVar6[1];
      fVar9 = pfVar6[2];
      fVar11 = pfVar6[3];
      pfVar40 = pfVar40 + -4;
      pfVar5 = (float *)(uVar33 + 0x20 + param_3);
      *pfVar5 = *pfVar6 + fVar18 * fVar14 * fVar8;
      pfVar5[1] = fVar47 + fVar19 * fVar15 * fVar8;
      pfVar5[2] = fVar9 + fVar20 * fVar16 * fVar8;
      pfVar5[3] = fVar11 + fVar21 * fVar49;
      uVar34 = (int)uVar38 - 1;
      uVar38 = (ulong)uVar34;
      uVar36 = (ulong)(iVar31 - 3);
      *(float *)(param_5 + lVar32 * 4) = fVar8 + fVar45;
    } while (0 < (int)uVar34);
    if (uVar10 != 0) {
      lVar28 = (long)(int)(uVar10 - 1);
      puVar29 = (uint *)(lVar3 + lVar28 * 4);
      puVar27 = (undefined8 *)(lVar28 * 0x10 + lVar41);
      do {
        uVar25 = puVar27[1];
        puVar4 = (undefined8 *)((ulong)*puVar29 + 0x30 + param_3);
        *puVar4 = *puVar27;
        puVar4[1] = uVar25;
        uVar34 = (int)uVar42 - 1;
        uVar42 = (ulong)uVar34;
        puVar27 = puVar27 + -2;
        puVar29 = puVar29 + -1;
      } while (0 < (int)uVar34);
    }
  }
  *(undefined8 *)(param_4 + 0x50) = local_48;
  *(undefined8 *)(param_4 + 0x58) = uStack_40;
  pvVar26 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar26 + 0x10) < (int)uVar35) ||
      (lVar41 + (ulong)uVar35 != *(long *)((long)pvVar26 + 0x18))) ||
     (*(long *)((long)pvVar26 + 0x28) == lVar41)) {
    FUN_100813ba0(pvVar26);
  }
  else {
    *(long *)((long)pvVar26 + 0x18) = lVar41;
  }
  lVar28 = local_78;
  if (local_78 == local_88) {
    local_80 = 0;
  }
  iVar31 = local_70 * 0x90;
  pvVar26 = _pthread_getspecific(DAT_103b88b88);
  uVar34 = iVar31 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar26 + 0x10) < (int)uVar34) ||
      ((int)uVar34 + lVar28 != *(long *)((long)pvVar26 + 0x18))) ||
     (*(long *)((long)pvVar26 + 0x28) == lVar28)) {
    FUN_100813ba0(pvVar26,lVar28,uVar34);
  }
  else {
    *(long *)((long)pvVar26 + 0x18) = lVar28;
  }
  local_80 = 0;
  if (-1 < (int)local_7c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_88,(local_7c & 0x3fffffff) * 0x90);
  }
  local_88 = 0;
  local_7c = 0x80000000;
  pvVar26 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar26 + 0x10) < (int)uVar30) ||
      (local_d0 + (ulong)uVar30 != *(long *)((long)pvVar26 + 0x18))) ||
     (*(long *)((long)pvVar26 + 0x28) == local_d0)) {
    FUN_100813ba0(pvVar26,local_d0);
  }
  else {
    *(long *)((long)pvVar26 + 0x18) = local_d0;
  }
  lVar28 = local_58;
  if (local_58 == local_68) {
    local_60 = 0;
  }
  iVar31 = local_50 * 0x30;
  pvVar26 = _pthread_getspecific(DAT_103b88b88);
  uVar30 = iVar31 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar26 + 0x10) < (int)uVar30) ||
      ((int)uVar30 + lVar28 != *(long *)((long)pvVar26 + 0x18))) ||
     (*(long *)((long)pvVar26 + 0x28) == lVar28)) {
    FUN_100813ba0(pvVar26,lVar28,uVar30);
  }
  else {
    *(long *)((long)pvVar26 + 0x18) = lVar28;
  }
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,(local_5c & 0x3fffffff) * 0x30);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

