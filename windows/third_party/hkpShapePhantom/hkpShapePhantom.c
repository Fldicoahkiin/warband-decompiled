// hkpShapePhantom::hkpShapePhantom(hkpShape const*, hkTransformf const&)  Windows 0x6b0880

undefined4 * __thiscall FUN_006b0880(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined1 local_20 [28];
  
  FUN_006b08d0(param_2);
  *param_1 = hkpShapePhantom::vftable;
  FUN_00653810(param_3);
  FUN_0075a850(param_3 + 0x30,local_20);
  param_1[6] = param_1 + 0x28;
  return param_1;
}

