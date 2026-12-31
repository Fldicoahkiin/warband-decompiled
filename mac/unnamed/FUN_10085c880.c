// FUN_10085c880  macOS 0x10085c880

void FUN_10085c880(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  *param_1 = PTR_vtable_100c10350 + 0x10;
  if ((*(char *)(param_1 + 5) != '\0') &&
     (plVar2 = (long *)param_1[2], 0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

