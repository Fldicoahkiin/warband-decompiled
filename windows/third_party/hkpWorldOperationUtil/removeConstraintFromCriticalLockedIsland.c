// hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(hkpWorld*, hkpConstraintInstance*)  Windows 0x6df7a0

void FUN_006df7a0(byte param_1)

{
  byte *pbVar1;
  int unaff_ESI;
  
  FUN_006c5ee0();
  pbVar1 = (byte *)(*(int *)(unaff_ESI + 0x30) + 0x12);
  *pbVar1 = *pbVar1 | param_1;
  return;
}

