// FUN_1009ded6c  macOS 0x1009ded6c

void FUN_1009ded6c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar2 * -0x71c71c71c71c71c7;
  if (uVar1 < param_2) {
    FUN_1009deffa(param_1,param_2 + lVar2 * 0x71c71c71c71c71c7);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x24;
  }
  return;
}

