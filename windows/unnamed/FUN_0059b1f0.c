// FUN_0059b1f0  Windows 0x59b1f0

void __fastcall FUN_0059b1f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = rglTable_widget::vftable;
  FUN_0059b160();
  if (param_1[0x585] != 0) {
    FUN_00624159(param_1[0x585]);
  }
  param_1[0x585] = 0;
  param_1[0x586] = 0;
  param_1[0x587] = 0;
  iVar1 = 0xf;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 0xf;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_0045c340();
  return;
}

