// FUN_007bd7b0  Windows 0x7bd7b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007bd7b0(void)

{
  int iVar1;
  
  iVar1 = DAT_02dabb68;
  _DAT_02dab810 = CMyD3DApplication::vftable;
  if (DAT_02dabb68 != 0) {
    FUN_0040bd60();
    FUN_00624159(iVar1);
    DAT_02dabb68 = 0;
  }
  _DAT_02dab810 = CD3DApplication::vftable;
  FUN_0040b770();
  return;
}

