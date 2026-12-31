// FUN_0059e8f0  Windows 0x59e8f0

uint __thiscall FUN_0059e8f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + param_2 * 8);
  uVar1 = 0;
  do {
    if (*piVar2 == param_3) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while ((int)uVar1 < 2);
  return uVar1 & 0xffffff00;
}

