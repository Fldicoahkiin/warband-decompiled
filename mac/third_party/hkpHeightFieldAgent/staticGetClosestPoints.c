// hkpHeightFieldAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x100891e10

void FUN_100891e10(undefined8 *param_1,undefined8 *param_2,long param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  float *pfVar10;
  undefined8 uVar11;
  int iVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  undefined4 *puVar16;
  int iVar17;
  long lVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  int local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar7 = "LtHeightField";
    puVar7[2] = "StbTA";
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar13 + 8) = puVar7 + 3;
  }
  plVar8 = (long *)*param_1;
  plVar9 = (long *)*param_2;
  FUN_100804800(&local_78,(float *)param_2[2],(float *)param_1[2]);
  iVar12 = (**(code **)(*plVar8 + 0x68))(plVar8);
  pvVar13 = _pthread_getspecific(DAT_103b88b88);
  uVar21 = iVar12 * 0x10 + 0x7fU & 0xffffff80;
  lVar18 = (long)(int)uVar21;
  if (*(int *)((long)pvVar13 + 0x10) < (int)uVar21) {
LAB_100891edb:
    lVar14 = FUN_1008137f0(pvVar13,uVar21);
  }
  else {
    lVar14 = *(long *)((long)pvVar13 + 0x18);
    if (*(ulong *)((long)pvVar13 + 0x20) < (ulong)(lVar14 + lVar18)) goto LAB_100891edb;
    *(long *)((long)pvVar13 + 0x18) = lVar14 + lVar18;
  }
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar7 = "StgetSpheres";
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar13 + 8) = puVar7 + 2;
  }
  lVar15 = (**(code **)(*plVar8 + 0x70))(plVar8,lVar14);
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar7 = "Sttransform";
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar13 + 8) = puVar7 + 2;
  }
  if (0 < iVar12) {
    puVar16 = (undefined4 *)(lVar14 + 0xc);
    puVar19 = (undefined4 *)(lVar15 + 0xc);
    iVar17 = iVar12;
    do {
      fVar1 = (float)puVar19[-3];
      fVar2 = (float)puVar19[-2];
      fVar3 = (float)puVar19[-1];
      uVar4 = *puVar19;
      puVar16[-3] = local_58 * fVar3 + local_68 * fVar2 + local_78 * fVar1 + local_48;
      puVar16[-2] = local_54 * fVar3 + local_64 * fVar2 + local_74 * fVar1 + local_44;
      puVar16[-1] = fVar3 * local_50 + fVar2 * local_60 + fVar1 * local_70 + local_40;
      *puVar16 = uVar4;
      puVar16 = puVar16 + 4;
      puVar19 = puVar19 + 4;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar7 = "Stcollide";
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar13 + 8) = puVar7 + 2;
  }
  pvVar13 = _pthread_getspecific(DAT_103b88b88);
  if ((int)uVar21 <= *(int *)((long)pvVar13 + 0x10)) {
    lVar15 = *(long *)((long)pvVar13 + 0x18);
    if ((ulong)(lVar15 + lVar18) <= *(ulong *)((long)pvVar13 + 0x20)) {
      *(long *)((long)pvVar13 + 0x18) = lVar15 + lVar18;
      goto LAB_100892110;
    }
  }
  lVar15 = FUN_1008137f0(pvVar13,uVar21);
LAB_100892110:
  local_7c = *(undefined4 *)(param_3 + 0x10);
  local_88 = lVar14;
  local_80 = iVar12;
  (**(code **)(*plVar9 + 0x98))(plVar9,&local_88);
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar7 = "Stexamine";
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar13 + 8) = puVar7 + 2;
  }
  if (0 < iVar12) {
    fVar1 = *(float *)(param_3 + 0x10);
    pfVar20 = (float *)(lVar15 + 0xc);
    pfVar22 = (float *)(lVar14 + 0xc);
    do {
      iVar12 = iVar12 + -1;
      fVar2 = *pfVar20;
      if (fVar2 <= fVar1) {
        fVar25 = -*pfVar22 - fVar2;
        fVar3 = pfVar20[-3];
        fVar5 = pfVar20[-2];
        fVar23 = fVar25 * fVar3 + pfVar22[-3];
        fVar24 = fVar25 * fVar5 + pfVar22[-2];
        fVar6 = pfVar20[-1];
        fVar25 = fVar25 * fVar6 + pfVar22[-1];
        pfVar10 = (float *)param_2[2];
        local_c8 = fVar25 * pfVar10[8] + fVar24 * pfVar10[4] + fVar23 * *pfVar10 + pfVar10[0xc];
        fStack_c4 = fVar25 * pfVar10[9] + fVar24 * pfVar10[5] + fVar23 * pfVar10[1] + pfVar10[0xd];
        fStack_c0 = fVar25 * pfVar10[10] + fVar24 * pfVar10[6] + fVar23 * pfVar10[2] + pfVar10[0xe];
        fStack_bc = fVar25 * pfVar10[0xb] + fVar24 * pfVar10[7] + fVar23 * pfVar10[3] + pfVar10[0xf]
        ;
        local_b8 = fVar6 * pfVar10[8] + fVar5 * pfVar10[4] + fVar3 * *pfVar10;
        local_b4 = pfVar10[9] * fVar6 + pfVar10[5] * fVar5 + pfVar10[1] * fVar3;
        local_b0 = pfVar10[10] * fVar6 + pfVar10[6] * fVar5 + pfVar10[2] * fVar3;
        local_ac = fVar2;
        local_a8 = local_b8;
        local_a4 = local_b4;
        local_a0 = local_b0;
        local_9c = fVar2;
        local_98 = param_1;
        local_90 = param_2;
        (**(code **)(*param_4 + 0x10))(param_4,&local_c8);
      }
      pfVar20 = pfVar20 + 4;
      pfVar22 = pfVar22 + 4;
    } while (0 < iVar12);
  }
  pvVar13 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar13 + 0x10) < (int)uVar21) ||
      (lVar15 + lVar18 != *(long *)((long)pvVar13 + 0x18))) ||
     (*(long *)((long)pvVar13 + 0x28) == lVar15)) {
    FUN_100813ba0(pvVar13,lVar15,uVar21);
  }
  else {
    *(long *)((long)pvVar13 + 0x18) = lVar15;
  }
  pvVar13 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar13 + 0x10) < (int)uVar21) ||
      (lVar18 + lVar14 != *(long *)((long)pvVar13 + 0x18))) ||
     (*(long *)((long)pvVar13 + 0x28) == lVar14)) {
    FUN_100813ba0(pvVar13,lVar14,uVar21);
  }
  else {
    *(long *)((long)pvVar13 + 0x18) = lVar14;
  }
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar7 = "lt";
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar13 + 8) = puVar7 + 2;
  }
  return;
}

