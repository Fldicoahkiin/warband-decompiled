// FUN_100931f9e  macOS 0x100931f9e

void FUN_100931f9e(long *param_1,int param_2)

{
  undefined8 in_RAX;
  undefined8 uStack_28;
  
  if (0 < param_2) {
    uStack_28 = in_RAX;
    do {
      (**(code **)(*param_1 + 0x88))(param_1,(long)&uStack_28 + 4);
      *(int *)(param_1 + 0x16) = (int)param_1[0x16] + uStack_28._4_4_;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

