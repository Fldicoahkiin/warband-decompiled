// hkpSimulationIsland::removeConstraintFromCriticalLockedIsland(hkpConstraintInstance*)  Windows 0x6d1790

void FUN_006d1790(int param_1,byte param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)(param_1 + 0x30) + 0x12);
  *pbVar1 = *pbVar1 | param_2;
  return;
}

