// FUN_0048b900  Windows 0x48b900

uint __thiscall FUN_0048b900(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x3c);
  while ((*piVar2 < 1 || (*param_2 != *piVar2))) {
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
    if (9 < (int)uVar1) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

