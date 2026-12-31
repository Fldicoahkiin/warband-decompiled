// FUN_00665f70  Windows 0x665f70

void __fastcall FUN_00665f70(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[0x12];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x10],(uVar1 & 0x3fffffff) * 2,0x18);
  }
  uVar1 = param_1[0xf];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xd],(uVar1 * 8 - (uVar1 & 0x3fffffff)) * 8,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  param_1[4] = hkpShapeContainer::vftable;
  return;
}

