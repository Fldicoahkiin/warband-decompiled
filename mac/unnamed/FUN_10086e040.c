// FUN_10086e040  macOS 0x10086e040

void FUN_10086e040(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  int extraout_EDX;
  
  FUN_10086e770(param_1,param_2,5);
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = FUN_10080c460(param_3);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x18) + 8 + (long)extraout_EDX * 0x10) = uVar1;
  return;
}

