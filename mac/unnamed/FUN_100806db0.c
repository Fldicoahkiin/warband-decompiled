// FUN_100806db0  macOS 0x100806db0

void FUN_100806db0(long *param_1,undefined8 *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  if (0x2000 < param_4) {
                    /* WARNING: Could not recover jumptable at 0x000100806e0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1[1] + 0x38))((long *)param_1[1],param_2,param_3,param_4);
    return;
  }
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

