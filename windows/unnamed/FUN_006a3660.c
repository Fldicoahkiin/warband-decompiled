// FUN_006a3660  Windows 0x6a3660

undefined4 * __thiscall FUN_006a3660(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  FUN_006b4600(param_2);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0x80000000;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x80000000;
  pbVar1 = (byte *)(param_1 + 0x30);
  *param_1 = hkpAabbPhantom::vftable;
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0x80000000;
  if ((param_2 != 0) && (((param_1[0x32] & 0x3fffffff) == 0 || ((*pbVar1 & 0xf) != 0)))) {
    uVar2 = (param_1[0x32] & 0x3fffffff) + 1;
    if (uVar2 < 4) {
      uVar2 = 4;
    }
    if (uVar2 != 0) {
      FUN_00645390(pbVar1,uVar2,4);
    }
  }
  return param_1;
}

