// FUN_00676fb0  Windows 0x676fb0

void __fastcall FUN_00676fb0(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = hkpTriSampledHeightFieldCollection::vftable;
  param_1[4] = hkpTriSampledHeightFieldCollection::vftable;
  FUN_00644830();
  uVar1 = param_1[0xb];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[9],(uVar1 & 0x3fffffff) * 2,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  param_1[4] = hkpShapeContainer::vftable;
  return;
}

