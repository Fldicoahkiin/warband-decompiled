// FUN_100817df0  macOS 0x100817df0

void FUN_100817df0(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  
  *param_1 = &PTR_thunk_FUN_100817df0_100dbeb30;
  plVar11 = (long *)param_1[0xc];
  if (*(int *)((long)plVar11 + 0x14) != 0) {
    do {
      plVar1 = *(long **)(*plVar11 + (long)*(int *)((long)plVar11 + 0xc) * 8);
      iVar6 = *(int *)((long)plVar11 + 0xc) + 1;
      iVar5 = 0;
      if (iVar6 != (int)plVar11[1]) {
        iVar5 = iVar6;
      }
      *(int *)((long)plVar11 + 0xc) = iVar5;
      *(int *)((long)plVar11 + 0x14) = *(int *)((long)plVar11 + 0x14) + -1;
      uVar10 = (ulong)*(int *)(param_1 + 5);
      if (0 < (long)uVar10) {
        lVar7 = uVar10 * 8;
        do {
          lVar7 = lVar7 + -8;
          (**(code **)(**(long **)(param_1[4] + lVar7) + 0x30))
                    (*(long **)(param_1[4] + lVar7),plVar1);
          uVar9 = (int)uVar10 - 1;
          uVar10 = (ulong)uVar9;
        } while (0 < (int)uVar9);
      }
      if (plVar1[2] != 0) {
        FUN_1007bc8d0(plVar1[2],plVar1);
      }
      if (0xffff < *(uint *)(plVar1 + 1)) {
        do {
          uVar9 = *(uint *)(plVar1 + 1);
          uVar8 = uVar9 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar8,plVar1 + 1);
        } while (cVar3 == '\0');
        if (uVar8 == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1);
        }
      }
      plVar11 = (long *)param_1[0xc];
    } while (*(int *)((long)plVar11 + 0x14) != 0);
  }
  if (plVar11 != (long *)0x0) {
    lVar7 = plVar11[1];
    if ((int)lVar7 != 0) {
      lVar2 = *plVar11;
      pvVar4 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
                (*(long **)((long)pvVar4 + 0x58),lVar2,(int)lVar7 << 3);
    }
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
              (*(long **)((long)pvVar4 + 0x58),plVar11,0x18);
  }
  FUN_100818460(param_1);
  return;
}

