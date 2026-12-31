// FUN_0075ab20  Windows 0x75ab20

void __thiscall FUN_0075ab20(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  *param_1 = param_2;
  iVar1 = 0;
  param_1[1] = param_3;
  if (0 < param_3) {
    do {
      *(undefined4 *)(*(int *)*param_1 + iVar1 * 4) = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}

