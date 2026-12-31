// hkpShape::hkpShape(hkFinishLoadedObjectFlag)  macOS 0x10087ce10

void FUN_10087ce10(undefined8 *param_1,int param_2)

{
  FUN_10089c880();
  *param_1 = &PTR_FUN_100dc9510;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x22;
  }
  return;
}

