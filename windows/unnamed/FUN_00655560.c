// FUN_00655560  Windows 0x655560

void __thiscall FUN_00655560(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  
  param_3 = param_3 >> 3;
  param_1[2] = param_3 - 1;
  iVar1 = 0;
  *param_1 = param_2;
  param_1[1] = -0x80000000;
  if (param_3 != 0) {
    do {
      *(undefined4 *)(*param_1 + iVar1 * 8) = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_3);
  }
  return;
}

