// FUN_00468420  Windows 0x468420

int * __thiscall FUN_00468420(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = FUN_00466c30(param_3);
    if (iVar1 != 0) {
      *param_2 = iVar1;
      return param_2;
    }
  }
  *param_2 = 0;
  return param_2;
}

