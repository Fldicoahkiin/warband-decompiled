// FUN_1008d9614  macOS 0x1008d9614

void FUN_1008d9614(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = param_1[1] - *param_1 >> 1;
  uVar1 = lVar2 * -0x5555555555555555;
  if (uVar1 < param_2) {
    FUN_1008d9652(param_1,param_2 + lVar2 * 0x5555555555555555);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 6;
  }
  return;
}

