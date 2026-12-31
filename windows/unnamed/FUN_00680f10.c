// FUN_00680f10  Windows 0x680f10

void __fastcall FUN_00680f10(undefined4 *param_1)

{
  *param_1 = hkpBvShape::vftable;
  FUN_00644830();
  param_1[5] = hkpSingleShapeContainer::vftable;
  if (param_1[6] != 0) {
    FUN_00644830();
  }
  param_1[5] = hkpShapeContainer::vftable;
  *param_1 = hkBaseObject::vftable;
  return;
}

