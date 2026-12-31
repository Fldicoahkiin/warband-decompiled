// rglManifold_body::clear_flags(int const&, bool const&)  Windows 0x415310

void __thiscall FUN_00415310(int param_1,uint *param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~*param_2;
  iVar2 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 5;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0x68) + 4 + iVar3);
      *puVar1 = *puVar1 & ~*param_2;
      iVar3 = iVar3 + 0x20;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((((*param_3 == '\0') || (DAT_00a6f3a8 == 0)) || ((*param_2 & 0x1b78112) == 0)) ||
     (iVar2 = FUN_004276a0(&DAT_00a6f388,param_1), iVar2 == 0)) {
    return;
  }
  FUN_004268b0();
  return;
}

