// _hkPoweredChain_OverwriteVelocityWithExplicitImpulse  Windows 0x78cce0

void FUN_0078cce0(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  
  param_4 = param_1 * 0x20 + param_4;
  pbVar1 = (byte *)(param_1 * 0x40 + param_3);
  if ((*pbVar1 >> ((char)param_2 * '\x02' & 0x1fU) & 3) == 1) {
    *(undefined4 *)(param_4 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x14 + 4);
    return;
  }
  *(undefined4 *)(param_4 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x14 + 8);
  return;
}

