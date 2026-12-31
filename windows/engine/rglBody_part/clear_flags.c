// rglBody_part::clear_flags(int const&, bool const&)  Windows 0x4131e0

void __thiscall FUN_004131e0(int param_1,uint *param_2,char *param_3)

{
  int iVar1;
  
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~*param_2;
  if (((*param_3 != '\0') && (DAT_00a6f3a8 != 0)) && ((*param_2 & 0x1b78112) != 0)) {
    iVar1 = FUN_004276a0(&DAT_00a6f388,param_1);
    if (iVar1 != 0) {
      FUN_004268b0();
      return;
    }
  }
  return;
}

