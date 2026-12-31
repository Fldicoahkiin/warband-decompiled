// FUN_006769c0  Windows 0x6769c0

uint __thiscall FUN_006769c0(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 1) == 0) {
    return param_2 | 1;
  }
  iVar1 = (param_2 >> 1 & 0x7fff) + 1;
  param_2 = param_2 >> 0x10;
  if (iVar1 == *(int *)(*(int *)(param_1 + 8) + 0x10) + -1) {
    param_2 = param_2 + 1;
    iVar1 = 0;
    if (param_2 == *(int *)(*(int *)(param_1 + 8) + 0x14) - 1U) {
      return 0xffffffff;
    }
  }
  return (param_2 * 0x8000 + iVar1) * 2;
}

