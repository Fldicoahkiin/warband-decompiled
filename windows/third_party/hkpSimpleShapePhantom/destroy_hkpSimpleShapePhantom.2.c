// hkpSimpleShapePhantom::~hkpSimpleShapePhantom()  Windows 0x6b0c00

void __fastcall FUN_006b0c00(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpSimpleShapePhantom::vftable;
  iVar1 = param_1[0x56];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x54],iVar1 * 4,0x18);
  }
  FUN_006b42a0();
  return;
}

