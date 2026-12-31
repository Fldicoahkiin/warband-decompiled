// FUN_1007824e0  macOS 0x1007824e0

void FUN_1007824e0(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_3 + 0x10);
  if (*(long *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_4 + 1) = 0;
    goto LAB_10078262f;
  }
  if (*(int *)(param_4 + 1) == 0) goto LAB_10078262f;
  iVar3 = (**(code **)(**(long **)(param_1 + 0x28) + 0x10))(*(long **)(param_1 + 0x28),*param_4);
  if (0 < iVar3) {
    iVar7 = iVar3;
    do {
      *(undefined1 *)
       (*(long *)(param_2 + 0x18) +
       (long)((*(int *)(param_2 + 0xc) + -1) - *(int *)(param_2 + 0x10))) = 0xcd;
      iVar4 = *(int *)(param_2 + 0x10) + 1;
      *(int *)(param_2 + 0x10) = iVar4;
      if (*(int *)(param_2 + 0xc) <= iVar4) {
        FUN_10077caf0(param_2);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = iVar3 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar5 + 0x10) < (int)uVar8) {
LAB_10078259d:
    lVar6 = FUN_1008137f0(pvVar5,uVar8);
  }
  else {
    lVar6 = *(long *)((long)pvVar5 + 0x18);
    uVar1 = lVar6 + (int)uVar8;
    if (*(ulong *)((long)pvVar5 + 0x20) < uVar1) goto LAB_10078259d;
    *(ulong *)((long)pvVar5 + 0x18) = uVar1;
  }
  (**(code **)(**(long **)(param_1 + 0x28) + 0x18))
            (*(long **)(param_1 + 0x28),*param_4,*(undefined4 *)(param_4 + 1),lVar6);
  FUN_10080c4b0((long)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x10)) +
                *(long *)(param_2 + 0x18),lVar6,iVar3);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar8) ||
      ((int)uVar8 + lVar6 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == lVar6)) {
    FUN_100813ba0(pvVar5,lVar6,uVar8);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar6;
  }
LAB_10078262f:
  iVar3 = *(int *)(param_3 + 0x10);
  iVar9 = (-iVar9 & 3U) + iVar3;
  if (0 < iVar9) {
    do {
      *(undefined1 *)
       (*(long *)(param_2 + 0x18) +
       (long)((*(int *)(param_2 + 0xc) + -1) - *(int *)(param_2 + 0x10))) = 0xcd;
      iVar3 = *(int *)(param_2 + 0x10) + 1;
      *(int *)(param_2 + 0x10) = iVar3;
      if (*(int *)(param_2 + 0xc) <= iVar3) {
        FUN_10077caf0(param_2);
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar3 = *(int *)(param_3 + 0x10);
  }
  FUN_10080c4b0((long)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x10)) +
                *(long *)(param_2 + 0x18),
                (long)(*(int *)(param_3 + 0xc) - iVar3) + *(long *)(param_3 + 0x18));
  FUN_10077ccd0(param_3);
  if (0 < *(int *)(param_3 + 0x28)) {
    iVar9 = *(int *)(param_2 + 0x10);
    iVar3 = *(int *)(param_3 + 0x10);
    lVar6 = 0;
    do {
      uVar8 = *(uint *)(param_2 + 0x28);
      if (uVar8 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2 + 0x20,8);
        uVar8 = *(uint *)(param_2 + 0x28);
      }
      *(uint *)(param_2 + 0x28) = uVar8 + 1;
      lVar2 = *(long *)(param_2 + 0x20);
      *(undefined4 *)(lVar2 + 4 + (long)(int)uVar8 * 8) =
           *(undefined4 *)(*(long *)(param_3 + 0x20) + 4 + lVar6 * 8);
      *(int *)(lVar2 + (long)(int)uVar8 * 8) =
           *(int *)(*(long *)(param_3 + 0x20) + lVar6 * 8) + (iVar9 - iVar3);
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < *(int *)(param_3 + 0x28));
  }
  FUN_10077ccd0(param_2);
  return;
}

