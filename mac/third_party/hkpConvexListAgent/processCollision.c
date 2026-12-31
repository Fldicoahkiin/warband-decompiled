// hkpConvexListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008b8690

void FUN_1008b8690(long param_1,undefined8 *param_2,long *param_3,long param_4,undefined8 *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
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
  short sVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  void *pvVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  undefined8 *puVar25;
  long *plVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  float *pfVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  uint uVar33;
  byte bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 local_2208 [16];
  float local_21f8 [18];
  float *local_21b0;
  undefined8 local_21a8;
  undefined8 local_21a0;
  long local_2198;
  undefined4 local_2190;
  undefined1 local_2188 [8208];
  undefined8 *local_178;
  long *local_170;
  undefined8 local_168;
  long local_160;
  undefined8 local_158;
  float local_148 [20];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  long *local_d0;
  char local_c8;
  undefined4 local_c0 [26];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  bVar34 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar21 = _pthread_getspecific(DAT_103b87b40);
  puVar15 = *(undefined8 **)((long)pvVar21 + 8);
  if (puVar15 < *(undefined8 **)((long)pvVar21 + 0x18)) {
    *puVar15 = "LtCvxLst";
    puVar15[2] = "StTim";
    uVar18 = rdtsc();
    *(int *)(puVar15 + 1) = (int)uVar18;
    *(undefined8 **)((long)pvVar21 + 8) = puVar15 + 3;
  }
  lVar16 = *param_3;
  lVar24 = param_3[2];
  lVar23 = param_2[2];
  fVar38 = *(float *)(lVar23 + 0x40);
  fVar39 = *(float *)(lVar23 + 0x44);
  fVar40 = *(float *)(lVar23 + 0x50);
  fVar41 = *(float *)(lVar23 + 0x54);
  fVar36 = *(float *)(lVar23 + 0x48);
  fVar37 = *(float *)(lVar23 + 0x58);
  fVar3 = *(float *)(lVar24 + 0x50);
  fVar4 = *(float *)(lVar24 + 0x54);
  fVar5 = *(float *)(lVar24 + 0x40);
  fVar6 = *(float *)(lVar24 + 0x44);
  fVar7 = *(float *)(lVar24 + 0x58);
  fVar8 = *(float *)(lVar24 + 0x48);
  fVar42 = *(float *)(lVar23 + 0x5c) * *(float *)(param_4 + 0x68);
  fVar35 = *(float *)(param_4 + 0x68) * *(float *)(lVar24 + 0x5c);
  fVar9 = *(float *)(lVar23 + 0x9c);
  fVar10 = *(float *)(lVar23 + 0xa0);
  fVar11 = *(float *)(lVar24 + 0x9c);
  fVar12 = *(float *)(lVar24 + 0xa0);
  uVar18 = *param_5;
  local_40 = param_5[0x605];
  local_48 = param_5[0x604];
  local_58 = param_5[0x602];
  local_50 = param_5[0x603];
  fVar13 = *(float *)(param_5 + 0x606);
  puVar1 = (undefined4 *)((long)param_5 + 0x3034);
  puVar31 = puVar1;
  puVar32 = local_c0;
  for (lVar24 = 0x17; lVar24 != 0; lVar24 = lVar24 + -1) {
    *puVar32 = *puVar31;
    puVar31 = puVar31 + (ulong)bVar34 * -2 + 1;
    puVar32 = puVar32 + (ulong)bVar34 * -2 + 1;
  }
  if ((void *)param_5[0x612] != (void *)0x0) {
    _memcpy(local_2188,(void *)param_5[0x612],0x2010);
  }
  fVar38 = fVar42 * (fVar38 - fVar40) + fVar35 * (fVar3 - fVar5);
  fVar39 = fVar42 * (fVar39 - fVar41) + fVar35 * (fVar4 - fVar6);
  fVar40 = fVar42 * (fVar36 - fVar37) + fVar35 * (fVar7 - fVar8);
  fVar41 = fVar10 * fVar9 * fVar42 + fVar12 * fVar11 * fVar35;
  if (*(char *)(param_1 + 0x90) == '\0') goto LAB_1008b8af1;
  while( true ) {
    pfVar30 = (float *)(param_4 + 0x10);
    fVar36 = *(float *)(param_1 + 0x3c);
    if (*pfVar30 <= fVar36 && fVar36 != *pfVar30) {
      fVar36 = fVar36 - (fVar41 + fVar40 * *(float *)(param_1 + 0x38) +
                                  fVar39 * *(float *)(param_1 + 0x34) +
                                  *(float *)(param_1 + 0x30) * fVar38);
      *(float *)(param_1 + 0x3c) = fVar36;
      if (*pfVar30 <= fVar36 && fVar36 != *pfVar30) {
        if (*(char *)(param_1 + 0x42) != '\0') {
          FUN_1007988f0(param_1 + 0x40,*(undefined8 *)(param_1 + 0x10),param_5[1]);
        }
        goto LAB_1008b8ebc;
      }
    }
    pvVar21 = _pthread_getspecific(DAT_103b87b40);
    puVar15 = *(undefined8 **)((long)pvVar21 + 8);
    if (puVar15 < *(undefined8 **)((long)pvVar21 + 0x18)) {
      *puVar15 = "StGsk";
      uVar19 = rdtsc();
      *(int *)(puVar15 + 1) = (int)uVar19;
      *(undefined8 **)((long)pvVar21 + 8) = puVar15 + 2;
    }
    local_d0 = *(long **)(param_1 + 0x10);
    local_d8 = 0xffff0001;
    local_d4 = 2;
    local_e0 = PTR_vtable_100c10548 + 0x10;
    local_c8 = '\0';
    *(undefined ***)(param_1 + 0x10) = &local_e0;
    FUN_1008bf830(param_1,param_2,param_3,param_4,param_5);
    *(long **)(param_1 + 0x10) = local_d0;
    if (local_c8 == '\0') {
      if ((*(char *)(param_1 + 0x42) == '\0') || (*(char *)(param_1 + 0x91) != '\0'))
      goto LAB_1008b8ebc;
      puVar15 = param_2;
      do {
        puVar25 = puVar15;
        puVar15 = (undefined8 *)puVar25[3];
      } while (puVar15 != (undefined8 *)0x0);
      fVar36 = *(float *)(puVar25 + 0xd);
      plVar17 = param_3;
      do {
        plVar26 = plVar17;
        plVar17 = (long *)plVar26[3];
      } while (plVar17 != (long *)0x0);
      fVar37 = *(float *)(plVar26 + 0xd);
      if (fVar37 <= fVar36) {
        fVar36 = fVar37;
      }
      if (fVar36 * -2.0 < *(float *)(param_1 + 0x3c) || fVar36 * -2.0 == *(float *)(param_1 + 0x3c))
      goto LAB_1008b8ebc;
    }
    if ((*(float *)(param_5 + 0x606) != fVar13) || (NAN(*(float *)(param_5 + 0x606)) || NAN(fVar13))
       ) {
      (**(code **)(*local_d0 + 0x50))(local_d0,param_5[1],param_5 + 0x60a);
      param_5[0x603] = local_50;
      param_5[0x602] = local_58;
      param_5[0x605] = local_40;
      param_5[0x604] = local_48;
      *(float *)(param_5 + 0x606) = fVar13;
      puVar31 = local_c0;
      puVar32 = puVar1;
      for (lVar24 = 0x17; lVar24 != 0; lVar24 = lVar24 + -1) {
        *puVar32 = *puVar31;
        puVar31 = puVar31 + (ulong)bVar34 * -2 + 1;
        puVar32 = puVar32 + (ulong)bVar34 * -2 + 1;
      }
    }
    *param_5 = uVar18;
    if ((void *)param_5[0x612] != (void *)0x0) {
      _memcpy((void *)param_5[0x612],local_2188,0x2010);
    }
    FUN_1007988f0(param_1 + 0x40,*(undefined8 *)(param_1 + 0x10),param_5[1]);
    *(undefined1 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0x80000000;
    FUN_1008be540(param_1 + 0x40);
    *(undefined2 *)(param_1 + 0x92) = 0x19;
    *(undefined4 *)(param_1 + 0x50) = 0;
LAB_1008b8af1:
    pvVar21 = _pthread_getspecific(DAT_103b87b40);
    puVar15 = *(undefined8 **)((long)pvVar21 + 8);
    if (puVar15 < *(undefined8 **)((long)pvVar21 + 0x18)) {
      *puVar15 = "StStream";
      uVar19 = rdtsc();
      *(int *)(puVar15 + 1) = (int)uVar19;
      *(undefined8 **)((long)pvVar21 + 8) = puVar15 + 2;
    }
    sVar14 = *(short *)(param_1 + 0x92);
    *(short *)(param_1 + 0x92) = sVar14 + -1;
    if (-1 < sVar14) goto LAB_1008b8cd3;
    *(undefined2 *)(param_1 + 0x92) = 0x19;
    FUN_100804800(local_21f8,(float *)param_2[2],(float *)param_3[2]);
    local_21a0 = *param_2;
    local_2198 = *param_3;
    local_21a8 = param_2[2];
    local_2190 = *(undefined4 *)(param_4 + 0x10);
    local_21b0 = local_21f8;
    iVar20 = FUN_100785f80(&local_21b0,param_1 + 0x18,param_1 + 0x30,local_2208);
    if (iVar20 == 0) break;
    FUN_1008be0c0(param_1 + 0x40,*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x10),
                  param_5[1]);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x90) = 1;
    if ((*(float *)(param_5 + 0x606) != fVar13) || (NAN(*(float *)(param_5 + 0x606)) || NAN(fVar13))
       ) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x50))
                (*(long **)(param_1 + 0x10),param_5[1],param_5 + 0x60a);
      param_5[0x603] = local_50;
      param_5[0x602] = local_58;
      param_5[0x605] = local_40;
      param_5[0x604] = local_48;
      *(float *)(param_5 + 0x606) = fVar13;
      puVar31 = local_c0;
      puVar32 = puVar1;
      for (lVar24 = 0x17; lVar24 != 0; lVar24 = lVar24 + -1) {
        *puVar32 = *puVar31;
        puVar31 = puVar31 + (ulong)bVar34 * -2 + 1;
        puVar32 = puVar32 + (ulong)bVar34 * -2 + 1;
      }
    }
    *param_5 = uVar18;
    if ((void *)param_5[0x612] != (void *)0x0) {
      _memcpy((void *)param_5[0x612],local_2188,0x2010);
    }
  }
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x3c) ^ 0x80000000;
LAB_1008b8cd3:
  fVar36 = fVar40 * fVar40 + fVar39 * fVar39 + fVar38 * fVar38;
  fVar37 = 0.0;
  if (0.0 < fVar36) {
    fVar37 = SQRT(fVar36);
  }
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) - fVar37;
  local_168 = 0;
  local_158 = *(undefined8 *)(param_1 + 0x10);
  local_178 = param_2;
  local_170 = param_3;
  local_160 = param_4;
  local_f8 = fVar38;
  fStack_f4 = fVar39;
  fStack_f0 = fVar40;
  fStack_ec = fVar41;
  FUN_100804800(local_148,(float *)param_2[2],(float *)param_3[2]);
  iVar20 = *(int *)(lVar16 + 0x60);
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  uVar33 = iVar20 * 4 + 0x83U & 0xffffff80;
  if ((int)uVar33 <= *(int *)((long)pvVar21 + 0x10)) {
    lVar24 = *(long *)((long)pvVar21 + 0x18);
    uVar29 = lVar24 + (int)uVar33;
    if (uVar29 <= *(ulong *)((long)pvVar21 + 0x20)) {
      *(ulong *)((long)pvVar21 + 0x18) = uVar29;
      goto LAB_1008b8dc4;
    }
  }
  lVar24 = FUN_1008137f0(pvVar21,uVar33);
