// hkpDeferredConstraintOwner::removeConstraintFromCriticalLockedIsland(hkpConstraintInstance*)  Windows 0x6db910

void __thiscall FUN_006db910(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  
  if (*(int *)(param_2 + 0x30) == 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | param_3;
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_2 + 0x30) + 0x12);
  *pbVar1 = *pbVar1 | (byte)param_3;
  return;
}

