// FUN_1008a8930  macOS 0x1008a8930

void FUN_1008a8930(undefined4 param_1,undefined4 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if ((long)*(int *)(param_3 + 0x20) != 0) {
    plVar2 = (long *)(*(long *)(param_3 + 0x18) + 8);
    lVar3 = (long)*(int *)(param_3 + 0x20) << 4;
    do {
      plVar1 = (long *)*plVar2;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x60))(param_1,param_2,plVar1,param_4);
      }
      plVar2 = plVar2 + 2;
      lVar3 = lVar3 + -0x10;
    } while (lVar3 != 0);
  }
  return;
}

