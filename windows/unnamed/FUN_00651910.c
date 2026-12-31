// FUN_00651910  Windows 0x651910

undefined4 * __thiscall FUN_00651910(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkOstream::vftable;
  uVar1 = (**(code **)(*DAT_02dad2d4 + 0x10))(param_2);
  param_1[2] = uVar1;
  return param_1;
}

