// FUN_0041b6b0  Windows 0x41b6b0

undefined4 __thiscall FUN_0041b6b0(int param_1,char *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if ((char *)0x2aaaaaaa < param_2) {
    FUN_004144f0();
  }
  iVar1 = FUN_004063b0(param_2);
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1 + (int)param_2 * 6;
  return 1;
}

