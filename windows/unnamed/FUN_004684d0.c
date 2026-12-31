// FUN_004684d0  Windows 0x4684d0

int * __thiscall FUN_004684d0(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar1 = FUN_00466c30(param_3);
    iVar2 = 0;
    while (iVar1 != 0) {
      if (param_4 <= iVar2) {
        if (iVar1 != 0) {
          *param_2 = iVar1;
          return param_2;
        }
        break;
      }
      iVar1 = FUN_00466d10(param_3);
      iVar2 = iVar2 + 1;
    }
  }
  *param_2 = 0;
  return param_2;
}

