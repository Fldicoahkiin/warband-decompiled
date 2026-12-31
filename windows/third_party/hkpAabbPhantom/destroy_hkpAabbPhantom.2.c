// hkpAabbPhantom::~hkpAabbPhantom()  Windows 0x6c2b70

void __fastcall FUN_006c2b70(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpAabbPhantom::vftable;
  iVar1 = param_1[0x32];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x30],iVar1 * 4,0x18);
  }
  FUN_006b42a0();
  return;
}

