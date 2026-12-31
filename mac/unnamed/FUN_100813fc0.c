// FUN_100813fc0  macOS 0x100813fc0

undefined8 FUN_100813fc0(long *param_1,uint param_2)

{
  if ((param_2 & 2) != 0) {
    if ((int)param_1[0x29] != (int)param_1[0x28]) {
      (**(code **)(*(long *)param_1[1] + 0x18))();
    }
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(*param_1 + 0x28))(param_1,param_1 + 0x17,param_2);
    FUN_10080a980(param_1 + 0x27,0,0);
    if ((long *)param_1[4] != (long *)0x0) {
      (**(code **)(*(long *)param_1[4] + 0x10))();
    }
  }
  param_1[1] = 0;
  return 0;
}

