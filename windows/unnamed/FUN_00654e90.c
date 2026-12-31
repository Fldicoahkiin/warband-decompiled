// FUN_00654e90  Windows 0x654e90

undefined4 * __thiscall FUN_00654e90(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkOArchive::vftable;
  *(undefined1 *)(param_1 + 3) = param_3;
  uVar1 = (**(code **)(*DAT_02dad2d4 + 0x10))(param_2);
  param_1[2] = uVar1;
  return param_1;
}

