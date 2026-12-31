// FUN_00455990  Windows 0x455990

void __thiscall FUN_00455990(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xa0) != '\0') {
    iVar1 = FUN_00455740(param_3);
    if (*(int *)(&DAT_00a6ec4c + param_2 * 4) != iVar1) {
      (**(code **)(*DAT_00a6ed00 + 0x104))(DAT_00a6ed00,param_2,iVar1);
      *(int *)(&DAT_00a6ec4c + param_2 * 4) = iVar1;
    }
    FUN_00455a00(param_2,*(int *)(param_1 + 0xac) >> 0x14 & 3);
  }
  return;
}

