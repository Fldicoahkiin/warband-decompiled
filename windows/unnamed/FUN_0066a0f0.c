// FUN_0066a0f0  Windows 0x66a0f0

void __fastcall FUN_0066a0f0(undefined4 *param_1)

{
  *param_1 = hkpMoppBvTreeShape::vftable;
  param_1[0xc] = hkpSingleShapeContainer::vftable;
  if (param_1[0xd] != 0) {
    FUN_00644830();
  }
  param_1[0xc] = hkpShapeContainer::vftable;
  *param_1 = hkMoppBvTreeShapeBase::vftable;
  FUN_00644830();
  *param_1 = hkBaseObject::vftable;
  return;
}

