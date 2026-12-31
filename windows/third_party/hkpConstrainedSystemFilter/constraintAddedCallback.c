// hkpConstrainedSystemFilter::constraintAddedCallback(hkpConstraintInstance*)  Windows 0x748520

void FUN_00748520(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))();
  if (iVar1 != 0xb) {
    iVar1 = FUN_00718950(*(int *)(param_1 + 0x14) + 0x10,*(int *)(param_1 + 0x18) + 0x10);
    if (iVar1 != 0) {
      FUN_006d2e90(iVar1);
    }
  }
  return;
}

