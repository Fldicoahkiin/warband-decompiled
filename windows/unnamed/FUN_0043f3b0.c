// FUN_0043f3b0  Windows 0x43f3b0

undefined4 __thiscall FUN_0043f3b0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x5555555 < param_2) {
    uVar1 = FUN_004144f0();
  }
  iVar2 = FUN_00429fc0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x30 + iVar2;
  return 1;
}

