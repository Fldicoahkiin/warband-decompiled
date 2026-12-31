// FUN_100829e10  macOS 0x100829e10

void FUN_100829e10(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  *param_1 = &PTR_thunk_FUN_100818460_100dc1500;
  FUN_100816c00(param_1 + 2);
  param_1[4] = 0;
  param_1[5] = 0x8000000000000000;
  if (param_2 == 0) {
    *param_1 = &PTR_thunk_FUN_100817df0_100dc1590;
  }
  else {
    *param_1 = &PTR_thunk_FUN_100817df0_100dbeb30;
    *(undefined1 *)((long)param_1 + 0xc) = 1;
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    plVar4 = (long *)(**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                               (*(long **)((long)pvVar3 + 0x58),0x18);
    plVar4[2] = 0;
    plVar4[1] = 0;
    *plVar4 = 0;
    param_1[0xc] = plVar4;
    iVar1 = *(int *)(param_1 + 8);
    if ((int)plVar4[1] < iVar1) {
      iVar9 = (int)plVar4[1] * 2;
      if (iVar9 < iVar1) {
        iVar9 = iVar1;
      }
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      lVar5 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                        (*(long **)((long)pvVar3 + 0x58),iVar9 * 8);
      if ((lVar5 != 0) && (lVar7 = *plVar4, lVar7 != 0)) {
        if (*(int *)((long)plVar4 + 0x14) != 0) {
          iVar2 = (int)plVar4[2];
          iVar1 = *(int *)((long)plVar4 + 0xc);
          if (iVar1 < iVar2) {
            lVar7 = lVar7 + (long)iVar1 * 8;
            lVar8 = lVar5;
            iVar2 = *(int *)((long)plVar4 + 0x14);
          }
          else {
            iVar6 = (int)plVar4[1] - iVar1;
            FUN_10080c4b0(lVar5,lVar7 + (long)iVar1 * 8,iVar6 * 8);
            lVar8 = lVar5 + (long)iVar6 * 8;
            lVar7 = *plVar4;
          }
          FUN_10080c4b0(lVar8,lVar7,iVar2 << 3);
        }
        *(undefined4 *)((long)plVar4 + 0xc) = 0;
        *(undefined4 *)(plVar4 + 2) = *(undefined4 *)((long)plVar4 + 0x14);
      }
      lVar7 = plVar4[1];
      if ((int)lVar7 != 0) {
        lVar8 = *plVar4;
        pvVar3 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
                  (*(long **)((long)pvVar3 + 0x58),lVar8,(int)lVar7 << 3);
      }
      *plVar4 = lVar5;
      *(int *)(plVar4 + 1) = iVar9;
    }
    *param_1 = &PTR_thunk_FUN_100817df0_100dc1590;
    *(undefined1 *)((long)param_1 + 0xc) = 4;
  }
  return;
}

