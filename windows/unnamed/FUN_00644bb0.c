// FUN_00644bb0  Windows 0x644bb0

void FUN_00644bb0(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  puVar1 = DAT_02dad1f0;
  if ((DAT_02dad1f0 != (undefined4 *)0x0) &&
     (DAT_02dad1f0[4] = DAT_02dad1f0[4] + -1, puVar1[4] == 0)) {
    (**(code **)*puVar1)(1);
  }
  DAT_02dad1f0 = (undefined4 *)param_1;
  return;
}

