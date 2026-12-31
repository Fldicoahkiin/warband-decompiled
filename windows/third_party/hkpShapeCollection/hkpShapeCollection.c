// hkpShapeCollection::hkpShapeCollection(hkcdShapeType::ShapeTypeEnum, hkpShapeCollection::CollectionType)  Windows 0x670820

void __thiscall FUN_00670820(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = hkpShapeContainer::vftable;
  *param_1 = hkpShapeCollection::vftable;
  param_1[4] = hkpShapeCollection::vftable;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = param_3;
  return;
}

