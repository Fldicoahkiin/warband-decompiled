// FUN_00408250  Windows 0x408250

undefined4 __thiscall FUN_00408250(int param_1,char *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if ((char *)0x1fffffff < param_2) {
    FUN_004144f0();
  }
  iVar1 = FUN_00541a20(param_2);
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  iVar1 = iVar1 + (int)param_2 * 8;
  *(int *)(param_1 + 0xc) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

