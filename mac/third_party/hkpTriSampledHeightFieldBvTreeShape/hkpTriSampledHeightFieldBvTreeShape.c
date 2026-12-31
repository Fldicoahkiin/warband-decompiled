// hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape(hkFinishLoadedObjectFlag)  macOS 0x1008d09d0

void FUN_1008d09d0(undefined8 *param_1,int param_2)

{
  FUN_100886bf0();
  *param_1 = &PTR_FUN_100dcf660;
  param_1[4] = &PTR_FUN_100dccaf0;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 7;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return;
}

