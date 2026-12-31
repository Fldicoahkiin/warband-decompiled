// FUN_10086e0c0  macOS 0x10086e0c0

void FUN_10086e0c0(long param_1,undefined8 param_2,int param_3)

{
  int extraout_EDX;
  
  FUN_10086e770(param_1,param_2,3);
  *(int *)(*(long *)(param_1 + 0x18) + 8 + (long)extraout_EDX * 0x10) = param_3 << 0x10;
  return;
}

