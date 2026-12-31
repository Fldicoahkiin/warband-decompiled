// Agent_group::listen_all(int const&, bool const&)  Windows 0x4b73d0

void __thiscall FUN_004b73d0(int param_1,int *param_2,char *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int local_4;
  
  piVar1 = param_2;
  if (DAT_00dd8048 == 0) {
    local_4 = 0;
    do {
      iVar3 = local_4;
      cVar2 = FUN_004b52d0(piVar1);
      if (cVar2 != '\0') {
        FUN_004a21d0(&local_4,piVar1);
        iVar3 = local_4;
      }
      local_4 = iVar3 + 1;
    } while (local_4 < 9);
    if (*param_3 == '\0') {
      param_2 = (int *)0x9;
      if (9 < (uint)((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x10b8)) {
        do {
          if (*(int *)((int)param_2 * 0x10b8 + *(int *)(param_1 + 8)) == *piVar1) {
            param_3 = (char *)0xffffffff;
            FUN_004a21d0(&param_2,&param_3);
          }
          param_2 = (int *)((int)param_2 + 1);
        } while (param_2 < (uint)((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x10b8));
        return;
      }
    }
  }
  else {
    param_3 = (char *)0x0;
    local_4 = param_1;
    do {
      iVar3 = (int)param_3;
      cVar2 = FUN_004b52d0(piVar1);
      if (cVar2 != '\0') {
        FUN_004a21d0(&param_3,piVar1);
        iVar3 = (int)param_3;
      }
      param_3 = (char *)(iVar3 + 1);
    } while ((int)param_3 < 3);
  }
  return;
}

