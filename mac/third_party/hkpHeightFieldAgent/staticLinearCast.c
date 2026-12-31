// hkpHeightFieldAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008923e0

void FUN_1008923e0(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                  long param_5)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  float *pfVar17;
  undefined8 uVar18;
  int iVar19;
  void *pvVar20;
  long lVar21;
  float *pfVar22;
  uint uVar23;
  float fVar24;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined *local_d8;
  undefined4 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  undefined4 local_44;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar14 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar14 = "LtHeightField";
    puVar14[2] = "StClosestPoints";
    uVar18 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar18;
    *(undefined8 **)((long)pvVar20 + 8) = puVar14 + 3;
  }
  if (param_5 != 0) {
    FUN_100891e10(param_1,param_2,param_3,param_5);
  }
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar14 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar14 = "StGetSpheres";
    uVar18 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar18;
    *(undefined8 **)((long)pvVar20 + 8) = puVar14 + 2;
  }
  plVar15 = (long *)*param_1;
  plVar16 = (long *)*param_2;
  FUN_100804800(&local_118,(float *)param_2[2],(float *)param_1[2]);
  iVar19 = (**(code **)(*plVar15 + 0x68))(plVar15);
  pvVar20 = _pthread_getspecific(DAT_103b88b88);
  uVar23 = iVar19 * 0x10 + 0x7fU & 0xffffff80;
  if ((int)uVar23 <= *(int *)((long)pvVar20 + 0x10)) {
    lVar21 = *(long *)((long)pvVar20 + 0x18);
    uVar1 = lVar21 + (int)uVar23;
    if (uVar1 <= *(ulong *)((long)pvVar20 + 0x20)) {
      *(ulong *)((long)pvVar20 + 0x18) = uVar1;
      goto LAB_10089251e;
    }
  }
  lVar21 = FUN_1008137f0(pvVar20);
LAB_10089251e:
  pfVar22 = (float *)param_2[2];
  fVar2 = *(float *)(param_3 + 0x60);
  fVar3 = *(float *)(param_3 + 100);
  fVar4 = *pfVar22;
  fVar5 = pfVar22[1];
  fVar6 = *(float *)(param_3 + 0x68);
  fVar7 = pfVar22[2];
  fVar8 = pfVar22[4];
  fVar9 = pfVar22[5];
  fVar10 = pfVar22[6];
  fVar24 = pfVar22[8];
  fVar11 = pfVar22[9];
  fVar12 = pfVar22[10];
  pfVar22 = (float *)(**(code **)(*plVar15 + 0x70))(plVar15,lVar21);
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar14 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar14 = "StCastSpheres";
    uVar18 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar18;
    *(undefined8 **)((long)pvVar20 + 8) = puVar14 + 2;
  }
  local_68 = 0;
  local_50 = 0;
  local_58 = 0;
  local_60 = 0;
  local_44 = *(undefined4 *)(param_3 + 0x70);
  local_d0 = 0x3f800000;
  local_d8 = PTR_vtable_100c10550 + 0x10;
  local_a8 = *(undefined8 *)(param_3 + 0x60);
  uStack_a0 = *(undefined8 *)(param_3 + 0x68);
  local_98 = param_1;
  local_90 = param_4;
  if (0 < iVar19) {
    fVar24 = fVar2 * fVar24 + fVar3 * fVar11 + fVar6 * fVar12;
    do {
      fVar11 = *pfVar22;
      fVar12 = pfVar22[1];
      fVar13 = pfVar22[2];
      local_88 = fVar13 * local_f8 + fVar12 * local_108 + fVar11 * local_118 + local_e8;
      fStack_84 = fVar13 * fStack_f4 + fVar12 * fStack_104 + fVar11 * fStack_114 + fStack_e4;
      fStack_80 = fVar13 * fStack_f0 + fVar12 * fStack_100 + fVar11 * fStack_110 + fStack_e0;
      fStack_7c = fVar13 * fStack_ec + fVar12 * fStack_fc + fVar11 * fStack_10c + fStack_dc;
      local_48 = pfVar22[3];
      local_78 = local_88 + fVar4 * fVar2 + fVar5 * fVar3 + fVar7 * fVar6;
      fStack_74 = fStack_84 + fVar8 * fVar2 + fVar9 * fVar3 + fVar10 * fVar6;
      fStack_70 = fStack_80 + fVar24;
      fStack_6c = fStack_7c + fVar24;
      pfVar17 = (float *)param_1[2];
      fVar11 = *pfVar22;
      fVar12 = pfVar22[1];
      fVar13 = pfVar22[2];
      local_c8 = pfVar17[8] * fVar13 + pfVar17[4] * fVar12 + *pfVar17 * fVar11 + pfVar17[0xc];
      local_c4 = pfVar17[9] * fVar13 + pfVar17[5] * fVar12 + pfVar17[1] * fVar11 + pfVar17[0xd];
      local_c0 = pfVar17[10] * fVar13 + pfVar17[6] * fVar12 + pfVar17[2] * fVar11 + pfVar17[0xe];
      local_bc = fVar13 * pfVar17[0xb] + fVar12 * pfVar17[7] + fVar11 * pfVar17[3] + pfVar17[0xf];
      local_b8 = pfVar22[3];
      (**(code **)(*plVar16 + 0xa0))(plVar16,&local_88,param_2,&local_d8);
      pfVar22 = pfVar22 + 4;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  pvVar20 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar20 + 0x10) < (int)uVar23) ||
      ((int)uVar23 + lVar21 != *(long *)((long)pvVar20 + 0x18))) ||
     (*(long *)((long)pvVar20 + 0x28) == lVar21)) {
    FUN_100813ba0(pvVar20);
  }
  else {
    *(long *)((long)pvVar20 + 0x18) = lVar21;
  }
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar14 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar14 = "lt";
    uVar18 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar18;
    *(undefined8 **)((long)pvVar20 + 8) = puVar14 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

