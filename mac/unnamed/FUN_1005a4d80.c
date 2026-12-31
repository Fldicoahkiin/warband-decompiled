// FUN_1005a4d80  macOS 0x1005a4d80

void FUN_1005a4d80(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 0x58) = 1;
  plVar2 = *(long **)(param_1 + 0x60);
  plVar3 = (long *)*plVar2;
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  *plVar2 = 0;
  FUN_1005049a0(param_1,param_2,param_3,param_4);
  return;
}

