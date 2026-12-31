// hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms()  Windows 0x742920

void __fastcall FUN_00742920(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  *param_1 = hkpSerializedDisplayRbTransforms::vftable;
  if (0 < iVar2) {
    do {
      FUN_00644830();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = param_1[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],((uVar1 & 0x3fffffff) + uVar1 * 4) * 0x10,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

