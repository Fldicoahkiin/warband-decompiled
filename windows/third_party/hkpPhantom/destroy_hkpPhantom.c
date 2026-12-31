// hkpPhantom::~hkpPhantom()  Windows 0x6b42a0

void __fastcall FUN_006b42a0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpPhantom::vftable;
  FUN_006b38b0();
  iVar1 = param_1[0x27];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x25],iVar1 * 4,0x18);
  }
  iVar1 = param_1[0x24];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x22],iVar1 * 4,0x18);
  }
  FUN_006a1e80();
  return;
}

