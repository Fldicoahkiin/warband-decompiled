// FUN_00598620  Windows 0x598620

undefined4 __thiscall FUN_00598620(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == (undefined *)0x0) {
    return 0;
  }
  if (&DAT_00d79435 < param_2) {
    uVar1 = FUN_004144f0();
  }
  iVar2 = FUN_00573190(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = (int)param_2 * 0x130 + iVar2;
  return 1;
}

