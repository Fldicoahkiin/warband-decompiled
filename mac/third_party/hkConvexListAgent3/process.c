// hkConvexListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x1008a6d90

ulong FUN_1008a6d90(long *param_1,undefined8 param_2,long param_3,long param_4,undefined8 *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  void *pvVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  long *plVar23;
  byte bVar24;
  undefined1 local_2208 [16];
  undefined1 local_21f8 [72];
  undefined1 *local_21b0;
  undefined8 local_21a8;
  undefined8 local_21a0;
  undefined8 local_2198;
  undefined4 local_2190;
  undefined1 local_2188 [8208];
  undefined1 local_178 [32];
  undefined **local_158;
  undefined *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  long local_d0;
  char local_c8;
  undefined4 local_c0 [26];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  bVar24 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar12 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar12 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar12 + 0x18)) {
    *puVar7 = "LtCvxLst";
    puVar7[2] = "StTim";
    uVar9 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar12 + 8) = puVar7 + 3;
  }
  lVar8 = *(long *)param_1[1];
  uVar9 = *param_5;
  local_40 = param_5[0x605];
  local_48 = param_5[0x604];
  local_58 = param_5[0x602];
  local_50 = param_5[0x603];
  fVar3 = *(float *)(param_5 + 0x606);
  puVar1 = (undefined4 *)((long)param_5 + 0x3034);
  puVar20 = puVar1;
  puVar21 = local_c0;
  for (lVar16 = 0x17; lVar16 != 0; lVar16 = lVar16 + -1) {
    *puVar21 = *puVar20;
    puVar20 = puVar20 + (ulong)bVar24 * -2 + 1;
    puVar21 = puVar21 + (ulong)bVar24 * -2 + 1;
  }
  if ((void *)param_5[0x612] != (void *)0x0) {
    _memcpy(local_2188,(void *)param_5[0x612],0x2010);
  }
  if ((*(byte *)(param_3 + 0xb) & 0x20) == 0) goto LAB_1008a70bb;
  while( true ) {
    plVar23 = param_1 + 4;
    local_d0 = *plVar23;
    local_d8 = 0xffff0001;
    local_d4 = 2;
    local_e0 = PTR_vtable_100c10548 + 0x10;
    local_c8 = '\0';
    _memcpy(local_178,param_1,0x90);
    local_158 = &local_e0;
    lVar16 = FUN_100898450(local_178,param_2,param_3,param_4,param_5);
    local_158 = (undefined **)local_d0;
    if (local_c8 == '\0') {
      if ((*(char *)(param_3 + 0xe) == '\0') || ((*(byte *)(param_3 + 0xb) & 0x40) != 0))
      goto LAB_1008a7401;
      lVar15 = *param_1;
      do {
        lVar13 = lVar15;
        lVar15 = *(long *)(lVar13 + 0x18);
      } while (lVar15 != 0);
      fVar4 = *(float *)(lVar13 + 0x68);
      lVar15 = param_1[1];
      do {
        lVar13 = lVar15;
        lVar15 = *(long *)(lVar13 + 0x18);
      } while (lVar15 != 0);
      fVar5 = *(float *)(lVar13 + 0x68);
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
      if (-(fVar4 + fVar4) < *(float *)(param_4 + 0xc) ||
          -(fVar4 + fVar4) == *(float *)(param_4 + 0xc)) goto LAB_1008a7401;
    }
    if ((*(float *)(param_5 + 0x606) != fVar3) || (NAN(*(float *)(param_5 + 0x606)) || NAN(fVar3)))
    {
      (**(code **)(*(long *)*plVar23 + 0x50))((long *)*plVar23,param_5[1],param_5 + 0x60a);
      param_5[0x603] = local_50;
      param_5[0x602] = local_58;
      param_5[0x605] = local_40;
      param_5[0x604] = local_48;
      *(float *)(param_5 + 0x606) = fVar3;
      puVar20 = local_c0;
      puVar21 = puVar1;
      for (lVar16 = 0x17; lVar16 != 0; lVar16 = lVar16 + -1) {
        *puVar21 = *puVar20;
        puVar20 = puVar20 + (ulong)bVar24 * -2 + 1;
        puVar21 = puVar21 + (ulong)bVar24 * -2 + 1;
      }
    }
    *param_5 = uVar9;
    if ((void *)param_5[0x612] != (void *)0x0) {
      _memcpy((void *)param_5[0x612],local_2188,0x2010);
    }
    FUN_100898a60(param_2,param_3,*plVar23,param_5[1]);
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xdf;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined8 *)(param_3 + 0x14) = 0;
    *(undefined8 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x20) = 0x80000000;
    FUN_1008be540(param_3 + 0x14);
    *(undefined2 *)(param_3 + 0xc) = 0x19;
