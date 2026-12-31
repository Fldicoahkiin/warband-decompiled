// FUN_00598620  Windows 0x598620

undefined4 __thiscall FUN_00598620(int param_1,char *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (&DAT_00d79435 < param_2) {
    FUN_004144f0();
  }
  iVar1 = FUN_00573190(param_2);
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = (int)param_2 * 0x130 + iVar1;
  return 1;
}

