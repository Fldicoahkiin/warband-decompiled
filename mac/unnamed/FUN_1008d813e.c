// FUN_1008d813e  macOS 0x1008d813e

void FUN_1008d813e(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar2 * -0x5555555555555555;
  if (uVar1 < param_2) {
    FUN_1008d8180(param_1,param_2 + lVar2 * 0x5555555555555555);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0xc;
  }
  return;
}

