// FUN_0046e040  Windows 0x46e040

int __thiscall FUN_0046e040(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  piVar1 = param_2;
  local_4 = 0;
  iVar2 = 0;
  if (*param_2 + *(int *)(param_1 + 0x5f0) <= *(int *)(param_1 + 0x5ec)) {
    param_2 = (int *)0x0;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_4,piVar1,&param_2);
    iVar2 = local_4;
    if (*param_3 != -0x80000000) {
      iVar2 = local_4 + *param_3;
    }
  }
  return iVar2;
}

