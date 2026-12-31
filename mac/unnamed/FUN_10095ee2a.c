// FUN_10095ee2a  macOS 0x10095ee2a

void FUN_10095ee2a(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 3;
  if (uVar1 < param_2) {
    FUN_10095ee56(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}

