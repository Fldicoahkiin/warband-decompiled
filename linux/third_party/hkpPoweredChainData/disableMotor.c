// hkpPoweredChainData::disableMotor(hkpConstraintChainInstance*, int, int)  Linux 0x1294e10

/* hkpPoweredChainData::disableMotor(hkpConstraintChainInstance*, int, int) */

void hkpPoweredChainData::disableMotor(hkpConstraintChainInstance *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = (char)param_3 * '\x02';
  pbVar2 = (byte *)((long)param_2 +
                   *(long *)(*(long *)(param_1 + 0x60) + 0x38) +
                   (long)(*(int *)(*(long *)(param_1 + 0x18) + 0x48) * 6) * 8);
  *pbVar2 = ~(byte)(3 << (bVar1 & 0x1f)) & *pbVar2 | (byte)(2 << (bVar1 & 0x1f));
  return;
}

