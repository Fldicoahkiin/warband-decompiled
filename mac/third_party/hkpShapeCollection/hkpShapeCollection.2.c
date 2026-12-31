// hkpShapeCollection::hkpShapeCollection(hkFinishLoadedObjectFlag)  macOS 0x1008b1270

void FUN_1008b1270(undefined8 *param_1,int param_2)

{
  FUN_10087ce10();
  *param_1 = &PTR_FUN_100dccc10;
  param_1[3] = &PTR_FUN_100dcccd0;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x12;
    *(undefined1 *)((long)param_1 + 0x21) = 3;
  }
  return;
}

