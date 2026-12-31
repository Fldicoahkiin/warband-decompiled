// FUN_1008d9b60  macOS 0x1008d9b60

void FUN_1008d9b60(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar2 * -0x5555555555555555;
  if (uVar1 < param_2) {
    FUN_1008d9b9e(param_1,param_2 + lVar2 * 0x5555555555555555);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x18;
  }
  return;
}

