// FUN_10086df80  macOS 0x10086df80

void FUN_10086df80(long param_1,undefined8 param_2,long param_3)

{
  int extraout_EDX;
  
  if (param_3 != 0) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  }
  FUN_10086e770(param_1,param_2,6);
  *(long *)(*(long *)(param_1 + 0x18) + 8 + (long)extraout_EDX * 0x10) = param_3;
  return;
}

