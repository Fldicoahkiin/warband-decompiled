// FUN_006a1e80  Windows 0x6a1e80

void __fastcall FUN_006a1e80(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = hkpWorldObject::vftable;
  if (param_1[4] != 0) {
    FUN_00644830();
  }
  if (param_1[0x21] != 0) {
    FUN_00644830();
  }
  iVar1 = param_1[0x20];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x1e],iVar1 << 4,0x18);
  }
  iVar1 = param_1[0x1a];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x18],iVar1 * 8,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

