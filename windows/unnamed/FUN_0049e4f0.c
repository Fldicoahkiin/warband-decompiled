// FUN_0049e4f0  Windows 0x49e4f0

undefined4 * __thiscall
FUN_0049e4f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  FUN_00452e40(param_1 + 1);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *param_1 = *param_2;
  FUN_00452fb0(param_1 + 1,param_3);
  uVar1 = *param_4;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  param_1[0x26] = uVar1;
  return param_1;
}

