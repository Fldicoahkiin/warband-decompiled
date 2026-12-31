// FUN_0067afa0  Windows 0x67afa0

void __fastcall FUN_0067afa0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = hkpStorageMeshShape::SubpartStorage::vftable;
  uVar1 = param_1[0x13];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x11],(uVar1 & 0x3fffffff) * 2,0x18);
  }
  iVar2 = param_1[0x10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xe],iVar2 * 4,0x18);
  }
  uVar1 = param_1[0xd];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xb],uVar1 & 0x3fffffff,0x18);
  }
  iVar2 = param_1[10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],iVar2 * 4,0x18);
  }
  uVar1 = param_1[7];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],(uVar1 & 0x3fffffff) * 2,0x18);
  }
  iVar2 = param_1[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar2 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

