// Agent_group::listen_none(int const&)  Windows 0x4a6d80

void __thiscall FUN_004a6d80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_4;
  
  piVar2 = param_2;
  iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
  iVar1 = iVar3 >> 0x1f;
  local_4 = 0;
  if (iVar3 / 0x10b8 + iVar1 != iVar1) {
    do {
      if (*(int *)(local_4 * 0x10b8 + *(int *)(param_1 + 8)) == *piVar2) {
        param_2 = (int *)0xffffffff;
        FUN_004a21d0(&local_4,&param_2);
      }
      local_4 = local_4 + 1;
    } while (local_4 < (uint)((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x10b8));
  }
  return;
}

