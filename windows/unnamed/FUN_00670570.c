// FUN_00670570  Windows 0x670570

void __fastcall FUN_00670570(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = hkpStorageExtendedMeshShape::MeshSubpartStorage::vftable;
  uVar1 = param_1[0x16];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x14],(uVar1 & 0x3fffffff) * 2,0x18);
  }
  uVar1 = param_1[0x13];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x11],(uVar1 & 0x3fffffff) * 0xc,0x18);
  }
  uVar1 = param_1[0x10];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xe],uVar1 & 0x3fffffff,0x18);
  }
  iVar2 = param_1[0xd];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xb],iVar2 * 4,0x18);
  }
  uVar1 = param_1[10];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],(uVar1 & 0x3fffffff) * 2,0x18);
  }
  uVar1 = param_1[7];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],uVar1 & 0x3fffffff,0x18);
  }
  iVar2 = param_1[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar2 << 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

