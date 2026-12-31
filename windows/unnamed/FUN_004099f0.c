// FUN_004099f0  Windows 0x4099f0

void FUN_004099f0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    FUN_00456520(param_2 + 1);
  }
  return;
}

