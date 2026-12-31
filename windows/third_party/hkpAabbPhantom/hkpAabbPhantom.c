// hkpAabbPhantom::hkpAabbPhantom(hkAabb const&, unsigned int)  Windows 0x6c2c80

undefined4 * __thiscall FUN_006c2c80(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  
  FUN_006b4670(0,2);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0x80000000;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x80000000;
  *(undefined1 *)(param_1 + 8) = 0xf0;
  *param_1 = hkpAabbPhantom::vftable;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0x80000000;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x28] = *param_2;
  param_1[0x29] = param_2[1];
  param_1[0x2a] = param_2[2];
  param_1[0x2b] = param_2[3];
  param_1[0x2c] = param_2[4];
  param_1[0x2d] = param_2[5];
  param_1[0x2e] = param_2[6];
  param_1[0x2f] = param_2[7];
  param_1[0xb] = param_3;
  if (((param_1[0x32] & 0x3fffffff) == 0) || ((*(byte *)(param_1 + 0x30) & 0xf) != 0)) {
    uVar1 = (param_1[0x32] & 0x3fffffff) + 1;
    if (uVar1 < 4) {
      uVar1 = 4;
    }
    if ((param_1[0x32] & 0x3fffffff) < uVar1) {
      FUN_00645390(param_1 + 0x30,uVar1,4);
    }
  }
  return param_1;
}

