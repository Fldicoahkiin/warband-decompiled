// FUN_100818560  macOS 0x100818560

/* WARNING: Removing unreachable block (ram,0x0001008185fd) */

void FUN_100818560(long *param_1)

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
                      (*(long **)((long)pvVar3 + 0x58),0x40);
    if ((lVar4 != 0) && (lVar7 = *param_1, lVar7 != 0)) {
      if (*(int *)((long)param_1 + 0x14) != 0) {
        iVar1 = (int)param_1[2];
        iVar2 = *(int *)((long)param_1 + 0xc);
        if (iVar2 < iVar1) {
          lVar7 = lVar7 + (long)iVar2 * 8;
          lVar8 = lVar4;
          iVar1 = *(int *)((long)param_1 + 0x14);
        }
        else {
          iVar5 = (int)param_1[1] - iVar2;
          FUN_10080c4b0(lVar4,lVar7 + (long)iVar2 * 8,iVar5 * 8);
          lVar8 = lVar4 + (long)iVar5 * 8;
          lVar7 = *param_1;
        }
        FUN_10080c4b0(lVar8,lVar7,iVar1 << 3);
      }
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x14);
    }
    lVar7 = param_1[1];
    if ((int)lVar7 != 0) {
      lVar8 = *param_1;
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
                (*(long **)((long)pvVar3 + 0x58),lVar8,(int)lVar7 << 3);
    }
    *param_1 = lVar4;
    *(undefined4 *)(param_1 + 1) = 8;
  }
  else if (iVar2 < iVar2 * 2) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    lVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                      (*(long **)((long)pvVar3 + 0x58),iVar2 << 4);
    if ((lVar4 != 0) && (lVar7 = *param_1, lVar7 != 0)) {
      if (*(int *)((long)param_1 + 0x14) != 0) {
        iVar5 = (int)param_1[2];
        iVar1 = *(int *)((long)param_1 + 0xc);
        if (iVar1 < iVar5) {
          lVar7 = lVar7 + (long)iVar1 * 8;
          lVar8 = lVar4;
          iVar5 = *(int *)((long)param_1 + 0x14);
        }
        else {
          iVar6 = (int)param_1[1] - iVar1;
          FUN_10080c4b0(lVar4,lVar7 + (long)iVar1 * 8,iVar6 * 8);
          lVar8 = lVar4 + (long)iVar6 * 8;
          lVar7 = *param_1;
        }
        FUN_10080c4b0(lVar8,lVar7,iVar5 << 3);
      }
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x14);
    }
    lVar7 = param_1[1];
    if ((int)lVar7 != 0) {
      lVar8 = *param_1;
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
                (*(long **)((long)pvVar3 + 0x58),lVar8,(int)lVar7 << 3);
    }
    *param_1 = lVar4;
    *(int *)(param_1 + 1) = iVar2 * 2;
  }
  return;
}

