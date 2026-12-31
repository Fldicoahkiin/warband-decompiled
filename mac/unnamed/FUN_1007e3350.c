// FUN_1007e3350  macOS 0x1007e3350

void FUN_1007e3350(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_1007e3350_100db9580;
  if (0 < *(int *)(param_1 + 9)) {
    lVar5 = 0;
    do {
      lVar6 = lVar5 * 0x60;
      plVar2 = *(long **)(param_1[8] + 0x40 + lVar6);
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar4 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar4 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      plVar2 = *(long **)(param_1[8] + 0x48 + lVar6);
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar4 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar4 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      plVar2 = *(long **)(param_1[8] + 0x50 + lVar6);
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar4 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar4 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 9));
  }
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],(*(uint *)((long)param_1 + 0x4c) & 0x3fffffff) * 0x60);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  return;
}

