// FUN_006ac690  Windows 0x6ac690

void __fastcall FUN_006ac690(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = hkpRagdollConstraintData::vftable;
  piVar1 = param_1 + 0x38;
  iVar2 = 3;
  do {
    if (*piVar1 != 0) {
      FUN_00644830();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = hkBaseObject::vftable;
  return;
}

