// FUN_006557c0  Windows 0x6557c0

void __thiscall FUN_006557c0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  param_3 = param_3 >> 4;
  *param_1 = param_2;
  param_1[1] = -0x80000000;
  param_1[2] = param_3 - 1;
  if (param_3 != 0) {
    iVar2 = 0;
    do {
      iVar1 = *param_1;
      *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
      *(undefined4 *)(iVar2 + 4 + iVar1) = 0xffffffff;
      iVar2 = iVar2 + 0x10;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}

