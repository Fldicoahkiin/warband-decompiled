// FUN_006bf4a0  Windows 0x6bf4a0

void __fastcall FUN_006bf4a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = hkpGenericConstraintData::vftable;
  if (0 < (int)param_1[0x14]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[0x14]);
  }
  FUN_006a2660();
  *param_1 = hkBaseObject::vftable;
  return;
}