LAB_1008b8dc4:
  if (0 < iVar20) {
    uVar22 = (ulong)(iVar20 - 1) + 1;
    uVar27 = uVar22 & 0x1fffffff8;
    uVar29 = 0;
    if (uVar27 != 0) {
      uVar29 = 0;
      do {
        iVar28 = (int)uVar29;
        piVar2 = (int *)(lVar24 + uVar29 * 4);
        *piVar2 = iVar28;
        piVar2[1] = iVar28 + 1;
        piVar2[2] = iVar28 + 2;
        piVar2[3] = iVar28 + 3;
        piVar2 = (int *)(lVar24 + 0x10 + uVar29 * 4);
        *piVar2 = iVar28 + 4;
        piVar2[1] = iVar28 + 5;
        piVar2[2] = iVar28 + 6;
        piVar2[3] = iVar28 + 7;
        uVar29 = uVar29 + 8;
      } while (uVar27 != uVar29);
      uVar29 = uVar27;
    }
    if (uVar22 != uVar29) {
      do {
        *(int *)(lVar24 + uVar29 * 4) = (int)uVar29;
        uVar29 = uVar29 + 1;
      } while (iVar20 != (int)uVar29);
    }
  }
  *(undefined4 *)(lVar24 + (long)iVar20 * 4) = 0xffffffff;
  lVar23 = 0;
  if (lVar16 != 0) {
    lVar23 = lVar16 + 0x20;
  }
  FUN_100899470(param_1 + 0x40,&local_178,lVar23,lVar24,param_5);
  pvVar21 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar21 + 0x10) < (int)uVar33) ||
      ((int)uVar33 + lVar24 != *(long *)((long)pvVar21 + 0x18))) ||
     (*(long *)((long)pvVar21 + 0x28) == lVar24)) {
    FUN_100813ba0(pvVar21,lVar24,uVar33);
  }
  else {
    *(long *)((long)pvVar21 + 0x18) = lVar24;
  }
LAB_1008b8ebc:
  *(undefined1 *)(param_1 + 0x91) = 1;
  pvVar21 = _pthread_getspecific(DAT_103b87b40);
  puVar15 = *(undefined8 **)((long)pvVar21 + 8);
  if (puVar15 < *(undefined8 **)((long)pvVar21 + 0x18)) {
    *puVar15 = "lt";
    uVar18 = rdtsc();
    *(int *)(puVar15 + 1) = (int)uVar18;
    *(undefined8 **)((long)pvVar21 + 8) = puVar15 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

