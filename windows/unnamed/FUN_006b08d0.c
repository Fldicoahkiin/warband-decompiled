// FUN_006b08d0  Windows 0x6b08d0

undefined4 * __thiscall FUN_006b08d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_006b4670(param_2,2);
  *param_1 = hkpPhantom::vftable;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0x80000000;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x80000000;
  *(undefined1 *)(param_1 + 8) = 0xf0;
  return param_1;
}

