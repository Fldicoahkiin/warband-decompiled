// FUN_1008a88e0  macOS 0x1008a88e0

void FUN_1008a88e0(long param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if ((long)*(int *)(param_1 + 0x20) != 0) {
    plVar2 = (long *)(*(long *)(param_1 + 0x18) + 8);
    lVar3 = (long)*(int *)(param_1 + 0x20) << 4;
    do {
      plVar1 = (long *)*plVar2;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x58))(plVar1,param_2);
      }
      plVar2 = plVar2 + 2;
      lVar3 = lVar3 + -0x10;
    } while (lVar3 != 0);
  }
  return;
}

