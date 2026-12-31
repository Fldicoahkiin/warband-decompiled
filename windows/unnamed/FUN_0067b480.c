// FUN_0067b480  Windows 0x67b480

void __fastcall FUN_0067b480(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpRemoveTerminalsMoppModifier::vftable;
  param_1[2] = hkpRemoveTerminalsMoppModifier::vftable;
  iVar1 = param_1[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  param_1[2] = hkpMoppModifier::vftable;
  return;
}

