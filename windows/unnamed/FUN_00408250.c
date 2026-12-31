// FUN_00408250  Windows 0x408250

undefined4 __thiscall FUN_00408250(int param_1,uint param_2)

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
  if (0x1fffffff < param_2) {
    uVar1 = FUN_004144f0();
  }
  iVar2 = FUN_00541a20(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  iVar2 = iVar2 + param_2 * 8;
  *(int *)(param_1 + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

