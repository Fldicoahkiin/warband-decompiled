// hkpCollectionCollectionAgent3::process_gatherShapeKeys(hkpAgent3ProcessInput const&, hkpShapeContainer const*, hkpShapeContainer const*, hkpShapeKeyPair*)  macOS 0x1008878d0

int FUN_1008878d0(long *param_1,long *param_2,long *param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  long local_2850;
  long *local_2848;
  long local_2828;
  long local_2820;
  undefined4 local_2810 [2];
  uint local_2808;
  uint local_2804;
  uint local_2800;
  undefined4 local_27fc;
  undefined1 local_27f8 [32];
  undefined4 local_27d8 [2048];
  undefined1 local_7d8 [512];
  undefined1 local_5d8 [512];
  undefined1 local_3d8 [512];
  undefined1 local_1d8 [416];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "LtCollColl3";
    puVar2[2] = "StInit";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 3;
  }
  plVar10 = (long *)*param_1;
  plVar3 = (long *)param_1[1];
  uVar18 = *(uint *)(*(long *)param_1[3] + 0x220 + (ulong)*(byte *)(*plVar10 + 0xc) * 4) & 0x400000;
  uVar14 = *(uint *)(*(long *)param_1[3] + 0x220 + (ulong)*(byte *)(*plVar3 + 0xc) * 4) & 0x400000;
  uVar13 = uVar18 >> 0x16 ^ 1;
  bVar20 = SUB41(uVar13,0);
  if (uVar14 == 0x400000 && uVar13 == 0) {
    if (plVar10[3] == 0) {
      bVar20 = plVar10[0xb] != 0;
    }
    else {
      bVar20 = false;
    }
    if (plVar3[3] == 0) {
      if ((plVar3[0xb] != 0) == bVar20) goto LAB_1008879ce;
    }
    else if (bVar20 == false) {
LAB_1008879ce:
      lVar17 = FUN_10088e4c0(plVar10,local_5d8);
      lVar9 = FUN_10088e4c0(param_1[1],local_7d8);
      if (lVar17 == 0) {
        bVar20 = false;
      }
      else {
        bVar20 = *(char *)(lVar17 + 0xc) == '\b';
      }
      if (lVar9 == 0) {
        bVar21 = false;
      }
      else {
        bVar21 = *(char *)(lVar9 + 0xc) == '\b';
        if ((bVar20 & bVar21) == 1) {
          bVar20 = (int)(*(int *)(lVar17 + 0x30) - (uint)*(ushort *)(lVar17 + 0x3a)) <=
                   (int)(*(int *)(lVar9 + 0x30) - (uint)*(ushort *)(lVar9 + 0x3a));
          goto LAB_100887a91;
        }
      }
      if ((bVar21 | bVar20) != 1) {
        bVar20 = *(float *)(*(long *)(*param_1 + 0x10) + 0xa0) <=
                 *(float *)(*(long *)(param_1[1] + 0x10) + 0xa0);
      }
    }
  }
