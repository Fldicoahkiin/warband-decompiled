// hkpListShape::hkpListShape(hkpShape const* const*, int, hkpShapeContainer::ReferencePolicy)  macOS 0x1008842a0

void FUN_1008842a0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1008b1230(param_1,8,0);
  *param_1 = &PTR_FUN_100dc9d60;
  param_1[3] = &PTR_FUN_100dc9e48;
  param_1[5] = 0;
  param_1[6] = 0x8000000000000000;
  FUN_1007fb270(&DAT_103b87f60,param_1 + 5,4,0x20);
  FUN_1008840a0(param_1,param_2,param_3,0,param_4);
  param_1[0xf] = 0xffffffffffffffff;
  param_1[0xe] = 0xffffffffffffffff;
  param_1[0xd] = 0xffffffffffffffff;
  param_1[0xc] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 7) = 0;
  return;
}

