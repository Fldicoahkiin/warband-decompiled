// FUN_00501960  Windows 0x501960

uint __thiscall FUN_00501960(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  uint local_4;
  
  piVar2 = param_3;
  piVar1 = param_2;
  local_4 = 0;
  if (*param_2 + *(int *)(param_1 + 0x5f0) <= *(int *)(param_1 + 0x5ec)) {
    if (*param_3 != -0x80) {
      param_2 = (int *)0x0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_4,piVar1,&param_2);
      return *piVar2 + local_4;
    }
    param_2 = (int *)0x8;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_4,piVar1,&param_2);
  }
  return local_4 & 0xff;
}

