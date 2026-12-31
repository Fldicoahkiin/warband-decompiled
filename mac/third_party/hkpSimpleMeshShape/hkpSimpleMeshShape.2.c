// hkpSimpleMeshShape::hkpSimpleMeshShape(hkFinishLoadedObjectFlag)  macOS 0x1008c7780

void FUN_1008c7780(undefined8 *param_1,int param_2)

{
  FUN_1008b1270();
  *param_1 = &PTR_FUN_100dceb30;
  param_1[3] = &PTR_FUN_100dcec08;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x1b;
    *(undefined1 *)((long)param_1 + 0x21) = 4;
  }
  return;
}

