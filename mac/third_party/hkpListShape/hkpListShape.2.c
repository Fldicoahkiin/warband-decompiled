// hkpListShape::hkpListShape(hkFinishLoadedObjectFlag)  macOS 0x100884350

void FUN_100884350(undefined8 *param_1,int param_2)

{
  FUN_1008b1270();
  *param_1 = &PTR_FUN_100dc9d60;
  param_1[3] = &PTR_FUN_100dc9e48;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 8;
    *(undefined1 *)((long)param_1 + 0x21) = 0;
  }
  return;
}