LAB_1008a70bb:
    pvVar12 = _pthread_getspecific(DAT_103b87b40);
    puVar7 = *(undefined8 **)((long)pvVar12 + 8);
    if (puVar7 < *(undefined8 **)((long)pvVar12 + 0x18)) {
      *puVar7 = "StStream";
      uVar10 = rdtsc();
      *(int *)(puVar7 + 1) = (int)uVar10;
      *(undefined8 **)((long)pvVar12 + 8) = puVar7 + 2;
    }
    sVar6 = *(short *)(param_3 + 0xc);
    *(short *)(param_3 + 0xc) = sVar6 + -1;
    if (-1 < sVar6) break;
    *(undefined2 *)(param_3 + 0xc) = 0x19;
    FUN_100804800(local_21f8,*(undefined8 *)(*param_1 + 0x10),*(undefined8 *)(param_1[1] + 0x10));
    local_21a0 = *(undefined8 *)*param_1;
    local_2198 = *(undefined8 *)param_1[1];
    local_21a8 = ((undefined8 *)*param_1)[2];
    local_2190 = *(undefined4 *)(param_1[3] + 0x10);
    local_21b0 = local_21f8;
    iVar11 = FUN_100785f80(&local_21b0,param_3,param_4,local_2208);
    if (iVar11 == 0) break;
    FUN_1008be0c0(param_3 + 0x14,*(undefined8 *)param_1[3],param_1[4],param_5[1]);
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x20;
    *(undefined4 *)(param_3 + 0xc) = 0;
    if ((*(float *)(param_5 + 0x606) != fVar3) || (NAN(*(float *)(param_5 + 0x606)) || NAN(fVar3)))
    {
      (**(code **)(*(long *)param_1[4] + 0x50))((long *)param_1[4],param_5[1],param_5 + 0x60a);
      param_5[0x603] = local_50;
      param_5[0x602] = local_58;
      param_5[0x605] = local_40;
      param_5[0x604] = local_48;
      *(float *)(param_5 + 0x606) = fVar3;
      puVar20 = local_c0;
      puVar21 = puVar1;
      for (lVar16 = 0x17; lVar16 != 0; lVar16 = lVar16 + -1) {
        *puVar21 = *puVar20;
        puVar20 = puVar20 + (ulong)bVar24 * -2 + 1;
        puVar21 = puVar21 + (ulong)bVar24 * -2 + 1;
      }
    }
    *param_5 = uVar9;
    if ((void *)param_5[0x612] != (void *)0x0) {
      _memcpy((void *)param_5[0x612],local_2188,0x2010);
    }
  }
  *(undefined4 *)(param_4 + 0xc) = 0xfeffffee;
  iVar11 = *(int *)(lVar8 + 0x60);
  pvVar12 = _pthread_getspecific(DAT_103b88b88);
  uVar22 = iVar11 * 4 + 0x83U & 0xffffff80;
  if ((int)uVar22 <= *(int *)((long)pvVar12 + 0x10)) {
    lVar16 = *(long *)((long)pvVar12 + 0x18);
    uVar19 = lVar16 + (int)uVar22;
    if (uVar19 <= *(ulong *)((long)pvVar12 + 0x20)) {
      *(ulong *)((long)pvVar12 + 0x18) = uVar19;
      goto LAB_1008a730a;
    }
  }
  lVar16 = FUN_1008137f0(pvVar12,uVar22);
LAB_1008a730a:
  if (0 < iVar11) {
    uVar14 = (ulong)(iVar11 - 1) + 1;
    uVar17 = uVar14 & 0x1fffffff8;
    uVar19 = 0;
    if (uVar17 != 0) {
      uVar19 = 0;
      do {
        iVar18 = (int)uVar19;
        piVar2 = (int *)(lVar16 + uVar19 * 4);
        *piVar2 = iVar18;
        piVar2[1] = iVar18 + 1;
        piVar2[2] = iVar18 + 2;
        piVar2[3] = iVar18 + 3;
        piVar2 = (int *)(lVar16 + 0x10 + uVar19 * 4);
        *piVar2 = iVar18 + 4;
        piVar2[1] = iVar18 + 5;
        piVar2[2] = iVar18 + 6;
        piVar2[3] = iVar18 + 7;
        uVar19 = uVar19 + 8;
      } while (uVar17 != uVar19);
      uVar19 = uVar17;
    }
    if (uVar14 != uVar19) {
      do {
        *(int *)(lVar16 + uVar19 * 4) = (int)uVar19;
        uVar19 = uVar19 + 1;
      } while (iVar11 != (int)uVar19);
    }
  }
  *(undefined4 *)(lVar16 + (long)iVar11 * 4) = 0xffffffff;
  lVar15 = 0;
  if (lVar8 != 0) {
    lVar15 = lVar8 + 0x20;
  }
  FUN_100899470(param_3 + 0x14,param_1,lVar15,lVar16,param_5);
  pvVar12 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar12 + 0x10) < (int)uVar22) ||
      ((int)uVar22 + lVar16 != *(long *)((long)pvVar12 + 0x18))) ||
     (*(long *)((long)pvVar12 + 0x28) == lVar16)) {
    FUN_100813ba0(pvVar12,lVar16,uVar22);
  }
  else {
    *(long *)((long)pvVar12 + 0x18) = lVar16;
  }
  lVar16 = param_3 + 0x24;
LAB_1008a7401:
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x40;
  pvVar12 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = *(undefined8 **)((long)pvVar12 + 8);
  if (puVar7 < *(undefined8 **)((long)pvVar12 + 0x18)) {
    *puVar7 = "lt";
    uVar9 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar12 + 8) = puVar7 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar16 + 0xfU & 0xfffffffffffffff0;
}

