// FUN_00664e00  Windows 0x664e00

void __fastcall FUN_00664e00(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[0xe];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xc],uVar1 & 0x3fffffff,0x18);
  }
  iVar2 = param_1[0xb];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[9],iVar2 << 4,0x18);
  }
  iVar2 = param_1[8];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[6],iVar2 << 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  param_1[4] = hkpShapeContainer::vftable;
  return;
}

