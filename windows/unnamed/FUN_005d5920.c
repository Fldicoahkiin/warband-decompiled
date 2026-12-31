// FUN_005d5920  Windows 0x5d5920

void __thiscall FUN_005d5920(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = (int)param_2;
  local_4 = *(int *)(DAT_008b82a0 + 0x6e0);
  if (param_2 != (int *)0x0) {
    local_4 = *(int *)(param_1 + 0x14);
  }
  param_1 = param_1 + (int)param_2 * 0x28;
  param_2 = (int *)(param_1 + 0xa80);
  iVar2 = 0;
  do {
    if (*param_2 != 0) {
      FUN_005d5590(*param_2,*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + (local_4 * 0x1f9 + iVar2) * 8
                   ,iVar2,param_1 + 0xad0,iVar1,1);
    }
    param_2 = param_2 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  return;
}

