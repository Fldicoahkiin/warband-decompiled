// hkpPoweredChainData::enableMotor(hkpConstraintChainInstance*, int, int)  Linux 0x1294de0

/* hkpPoweredChainData::enableMotor(hkpConstraintChainInstance*, int, int) */

void hkpPoweredChainData::enableMotor(hkpConstraintChainInstance *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(long *)(*(long *)(param_1 + 0x60) + 0x38) +
                    (long)(*(int *)(*(long *)(param_1 + 0x18) + 0x48) * 6) * 8 + (long)param_2);
  *pbVar1 = *pbVar1 & ~(byte)(3 << ((char)param_3 * '\x02' & 0x1fU));
  return;
}

