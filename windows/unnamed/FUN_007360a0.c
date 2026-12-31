// FUN_007360a0  Windows 0x7360a0

void __fastcall FUN_007360a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = hkpSerializedDisplayMarkerList::vftable;
  if (0 < (int)param_1[3]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[3]);
  }
  iVar1 = param_1[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

