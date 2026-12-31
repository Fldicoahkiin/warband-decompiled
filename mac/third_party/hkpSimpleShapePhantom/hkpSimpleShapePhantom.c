// hkpSimpleShapePhantom::hkpSimpleShapePhantom(hkpShape const*, hkTransformf const&, unsigned int)  macOS 0x1007b2b80

void FUN_1007b2b80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_1007e0070();
  *param_1 = &PTR_FUN_100db5400;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0x80000000;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = param_4;
  return;
}

