// FUN_100a5bc4a  macOS 0x100a5bc4a

void FUN_100a5bc4a(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 5;
  if (uVar1 < param_2) {
    FUN_100a5bc7a(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x20;
  }
  return;
}

