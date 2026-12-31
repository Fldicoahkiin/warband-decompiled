// FUN_1008b6110  macOS 0x1008b6110

void FUN_1008b6110(undefined8 param_1,short *param_2,long *param_3,undefined8 param_4)

{
  if (*param_2 != -1) {
    (**(code **)(*param_3 + 0x38))(param_3,*param_2,param_4);
    *param_2 = -1;
  }
  if (param_2[1] != -1) {
    (**(code **)(*param_3 + 0x38))(param_3,param_2[1],param_4);
    param_2[1] = -1;
  }
  if (param_2[2] != -1) {
    (**(code **)(*param_3 + 0x38))(param_3,param_2[2],param_4);
    param_2[2] = -1;
  }
  return;
}

