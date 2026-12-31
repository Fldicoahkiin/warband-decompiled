// FUN_1008d98ac  macOS 0x1008d98ac

void FUN_1008d98ac(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar2 * -0x71c71c71c71c71c7;
  if (uVar1 < param_2) {
    FUN_1008d98ea(param_1,param_2 + lVar2 * 0x71c71c71c71c71c7);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x48;
  }
  return;
}

