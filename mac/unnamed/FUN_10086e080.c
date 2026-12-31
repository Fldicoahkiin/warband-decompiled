// FUN_10086e080  macOS 0x10086e080

void FUN_10086e080(undefined4 param_1,long param_2,undefined8 param_3)

{
  int extraout_EDX;
  
  FUN_10086e770(param_2,param_3,3);
  *(undefined4 *)(*(long *)(param_2 + 0x18) + 8 + (long)extraout_EDX * 0x10) = param_1;
  return;
}

