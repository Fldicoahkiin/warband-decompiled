// hkpShapeCollection::hkpShapeCollection(hkcdShapeType::ShapeTypeEnum, hkpShapeCollection::CollectionType)  macOS 0x1008b1230

void FUN_1008b1230(undefined8 *param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_1 + 0xc) = param_2;
  *(undefined1 *)((long)param_1 + 0xd) = 4;
  *(undefined1 *)((long)param_1 + 0xe) = 0;
  *(undefined1 *)((long)param_1 + 0xf) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dccc10;
  param_1[3] = &PTR_FUN_100dcccd0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((long)param_1 + 0x21) = param_3;
  return;
}

