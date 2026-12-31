// hkpCompressedMeshShape::hkpCompressedMeshShape(hkFinishLoadedObjectFlag)  macOS 0x1008c4c60

void FUN_1008c4c60(undefined8 *param_1,int param_2)

{
  FUN_1008b1270();
  *param_1 = &PTR_thunk_FUN_1008c6030_100dce330;
  param_1[3] = &PTR_FUN_100dce410;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0xf;
    *(undefined1 *)((long)param_1 + 0x21) = 6;
    if (*(int *)(param_1 + 0x22) != 0) {
      param_1[0x1f] = param_1[0x21];
      *(undefined2 *)(param_1 + 0x20) = 0x10;
    }
  }
  return;
}

