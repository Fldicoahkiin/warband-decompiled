// FUN_1007f4780  macOS 0x1007f4780

/* WARNING: Removing unreachable block (ram,0x0001007f4822) */

void FUN_1007f4780(long *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  iVar2 = (int)param_1[1];
  if (iVar2 == 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    lVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                      (*(long **)((long)pvVar3 + 0x58),0x800);
    if ((lVar4 != 0) && (lVar8 = *param_1, lVar8 != 0)) {
      if (*(int *)((long)param_1 + 0x14) != 0) {
        iVar1 = (int)param_1[2];
        iVar2 = *(int *)((long)param_1 + 0xc);
        if (iVar2 < iVar1) {
          lVar8 = lVar8 + (long)iVar2 * 0x100;
          lVar7 = lVar4;
          iVar1 = *(int *)((long)param_1 + 0x14);
        }
        else {
          iVar5 = (int)param_1[1] - iVar2;
          FUN_10080c4b0(lVar4,lVar8 + (long)iVar2 * 0x100,iVar5 * 0x100);
          lVar7 = (long)iVar5 * 0x100 + lVar4;
          lVar8 = *param_1;
        }
        FUN_10080c4b0(lVar7,lVar8,iVar1 << 8);
      }
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x14);
    }
    lVar8 = param_1[1];
    if ((int)lVar8 != 0) {
      lVar7 = *param_1;
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
                (*(long **)((long)pvVar3 + 0x58),lVar7,(int)lVar8 << 8);
    }
    *param_1 = lVar4;
    *(undefined4 *)(param_1 + 1) = 8;
  }
  else if (iVar2 < iVar2 * 2) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    lVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                      (*(long **)((long)pvVar3 + 0x58),iVar2 << 9);
    if ((lVar4 != 0) && (lVar8 = *param_1, lVar8 != 0)) {
      if (*(int *)((long)param_1 + 0x14) != 0) {
        iVar5 = (int)param_1[2];
        iVar1 = *(int *)((long)param_1 + 0xc);
        if (iVar1 < iVar5) {
          lVar8 = lVar8 + (long)iVar1 * 0x100;
          lVar7 = lVar4;
          iVar5 = *(int *)((long)param_1 + 0x14);
        }
        else {
          iVar6 = (int)param_1[1] - iVar1;
          FUN_10080c4b0(lVar4,lVar8 + (long)iVar1 * 0x100,iVar6 * 0x100);
          lVar7 = (long)iVar6 * 0x100 + lVar4;
          lVar8 = *param_1;
        }
        FUN_10080c4b0(lVar7,lVar8,iVar5 << 8);
      }
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x14);
    }
    lVar8 = param_1[1];
    if ((int)lVar8 != 0) {
      lVar7 = *param_1;
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
                (*(long **)((long)pvVar3 + 0x58),lVar7,(int)lVar8 << 8);
    }
    *param_1 = lVar4;
    *(int *)(param_1 + 1) = iVar2 * 2;
  }
  return;
}

