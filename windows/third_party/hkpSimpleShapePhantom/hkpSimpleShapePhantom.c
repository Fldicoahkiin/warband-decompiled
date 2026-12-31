// hkpSimpleShapePhantom::hkpSimpleShapePhantom(hkpShape const*, hkTransformf const&, unsigned int)  Windows 0x6b0bb0

undefined4 * __thiscall
FUN_006b0bb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006b0880(param_2,param_3);
  *param_1 = hkpSimpleShapePhantom::vftable;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0x80000000;
  *(undefined1 *)(param_1 + 0x57) = 0;
  param_1[0xb] = param_4;
  return param_1;
}

