// FUN_1007f4d60  macOS 0x1007f4d60

void FUN_1007f4d60(long *param_1,undefined8 *param_2,int param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (0 < param_3) {
    do {
      uVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_4);
      *param_2 = uVar1;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

