// hkpEntity::hkpEntity(hkpShape const*)  Windows 0x6a3d50

undefined4 * __thiscall FUN_006a3d50(undefined4 *param_1,undefined4 param_2)

{
  FUN_006b4670(param_2,1);
  *param_1 = hkpEntity::vftable;
  param_1[0x23] = 0x3f000000;
  param_1[0x24] = 0x3ecccccd;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0x8000;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x80000000;
  param_1[0x31] = 0x80000000;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)((int)param_1 + 0xda) = 3;
  *(undefined1 *)((int)param_1 + 0xdb) = 1;
  *(undefined2 *)(param_1 + 0x36) = 0;
  param_1[0x7e] = 0;
  param_1[0x38] = hkpMaxSizeMotion::vftable;
  param_1[0x80] = 0;
  *(undefined2 *)(param_1 + 0x81) = 0;
  *(undefined2 *)((int)param_1 + 0x206) = 0x8000;
  param_1[0x82] = 0;
  *(undefined2 *)(param_1 + 0x83) = 0;
  *(undefined2 *)((int)param_1 + 0x20e) = 0x8000;
  param_1[0x84] = 0;
  param_1[0x26] = 0x3f800000;
  param_1[0x32] = 0;
  param_1[0x37] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  param_1[0x27] = 0;
  *(undefined2 *)(param_1 + 0x29) = 0xffff;
  param_1[0x34] = 0xffffffff;
  return param_1;
}

