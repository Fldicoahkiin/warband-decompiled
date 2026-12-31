// FUN_004104c0  Windows 0x4104c0

undefined4 __thiscall FUN_004104c0(int param_1,char *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if ((char *)0xccccccc < param_2) {
    FUN_004144f0();
  }
  iVar1 = FUN_00406410(param_2);
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1 + (int)param_2 * 0x14;
  return 1;
}

