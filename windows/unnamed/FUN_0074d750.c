// FUN_0074d750  Windows 0x74d750

void __fastcall FUN_0074d750(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xc];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[10],iVar1 * 4,0x18);
  }
  iVar1 = param_1[9];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[7],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

