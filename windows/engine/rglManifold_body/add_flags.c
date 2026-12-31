// rglManifold_body::add_flags(int const&, bool const&)  Windows 0x415290

int __thiscall FUN_00415290(int param_1,uint *param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | *param_2;
  iVar2 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 5;
  if (0 < iVar2) {
    iVar3 = 0;
    iVar4 = iVar2;
    do {
      iVar2 = *(int *)(param_1 + 0x68);
      puVar1 = (uint *)(iVar3 + 4 + iVar2);
      *puVar1 = *puVar1 | *param_2;
      iVar2 = iVar3 + 4 + iVar2;
      iVar3 = iVar3 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (((*param_3 != '\0') && (DAT_00a6f3a8 != 0)) && ((*param_2 & 0x1b78112) != 0)) {
    iVar4 = FUN_004276a0(&DAT_00a6f388,param_1);
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = FUN_004268b0();
      return iVar2;
    }
  }
  return iVar2;
}

