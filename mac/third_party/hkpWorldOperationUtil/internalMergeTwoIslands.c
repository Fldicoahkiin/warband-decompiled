// hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorld*, hkpSimulationIsland*, hkpSimulationIsland*)  macOS 0x1007aea00

void FUN_1007aea00(long param_1,long *param_2,long *param_3)

{
  int *piVar1;
  ulong uVar2;
  ushort uVar3;
  long lVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  long *plVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  int iVar14;
  int iVar15;
  
  if (((int)param_3[0xd] < (int)param_2[0xd]) ||
     (((int)param_3[0xd] <= (int)param_2[0xd] &&
      (*(ushort *)((long)param_2 + 0x2c) <= *(ushort *)((long)param_3 + 0x2c))))) {
    plVar13 = param_2;
  }
  else {
    plVar13 = param_3;
    param_3 = param_2;
  }
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  uVar3 = *(ushort *)((long)plVar13 + 0x31);
  bVar6 = 1;
  bVar7 = 1;
  if ((uVar3 & 0x100) == 0) {
    bVar7 = *(byte *)((long)param_3 + 0x32) & 1;
  }
  if ((uVar3 & 0x400) == 0) {
    bVar6 = (*(byte *)((long)param_3 + 0x32) & 4) >> 2;
  }
  if (bVar7 != 0) {
    if ((uVar3 & 0x100) == 0) {
      *(ushort *)((long)plVar13 + 0x31) = uVar3 & 0xf3ff | 0x400;
      plVar9 = plVar13;
    }
    else {
      if ((*(ushort *)((long)param_3 + 0x31) & 0x100) != 0) goto LAB_1007aeab1;
      *(ushort *)((long)param_3 + 0x31) = *(ushort *)((long)param_3 + 0x31) & 0xf3ff | 0x400;
      plVar9 = param_3;
    }
    FUN_1007aee80(param_1,plVar9,0);
  }
LAB_1007aeab1:
  *(ushort *)((long)plVar13 + 0x31) =
       *(ushort *)((long)plVar13 + 0x31) & 0xfff3 |
       (*(ushort *)((long)param_3 + 0x31) | *(ushort *)((long)plVar13 + 0x31)) & 4;
  FUN_1007babf0(plVar13);
  FUN_1007babf0(param_3);
  FUN_1007babf0(*(undefined8 *)(param_1 + 0x30));
  FUN_1008bcd10(plVar13 + 0x13,param_3 + 0x13);
  FUN_1008bcd10(plVar13 + 0xf,param_3 + 0xf);
  uVar12 = *(uint *)(plVar13 + 0xd);
  iVar14 = (int)param_3[0xd] + uVar12;
  uVar11 = *(uint *)((long)plVar13 + 0x6c) & 0x3fffffff;
  if ((int)uVar11 < iVar14) {
    iVar15 = uVar11 * 2;
    if (iVar15 < iVar14) {
      iVar15 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar13 + 0xc,iVar15,8);
  }
  *(int *)(plVar13 + 0xd) = iVar14;
  if (0 < (int)param_3[0xd]) {
    lVar8 = 0;
    do {
      uVar2 = (ulong)uVar12 + lVar8;
      *(undefined8 *)(plVar13[0xc] + (uVar2 & 0xffff) * 8) =
           *(undefined8 *)(param_3[0xc] + lVar8 * 8);
      *(long **)(*(long *)(param_3[0xc] + lVar8 * 8) + 0x128) = plVar13;
      *(short *)(*(long *)(param_3[0xc] + lVar8 * 8) + 0xf4) = (short)uVar2;
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < (int)param_3[0xd]);
  }
  iVar14 = (int)plVar13[10];
  iVar15 = (int)param_3[10] + iVar14;
  uVar12 = *(uint *)((long)plVar13 + 0x54) & 0x3fffffff;
  if ((int)uVar12 < iVar15) {
    iVar5 = uVar12 * 2;
    if (iVar5 < iVar15) {
      iVar5 = iVar15;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar13 + 9,iVar5,8);
  }
  *(int *)(plVar13 + 10) = iVar15;
  iVar15 = (int)param_3[10];
  if (0 < iVar15) {
    lVar8 = 0;
    do {
      lVar4 = *(long *)(param_3[9] + lVar8 * 8);
      if (lVar4 != 0) {
        *(long *)(plVar13[9] + (long)iVar14 * 8) = lVar4;
        *(long **)(*(long *)(plVar13[9] + (long)iVar14 * 8) + 0x18) = plVar13;
        iVar14 = iVar14 + 1;
        iVar15 = (int)param_3[10];
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar15);
  }
  uVar12 = *(uint *)((long)plVar13 + 0x54) & 0x3fffffff;
  if ((int)uVar12 < iVar14) {
    iVar15 = uVar12 * 2;
    if (iVar15 < iVar14) {
      iVar15 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar13 + 9,iVar15,8);
  }
  *(int *)(plVar13 + 10) = iVar14;
  iVar14 = (int)param_3[0xd];
  if (0 < iVar14) {
    lVar8 = 0;
    do {
      lVar4 = *(long *)(param_3[0xc] + lVar8 * 8);
      uVar3 = *(ushort *)(lVar4 + 0x100);
      uVar12 = (uint)uVar3;
      if (uVar3 != 0) {
        plVar9 = *(long **)(lVar4 + 0xf8);
        do {
          uVar12 = uVar12 - 1;
          *(long **)(*plVar9 + 0x10) = plVar13;
          plVar9 = plVar9 + 10;
        } while (0 < (int)uVar12);
        iVar14 = (int)param_3[0xd];
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar14);
  }
  FUN_1007babc0(plVar13,param_3);
  *(int *)(plVar13 + 5) = (int)plVar13[5] + (int)param_3[5];
  *(undefined4 *)(param_3 + 5) = 0;
  plVar9 = (long *)(param_1 + 0x40);
  if ((*(byte *)((long)param_3 + 0x32) & 1) == 0) {
    plVar9 = (long *)(param_1 + 0x50);
  }
  uVar3 = *(ushort *)((long)param_3 + 0x2c);
  iVar14 = (int)plVar9[1];
  if ((int)(uint)uVar3 < iVar14 + -1) {
    *(undefined8 *)(*plVar9 + (ulong)uVar3 * 8) = *(undefined8 *)(*plVar9 + (long)(iVar14 + -1) * 8)
    ;
    *(ushort *)(*(long *)(*plVar9 + (ulong)uVar3 * 8) + 0x2c) = uVar3;
    iVar14 = (int)plVar9[1];
  }
  *(int *)(plVar9 + 1) = iVar14 + -1;
  uVar3 = *(ushort *)((long)plVar13 + 0x31);
  bVar7 = 1;
  bVar10 = 1;
  if ((uVar3 & 1) == 0) {
    bVar10 = *(byte *)((long)param_3 + 0x31) & 1;
  }
  *(ushort *)((long)plVar13 + 0x31) = uVar3 & 0xfffc | (ushort)bVar10;
  if ((uVar3 & 0x10) == 0) {
    bVar7 = (*(byte *)((long)param_3 + 0x31) & 0x10) >> 4;
  }
  *(ushort *)((long)plVar13 + 0x31) =
       (ushort)bVar6 << 10 | (ushort)bVar7 << 4 | uVar3 & 0xf3cc | (ushort)bVar10;
  if (*(short *)((long)param_3 + 0x2e) == -1) {
LAB_1007aedcc:
    if (param_3 == (long *)0x0) goto LAB_1007aedda;
  }
  else {
    _pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x128));
    if (*(short *)((long)plVar13 + 0x2e) == -1) {
      *(undefined2 *)((long)plVar13 + 0x2e) = *(undefined2 *)(param_1 + 0x68);
      uVar12 = *(uint *)(param_1 + 0x68);
      if (uVar12 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 0x60,8);
        uVar12 = *(uint *)(param_1 + 0x68);
      }
      *(long **)(*(long *)(param_1 + 0x60) + (long)(int)uVar12 * 8) = plVar13;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    }
    _pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
    if ((ulong)*(ushort *)((long)param_3 + 0x2e) == 0xffff) goto LAB_1007aedcc;
    *(undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)*(ushort *)((long)param_3 + 0x2e) * 8) = 0;
    *(undefined2 *)((long)param_3 + 0x2e) = 0xffff;
  }
  (**(code **)(*param_3 + 8))(param_3);
LAB_1007aedda:
  if ((*(byte *)((long)plVar13 + 0x32) & 1) != 0) {
    uVar3 = *(ushort *)((long)plVar13 + 0x2c);
    if (((ulong)uVar3 != 0) &&
       (lVar8 = **(long **)(param_1 + 0x40), *(int *)(lVar8 + 0x68) < (int)plVar13[0xd])) {
      *(undefined2 *)((long)plVar13 + 0x2c) = 0;
      *(ushort *)(lVar8 + 0x2c) = uVar3;
      **(undefined8 **)(param_1 + 0x40) = plVar13;
      *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar3 * 8) = lVar8;
    }
  }
  FUN_1007bfe40(param_1,plVar13);
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_1007c1bc0(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      FUN_1007c1be0(param_1);
      return;
    }
  }
  return;
}

