// FUN_004675c0  Windows 0x4675c0

void __thiscall FUN_004675c0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    for (iVar1 = *(int *)(*param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x28)) {
      if (param_3 <= iVar2) {
        if (iVar1 != 0) {
          *param_2 = iVar1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    }
  }
  *param_2 = 0;
  return;
}

