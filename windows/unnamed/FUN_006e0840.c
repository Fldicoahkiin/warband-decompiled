// FUN_006e0840  Windows 0x6e0840

void __fastcall FUN_006e0840(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],iVar1 * 4,0x18);
  }
  iVar1 = param_1[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],iVar1 * 4,0x18);
  }
  iVar1 = param_1[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

