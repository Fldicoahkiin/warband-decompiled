// FUN_006a1f70  Windows 0x6a1f70

undefined4 * __thiscall FUN_006a1f70(undefined4 *param_1,undefined4 param_2)

{
  FUN_006b4600(param_2);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0x80000000;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x80000000;
  *param_1 = hkpSimpleShapePhantom::vftable;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0x80000000;
  return param_1;
}

