// FUN_1000233a0  macOS 0x1000233a0

void FUN_1000233a0(undefined4 param_1,long *param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  uVar1 = (**(code **)(*param_2 + 0x40))();
  *(undefined1 *)((long)param_4 + 0x11) = uVar1;
  uVar3 = (**(code **)(*param_2 + 0x30))(param_2,param_3,param_4);
  param_4[1] = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x38))(param_2,param_3,param_4);
  *param_4 = uVar3;
  if (0 < (int)param_2[7]) {
    lVar2 = 0;
    do {
      *(float *)(*(long *)(param_4 + 2) + lVar2 * 4) =
           (float)param_4[1] * *(float *)(param_2[6] + lVar2 * 4);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < (int)param_2[7]);
  }
                    /* WARNING: Could not recover jumptable at 0x00010002343f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x48))(param_1,param_2,param_3,param_4);
  return;
}

