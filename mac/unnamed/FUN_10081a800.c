// FUN_10081a800  macOS 0x10081a800

void FUN_10081a800(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  *param_1 = &PTR_thunk_FUN_10081a800_100db4e90;
  plVar2 = (long *)param_1[6];
  if (plVar2 != (long *)0x0) {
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
    param_1[6] = 0;
  }
  plVar2 = (long *)param_1[7];
  if (plVar2 != (long *)0x0) {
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
    param_1[7] = 0;
  }
  *param_1 = PTR_vtable_100c10580 + 0x10;
  FUN_100816c10(param_1 + 5);
  return;
}

