// FUN_006b8b00  Windows 0x6b8b00

void __fastcall FUN_006b8b00(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpBallSocketChainData::vftable;
  iVar1 = param_1[8];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[6],iVar1 << 5,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

