// FUN_1007e7210  macOS 0x1007e7210

void FUN_1007e7210(long param_1)

{
  long *plVar1;
  undefined2 local_10 [2];
  undefined2 local_c;
  
  *(undefined4 *)(param_1 + 0x40) = 0;
  plVar1 = *(long **)(param_1 + 0x18);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xa0))(plVar1,1,local_10);
    *(undefined2 *)(param_1 + 0x40) = local_10[0];
    *(undefined2 *)(param_1 + 0x42) = local_c;
  }
  return;
}

