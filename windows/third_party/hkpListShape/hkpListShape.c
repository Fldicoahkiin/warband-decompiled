// hkpListShape::hkpListShape(hkpShape const* const*, int, hkpShapeContainer::ReferencePolicy)  Windows 0x66ddf0

undefined4 * __thiscall
FUN_0066ddf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  FUN_00670820(9,0);
  *param_1 = hkpListShape::vftable;
  param_1[4] = hkpListShape::vftable;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x80000000;
  uVar1 = param_1[8] & 0x3fffffff;
  if (uVar1 < 4) {
    uVar2 = uVar1 * 2;
    if (uVar1 == 2 || uVar2 < 4) {
      uVar2 = 4;
    }
    FUN_00645390(param_1 + 6,uVar2,0x10);
  }
  FUN_0066db10(param_2,param_3,0,param_4);
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  return param_1;
}

