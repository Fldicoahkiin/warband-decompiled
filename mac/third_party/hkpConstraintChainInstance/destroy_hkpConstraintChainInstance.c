// hkpConstraintChainInstance::~hkpConstraintChainInstance()  macOS 0x1007c3c50

void FUN_1007c3c50(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  *param_1 = &PTR_thunk_FUN_1007c3c50_100db7550;
  if (0 < *(int *)(param_1 + 0xf)) {
    lVar5 = 0;
    do {
      plVar2 = *(long **)(param_1[0xe] + lVar5 * 8);
      if (0xffff < *(uint *)(plVar2 + 1)) {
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
    } while ((int)lVar5 < *(int *)(param_1 + 0xf));
  }
  plVar2 = (long *)param_1[0x10];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (-1 < *(int *)((long)param_1 + 0x7c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xe],*(int *)((long)param_1 + 0x7c) << 3);
  }
  param_1[0xe] = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x80000000;
  FUN_1007b9da0(param_1);
  return;
}

