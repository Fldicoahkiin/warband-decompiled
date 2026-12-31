// rglManifold_body::set_flags(int const&, bool const&)  Windows 0x415210

void __thiscall FUN_00415210(int param_1,uint *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  *(uint *)(param_1 + 8) = *param_2;
  iVar1 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 5;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      *(uint *)(*(int *)(param_1 + 0x68) + 4 + iVar2) = *param_2;
      iVar2 = iVar2 + 0x20;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((((*param_3 == '\0') || (DAT_00a6f3a8 == 0)) || ((*param_2 & 0x1b78112) == 0)) ||
     (iVar1 = FUN_004276a0(&DAT_00a6f388,param_1), iVar1 == 0)) {
    return;
  }
  FUN_004268b0();
  return;
}

