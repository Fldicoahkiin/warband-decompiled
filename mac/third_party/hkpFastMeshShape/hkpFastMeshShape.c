// hkpFastMeshShape::hkpFastMeshShape(hkFinishLoadedObjectFlag)  macOS 0x1008795b0

void FUN_1008795b0(undefined8 *param_1,int param_2)

{
  FUN_100896610();
  *param_1 = &PTR_FUN_100dc8fe0;
  param_1[3] = &PTR_FUN_100dc90c8;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x1b;
  }
  return;
}

