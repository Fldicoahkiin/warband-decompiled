// hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(hkFinishLoadedObjectFlag)  macOS 0x10077eb60

void FUN_10077eb60(undefined8 *param_1,int param_2)

{
  FUN_100886bf0();
  *param_1 = &PTR_thunk_FUN_10077eba0_100db37d0;
  param_1[4] = &PTR_FUN_100db38b8;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x11;
    *(undefined1 *)(param_1 + 3) = 3;
  }
  return;
}

