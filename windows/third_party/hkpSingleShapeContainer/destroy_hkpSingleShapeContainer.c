// hkpSingleShapeContainer::~hkpSingleShapeContainer()  Windows 0x429a90

undefined4 * __fastcall FUN_00429a90(undefined4 *param_1)

{
  *param_1 = hkpSingleShapeContainer::vftable;
  if (param_1[1] != 0) {
    FUN_00644830();
  }
  *param_1 = hkpShapeContainer::vftable;
  return param_1;
}

