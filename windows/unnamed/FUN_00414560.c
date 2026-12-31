// FUN_00414560  Windows 0x414560

undefined4 __thiscall FUN_00414560(int param_1,uint param_2)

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
  if (0xfffffff < param_2) {
    uVar1 = FUN_004144f0();
  }
  iVar2 = FUN_00412f80(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x10 + iVar2;
  return 1;
}

