// FUN_006b0010  Windows 0x6b0010

undefined4 * __thiscall FUN_006b0010(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b92f0(param_2,param_3,0);
  *param_1 = hkpCharacterMotion::vftable;
  *(undefined1 *)(param_1 + 2) = 7;
  return param_1;
}

