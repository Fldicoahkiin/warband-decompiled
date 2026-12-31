// FUN_100806e20  macOS 0x100806e20

void FUN_100806e20(long *param_1,undefined8 *param_2,int param_3,int param_4)

{
  if (0x2000 < param_4) {
                    /* WARNING: Could not recover jumptable at 0x000100806e7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1[1] + 0x40))((long *)param_1[1],param_2,param_3,param_4);
    return;
  }
  if (0 < param_3) {
    do {
      (**(code **)(*param_1 + 0x18))(param_1,*param_2,param_4);
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