LAB_100887a91:
  local_2848 = param_3;
  if (uVar14 == 0 && uVar18 == 0) {
    uVar13 = (**(code **)(*param_2 + 0x10))(param_2);
    lVar17 = *param_1;
    if ((((*(long *)(lVar17 + 0x18) == 0) && (*(long *)(lVar17 + 0x58) != 0)) &&
        (*(uint *)(lVar17 + 0x30) <= *(uint *)(lVar17 + 0x40))) &&
       ((int)uVar13 < (int)(uint)*(ushort *)(lVar17 + 0x50))) {
      uVar13 = (uint)*(ushort *)(lVar17 + 0x50);
    }
    iVar19 = uVar13 + 4;
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    uVar13 = iVar19 * 0x20 + 0x7fU & 0xffffff80;
    if (*(int *)((long)pvVar8 + 0x10) < (int)uVar13) {
LAB_100887bb3:
      local_2828 = FUN_1008137f0(pvVar8);
    }
    else {
      local_2828 = *(long *)((long)pvVar8 + 0x18);
      uVar11 = (int)uVar13 + local_2828;
      if (*(ulong *)((long)pvVar8 + 0x20) < uVar11) goto LAB_100887bb3;
      *(ulong *)((long)pvVar8 + 0x18) = uVar11;
    }
    iVar6 = FUN_1008882c0(*param_1,param_1[2],param_2,param_1[3],local_2828);
    local_2820 = *param_1;
    local_2850 = param_1[1];
LAB_100887f08:
    if (iVar6 == 0) {
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      if (*(int *)((long)pvVar8 + 0x10) < 0x80) {
LAB_100887fd6:
        lVar17 = FUN_1008137f0(pvVar8,0x80);
      }
      else {
        lVar17 = *(long *)((long)pvVar8 + 0x18);
        if (*(ulong *)((long)pvVar8 + 0x20) < lVar17 + 0x80U) goto LAB_100887fd6;
        *(ulong *)((long)pvVar8 + 0x18) = lVar17 + 0x80U;
      }
      iVar15 = 0;
      uVar13 = 0x80;
      goto LAB_100888052;
    }
  }
  else {
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar2 = "StQueryTree";
      uVar4 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
    }
    if (bVar20 == false) {
      local_2808 = *(uint *)(param_1 + 0x10) ^ 0x80000000;
      local_2804 = *(uint *)((long)param_1 + 0x84) ^ 0x80000000;
      local_2800 = *(uint *)(param_1 + 0x11) ^ 0x80000000;
      local_27fc = *(undefined4 *)((long)param_1 + 0x8c);
      iVar6 = FUN_10088dea0(param_1[1],*param_1,param_1 + 6,&local_2808,param_1[3],0,local_27d8,
                            0x800);
      local_2820 = *param_1;
      local_2850 = param_1[1];
      param_3 = param_2;
    }
    else {
      FUN_100804610(local_3d8,param_1 + 6);
      iVar6 = FUN_10088dea0(*param_1,param_1[1],local_3d8,param_1 + 0x10,param_1[3],0,local_27d8,
                            0x800);
      local_2850 = *param_1;
      local_2820 = param_1[1];
      local_2848 = param_2;
    }
    iVar19 = iVar6 + 4;
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    uVar13 = iVar19 * 0x20 + 0x7fU & 0xffffff80;
    if (*(int *)((long)pvVar8 + 0x10) < (int)uVar13) {
LAB_100887c9a:
      local_2828 = FUN_1008137f0(pvVar8);
    }
    else {
      local_2828 = *(long *)((long)pvVar8 + 0x18);
      uVar11 = (int)uVar13 + local_2828;
      if (*(ulong *)((long)pvVar8 + 0x20) < uVar11) goto LAB_100887c9a;
      *(ulong *)((long)pvVar8 + 0x18) = uVar11;
    }
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar2 = "StCalcAABBs";
      uVar4 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
    }
    iVar15 = *(int *)(*(long *)(param_1[3] + 0x70) + 0x10);
    if (iVar15 != 0) {
      lVar17 = local_2820;
      do {
        lVar9 = lVar17;
        lVar17 = *(long *)(lVar9 + 0x18);
      } while (lVar17 != 0);
      FUN_100804f60(*(undefined8 *)(lVar9 + 0x10),local_1d8);
    }
    if (0 < iVar6) {
      puVar12 = local_27d8;
      if (iVar15 == 0) {
        lVar17 = local_2828;
        iVar15 = iVar6;
        do {
          uVar1 = *puVar12;
          plVar10 = (long *)(**(code **)(*param_3 + 0x30))(param_3,uVar1,local_3d8);
          (**(code **)(*plVar10 + 0x30))
                    (*(undefined4 *)(param_1[3] + 0x10),plVar10,*(undefined8 *)(local_2820 + 0x10),
                     local_27f8);
          lVar9 = param_1[3];
          FUN_100878a40(local_27f8,lVar9 + 0x30,lVar9 + 0x40,lVar9 + 0x50,lVar17);
          *(undefined4 *)(lVar17 + 0xc) = uVar1;
          puVar12 = puVar12 + 1;
          lVar17 = lVar17 + 0x20;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      else {
        lVar17 = local_2828;
        iVar15 = iVar6;
        do {
          uVar1 = *puVar12;
          plVar10 = (long *)(**(code **)(*param_3 + 0x30))(param_3,uVar1,local_3d8);
          (**(code **)(*plVar10 + 0x30))
                    (*(undefined4 *)(param_1[3] + 0x10),plVar10,*(undefined8 *)(local_2820 + 0x10),
                     local_27f8);
          FUN_1007b1a80(local_1d8,local_27f8,local_27f8);
          lVar9 = param_1[3];
          FUN_100878a40(local_27f8,lVar9 + 0x30,lVar9 + 0x40,lVar9 + 0x50,lVar17);
          *(undefined4 *)(lVar17 + 0xc) = uVar1;
          puVar12 = puVar12 + 1;
          lVar17 = lVar17 + 0x20;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
    }
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar2 = "StSortAABBs";
      uVar4 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
    }
    if (iVar6 < 2) goto LAB_100887f08;
    hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>
              (local_2828,0,iVar6 + -1);
  }
  uVar13 = (**(code **)(*local_2848 + 0x10))(local_2848);
  if (((*(long *)(local_2850 + 0x18) == 0) && (*(long *)(local_2850 + 0x58) != 0)) &&
     (*(uint *)(local_2850 + 0x30) <= *(uint *)(local_2850 + 0x40))) {
    if ((int)uVar13 < (int)(uint)*(ushort *)(local_2850 + 0x50)) {
      uVar13 = (uint)*(ushort *)(local_2850 + 0x50);
    }
  }
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  uVar13 = uVar13 * 0x20 + 0xff & 0xffffff80;
  if (*(int *)((long)pvVar8 + 0x10) < (int)uVar13) {
LAB_100887f98:
    lVar17 = FUN_1008137f0(pvVar8,uVar13);
  }
  else {
    lVar17 = *(long *)((long)pvVar8 + 0x18);
    if (*(ulong *)((long)pvVar8 + 0x20) < (ulong)((int)uVar13 + lVar17)) goto LAB_100887f98;
    *(long *)((long)pvVar8 + 0x18) = (int)uVar13 + lVar17;
  }
  iVar15 = FUN_1008882c0(local_2850,0,local_2848,param_1[3],lVar17);
LAB_100888052:
  iVar7 = iVar6 + -1;
  puVar12 = (undefined4 *)((long)iVar6 * 0x20 + local_2828);
  do {
    *puVar12 = 0xffffffff;
    iVar7 = iVar7 + 1;
    puVar12 = puVar12 + 8;
  } while (iVar7 < iVar6 + 3);
  iVar7 = iVar15 + -1;
  puVar12 = (undefined4 *)((long)iVar15 * 0x20 + lVar17);
  do {
    *puVar12 = 0xffffffff;
    iVar7 = iVar7 + 1;
    puVar12 = puVar12 + 8;
  } while (iVar7 < iVar15 + 3);
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "St1-Axis";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  local_2810[0] = 0;
  if (local_2820 == *param_1) {
    lVar9 = lVar17;
    lVar16 = local_2828;
    iVar7 = iVar15;
  }
  else {
    lVar9 = local_2828;
    lVar16 = lVar17;
    iVar7 = iVar6;
    iVar6 = iVar15;
  }
  iVar6 = FUN_1007f0980(lVar16,iVar6,lVar9,iVar7,param_4,0x7ff,local_2810);
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar8 + 0x10) < (int)uVar13) ||
      ((int)uVar13 + lVar17 != *(long *)((long)pvVar8 + 0x18))) ||
     (*(long *)((long)pvVar8 + 0x28) == lVar17)) {
    FUN_100813ba0(pvVar8,lVar17,uVar13);
  }
  else {
    *(long *)((long)pvVar8 + 0x18) = lVar17;
  }
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  puVar5 = PTR____stack_chk_guard_100c10798;
  uVar13 = iVar19 * 0x20 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar8 + 0x10) < (int)uVar13) ||
      ((int)uVar13 + local_2828 != *(long *)((long)pvVar8 + 0x18))) ||
     (*(long *)((long)pvVar8 + 0x28) == local_2828)) {
    FUN_100813ba0(pvVar8,local_2828,uVar13);
  }
  else {
    *(long *)((long)pvVar8 + 0x18) = local_2828;
  }
  if (iVar6 != 0) {
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar2 = "StSortKeyPairs";
      uVar4 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
    }
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar2 = "MiNumKeyPairs";
      *(float *)(puVar2 + 1) = (float)iVar6;
      *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
    }
    if (1 < iVar6) {
      hkAlgorithm::quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair>>
                (param_4,0,iVar6 + -1);
    }
  }
  *(undefined4 *)(param_4 + (long)iVar6 * 8) = 0xffffffff;
  *(undefined4 *)(param_4 + 4 + (long)iVar6 * 8) = 0xffffffff;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "lt";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  if (*(long *)puVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar6;
}

