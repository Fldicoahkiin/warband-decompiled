// hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection(hkFinishLoadedObjectFlag)  macOS 0x1008a5b10

void FUN_1008a5b10(undefined8 *param_1,int param_2)

{
  FUN_1008b1270();
  *param_1 = &PTR_FUN_100dcbbc0;
  param_1[3] = &PTR_FUN_100dcbca0;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 6;
    *(undefined1 *)((long)param_1 + 0x21) = 2;
  }
  return;
}

