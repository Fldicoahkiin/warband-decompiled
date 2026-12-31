// rglComposite_body::clear_flags(int const&, bool const&)  Windows 0x414bd0

void __thiscall FUN_00414bd0(int param_1,uint *param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~*param_2;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      param_2 = (uint *)((uint)param_2 & 0xffffff00);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar2 * 4) + 0x44))(puVar1,&param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  if ((((*param_3 == '\0') || (DAT_00a6f3a8 == 0)) || ((*puVar1 & 0x1b78112) == 0)) ||
     (param_2 = (uint *)FUN_004276a0(&DAT_00a6f388,param_1), param_2 == (uint *)0x0)) {
    return;
  }
  param_3 = *(char **)(param_1 + 8);
  FUN_004268b0();
  return;
}

