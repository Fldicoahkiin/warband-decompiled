// hkpCollectionCollectionAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x1008872c0

/* WARNING: Removing unreachable block (ram,0x000100887557) */

long FUN_1008872c0(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined8 local_c8 [2];
  undefined8 local_b8;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar14 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar14 = "LtProcessCollColl";
    puVar14[2] = "StInit";
    uVar6 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar5 + 8) = puVar14 + 3;
  }
  uVar6 = (**(code **)(**(long **)*param_1 + 0x80))();
  uVar7 = (**(code **)(**(long **)param_1[1] + 0x80))();
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar8 + 0x10) < 0x4000) {
LAB_100887389:
    lVar9 = FUN_1008137f0(pvVar8,0x4000);
  }
  else {
    lVar9 = *(long *)((long)pvVar8 + 0x18);
    if (*(ulong *)((long)pvVar8 + 0x20) < lVar9 + 0x4000U) goto LAB_100887389;
    *(ulong *)((long)pvVar8 + 0x18) = lVar9 + 0x4000U;
  }
  puVar14 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar14 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar14 = "Stquery";
    uVar3 = rdtsc();
    *(int *)(puVar14 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar14 + 2;
  }
  uVar4 = FUN_1008878d0(param_1,uVar6,uVar7,lVar9);
  uVar18 = (ulong)uVar4;
  if ((int)uVar4 < 0) {
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    if (((*(int *)((long)pvVar8 + 0x10) < 0x4000) ||
        (lVar9 + 0x4000 != *(long *)((long)pvVar8 + 0x18))) ||
       (*(long *)((long)pvVar8 + 0x28) == lVar9)) {
      FUN_100813ba0(pvVar8,lVar9,0x4000);
    }
    else {
      *(long *)((long)pvVar8 + 0x18) = lVar9;
    }
    puVar14 = *(undefined8 **)((long)pvVar5 + 8);
    if (*(undefined8 **)((long)pvVar5 + 0x18) <= puVar14) goto LAB_100887701;
    *puVar14 = "lt";
    uVar6 = rdtsc();
    uVar1 = (undefined4)uVar6;
  }
  else {
    puVar14 = *(undefined8 **)((long)pvVar5 + 8);
    if (param_1[2] == 0) {
      if (puVar14 < *(undefined8 **)((long)pvVar5 + 0x18)) {
        *puVar14 = "Stprocess";
        uVar3 = rdtsc();
        *(int *)(puVar14 + 1) = (int)uVar3;
        *(undefined8 **)((long)pvVar5 + 8) = puVar14 + 2;
      }
      FUN_10089ad20(param_3 + 8,param_1,uVar6,uVar7,lVar9,param_5);
    }
    else {
      if (puVar14 < *(undefined8 **)((long)pvVar5 + 0x18)) {
        *puVar14 = "Stshrink";
        uVar6 = rdtsc();
        *(int *)(puVar14 + 1) = (int)uVar6;
        *(undefined8 **)((long)pvVar5 + 8) = puVar14 + 2;
      }
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      uVar16 = uVar4 * 4 + 0x83 & 0xffffff80;
      if (*(int *)((long)pvVar8 + 0x10) < (int)uVar16) {
LAB_100887442:
        uVar10 = FUN_1008137f0(pvVar8);
      }
      else {
        uVar10 = *(ulong *)((long)pvVar8 + 0x18);
        uVar15 = uVar10 + (long)(int)uVar16;
        if (*(ulong *)((long)pvVar8 + 0x20) < uVar15) goto LAB_100887442;
        *(ulong *)((long)pvVar8 + 0x18) = uVar15;
      }
      uVar12 = uVar18 + 1 & 0x1fffffffc;
      uVar15 = 0;
      if ((uVar12 != 0) &&
         ((lVar9 + 4 + uVar18 * 8 < uVar10 || (uVar15 = 0, uVar10 + uVar18 * 4 < lVar9 + 4U)))) {
        uVar15 = 0;
        do {
          auVar19._8_4_ = (int)uVar15;
          auVar19._0_8_ = uVar15;
          auVar19._12_4_ = (int)(uVar15 >> 0x20);
          uVar1 = *(undefined4 *)(lVar9 + 4 + (uVar15 + 2) * 8);
          uVar2 = *(undefined4 *)(lVar9 + 4 + (uVar15 + 3) * 8);
          puVar14 = (undefined8 *)(uVar10 + uVar15 * 4);
          *puVar14 = CONCAT44(*(undefined4 *)(lVar9 + 4 + (auVar19._8_8_ + 1) * 8),
                              *(undefined4 *)(lVar9 + 4 + uVar15 * 8));
          *(undefined4 *)(puVar14 + 1) = uVar1;
          *(undefined4 *)((long)puVar14 + 0xc) = uVar2;
          uVar15 = uVar15 + 4;
        } while (uVar12 != uVar15);
        uVar15 = uVar12;
      }
      if (uVar18 + 1 != uVar15) {
        puVar11 = (undefined4 *)(uVar10 + uVar15 * 4);
        puVar13 = (undefined4 *)(lVar9 + 4 + uVar15 * 8);
        iVar17 = (uVar4 + 1) - (int)uVar15;
        do {
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 2;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
      _memcpy(local_c8,param_1,0x90);
      local_c8[0] = param_1[2];
      local_b8 = 0;
      puVar14 = *(undefined8 **)((long)pvVar5 + 8);
      if (puVar14 < *(undefined8 **)((long)pvVar5 + 0x18)) {
        *puVar14 = "Stprocess";
        uVar6 = rdtsc();
        *(int *)(puVar14 + 1) = (int)uVar6;
        *(undefined8 **)((long)pvVar5 + 8) = puVar14 + 2;
      }
      FUN_100899470(param_3 + 8,local_c8,uVar7,uVar10,param_5);
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      if (((*(int *)((long)pvVar8 + 0x10) < (int)uVar16) ||
          ((long)(int)uVar16 + uVar10 != *(long *)((long)pvVar8 + 0x18))) ||
         (*(ulong *)((long)pvVar8 + 0x28) == uVar10)) {
        FUN_100813ba0(pvVar8,uVar10);
      }
      else {
        *(ulong *)((long)pvVar8 + 0x18) = uVar10;
      }
    }
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    if (((*(int *)((long)pvVar8 + 0x10) < 0x4000) ||
        (lVar9 + 0x4000 != *(long *)((long)pvVar8 + 0x18))) ||
       (*(long *)((long)pvVar8 + 0x28) == lVar9)) {
      FUN_100813ba0(pvVar8,lVar9,0x4000);
    }
    else {
      *(long *)((long)pvVar8 + 0x18) = lVar9;
    }
    puVar14 = *(undefined8 **)((long)pvVar5 + 8);
    if (*(undefined8 **)((long)pvVar5 + 0x18) <= puVar14) goto LAB_100887701;
    *puVar14 = "lt";
    uVar6 = rdtsc();
    uVar1 = (undefined4)uVar6;
  }
  *(undefined4 *)(puVar14 + 1) = uVar1;
  *(undefined8 **)((long)pvVar5 + 8) = puVar14 + 2;
LAB_100887701:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3 + 0x20;
}

