// FUN_00664d90  Windows 0x664d90

void __thiscall FUN_00664d90(undefined4 *param_1,int param_2)

{
  *param_1 = hkpShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 0;
  }
  param_1[4] = hkpShapeContainer::vftable;
  *param_1 = hkpShapeCollection::vftable;
  param_1[4] = hkpShapeCollection::vftable;
  if (param_2 != 0) {
    param_1[3] = 7;
    *(undefined1 *)((int)param_1 + 0x15) = 3;
  }
  *param_1 = hkpSimpleMeshShape::vftable;
  param_1[4] = hkpSimpleMeshShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 0x17;
  }
  return;
}

