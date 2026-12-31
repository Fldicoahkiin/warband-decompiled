// FUN_100093960  macOS 0x100093960

undefined8 FUN_100093960(long *param_1)

{
  undefined8 uVar1;
  
  if (param_1[0x1d] != 0) {
    uVar1 = FUN_100504700(param_1[0x1d]);
    return uVar1;
  }
  if ((int)(*(uint *)(param_1[6] + 0x24) | *(uint *)(param_1[6] + 0x20)) < 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00010009398e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x90))();
  return uVar1;
}

