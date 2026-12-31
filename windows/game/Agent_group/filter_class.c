// Agent_group::filter_class(int const&, int const&, bool const&)  Windows 0x4b74f0

void FUN_004b74f0(undefined4 param_1,int *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if (-1 < iVar1) {
    if (iVar1 < 9) {
      if (*param_3 == '\0') {
        FUN_004a6d80(param_1);
      }
      cVar3 = FUN_004b52d0(param_1);
      if (cVar3 != '\0') {
        FUN_004a21d0(piVar2,param_1);
      }
      return;
    }
    if (-1 < iVar1) {
      param_2 = (int *)((uint)param_2 & 0xffffff00);
      FUN_004b73d0(param_1,&param_2);
      return;
    }
  }
  FUN_004a6d80(param_1);
  return;
}

