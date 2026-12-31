// FUN_1007c6340  macOS 0x1007c6340

void FUN_1007c6340(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db8980;
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  param_1[3] = *(undefined8 *)(param_2 + 0x18);
  *param_1 = &PTR_FUN_100db7980;
  param_1[4] = 0;
  param_1[5] = 0x8000000000000000;
  lVar9 = *(long *)(param_2 + 0x30);
  uVar7 = 0;
  if (lVar9 == 0) {
    lVar9 = 0;
  }
  else if (0xffff < *(uint *)(lVar9 + 8)) {
    do {
      uVar7 = *(uint *)(lVar9 + 8);
      cVar5 = _OSAtomicCompareAndSwap32
                        (uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,(uint *)(lVar9 + 8));
    } while (cVar5 == '\0');
    lVar9 = *(long *)(param_2 + 0x30);
    uVar7 = *(uint *)((long)param_1 + 0x2c) & 0x3fffffff;
  }
  plVar1 = param_1 + 4;
  param_1[6] = lVar9;
  iVar8 = *(int *)(param_2 + 0x28);
  if ((int)uVar7 < iVar8) {
    iVar6 = uVar7 * 2;
    if ((int)(uVar7 * 2) < iVar8) {
      iVar6 = iVar8;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar6,8);
  }
  lVar9 = (long)iVar8;
  iVar6 = *(int *)(param_1 + 5);
  if (0 < iVar6 - iVar8) {
    lVar3 = param_1[4];
    lVar11 = (long)(iVar6 - iVar8);
    do {
      lVar2 = lVar11 + -1 + lVar9;
      plVar4 = *(long **)(lVar3 + lVar2 * 8);
      if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
        do {
          uVar7 = *(uint *)(plVar4 + 1);
          uVar10 = uVar7 + 0xffff & 0xffff;
          cVar5 = _OSAtomicCompareAndSwap32(uVar7,uVar7 & 0xffff0000 | uVar10,plVar4 + 1);
        } while (cVar5 == '\0');
        if (uVar10 == 0) {
          (**(code **)(*plVar4 + 0x20))(plVar4);
        }
      }
      lVar11 = lVar11 + -1;
      *(undefined8 *)(lVar3 + lVar2 * 8) = 0;
    } while (0 < (int)lVar11);
    iVar6 = *(int *)(param_1 + 5);
  }
  if (0 < iVar8 - iVar6) {
    _memset((void *)(*plVar1 + (long)iVar6 * 8),0,(ulong)((iVar8 - iVar6) - 1) * 8 + 8);
  }
  *(int *)(param_1 + 5) = iVar8;
  while (0 < iVar8) {
    lVar3 = *plVar1;
    lVar11 = *(long *)(param_2 + 0x20);
    lVar2 = *(long *)(lVar11 + -8 + lVar9 * 8);
    if ((lVar2 != 0) && (0xffff < *(uint *)(lVar2 + 8))) {
      do {
        uVar7 = *(uint *)(lVar2 + 8);
        cVar5 = _OSAtomicCompareAndSwap32
                          (uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,(uint *)(lVar2 + 8));
      } while (cVar5 == '\0');
    }
    plVar4 = *(long **)(lVar3 + -8 + lVar9 * 8);
    if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
      do {
        uVar7 = *(uint *)(plVar4 + 1);
        uVar10 = uVar7 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar7,uVar7 & 0xffff0000 | uVar10,plVar4 + 1);
      } while (cVar5 == '\0');
      if (uVar10 == 0) {
        (**(code **)(*plVar4 + 0x20))(plVar4);
      }
    }
    *(undefined8 *)(lVar3 + -8 + lVar9 * 8) = *(undefined8 *)(lVar11 + -8 + lVar9 * 8);
    lVar9 = lVar9 + -1;
    iVar8 = (int)lVar9;
  }
  return;
}

