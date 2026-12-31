// FUN_100a5bc1a  macOS 0x100a5bc1a

void FUN_100a5bc1a(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 4;
  if (uVar1 < param_2) {
    FUN_100a5bea8(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x10;
  }
  return;
}

