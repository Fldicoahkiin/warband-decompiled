// FUN_0043f030  Windows 0x43f030

undefined4 __thiscall FUN_0043f030(int param_1,undefined *param_2)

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
  if (&DAT_01c71c71 < param_2) {
    uVar1 = FUN_004144f0();
  }
  iVar2 = FUN_0043ae70(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = (int)param_2 * 0x90 + iVar2;
  return 1;
}

