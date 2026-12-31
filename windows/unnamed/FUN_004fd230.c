// FUN_004fd230  Windows 0x4fd230

undefined4 __thiscall FUN_004fd230(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 < 0) || (DAT_008b8558 <= iVar1)) {
    FUN_00452e60(&DAT_007c0dd8);
    return param_2;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)((int)param_1 + 7);
  }
  FUN_004fd060(param_2,param_3,iVar1);
  return param_2;
}

