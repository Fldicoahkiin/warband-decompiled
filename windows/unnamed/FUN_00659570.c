// FUN_00659570  Windows 0x659570

undefined4 * __thiscall FUN_00659570(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = hkMemoryResourceContainer::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x80000000;
  uVar1 = FUN_00650420(param_2);
  param_1[3] = uVar1;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[4] = 0;
  return param_1;
}

