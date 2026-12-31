// FUN_1007f4db0  macOS 0x1007f4db0

void FUN_1007f4db0(long *param_1,long *param_2,int param_3,undefined4 param_4)

{
  if (0 < param_3) {
    do {
      if (*param_2 != 0) {
        (**(code **)(*param_1 + 0x18))(param_1,*param_2,param_4);
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

