// hkpBvTreeShape::hkpBvTreeShape(hkFinishLoadedObjectFlag)  macOS 0x100886bf0

void FUN_100886bf0(undefined8 *param_1,int param_2)

{
  FUN_10087ce10();
  *param_1 = &PTR_FUN_100dca0b0;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x16;
    *(undefined1 *)(param_1 + 3) = 4;
  }
  return;
}

