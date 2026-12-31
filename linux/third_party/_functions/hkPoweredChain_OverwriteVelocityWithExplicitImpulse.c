// _hkPoweredChain_OverwriteVelocityWithExplicitImpulse  Linux 0x1410510

void hkPoweredChain_OverwriteVelocityWithExplicitImpulse
               (int param_1,int param_2,long param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  
  param_4 = (long)param_1 * 0x20 + param_4;
  pbVar1 = (byte *)(param_3 + (long)param_1 * 0x40);
  lVar2 = (long)param_2;
  if (((int)(uint)*pbVar1 >> ((char)param_2 * '\x02' & 0x1fU) & 3U) == 1) {
    *(undefined4 *)(param_4 + 0x10 + lVar2 * 4) = *(undefined4 *)(pbVar1 + lVar2 * 0x14 + 4);
    return;
  }
  *(undefined4 *)(param_4 + 0x10 + lVar2 * 4) = *(undefined4 *)(pbVar1 + lVar2 * 0x14 + 8);
  return;
}

