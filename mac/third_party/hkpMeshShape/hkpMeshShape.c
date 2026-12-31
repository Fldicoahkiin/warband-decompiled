// hkpMeshShape::hkpMeshShape(hkFinishLoadedObjectFlag)  macOS 0x100896610

void FUN_100896610(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  FUN_1008b1270();
  *param_1 = &PTR_FUN_100dcb080;
  param_1[3] = &PTR_FUN_100dcb168;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 10);
    if (0 < iVar1) {
      iVar2 = 0;
      lVar3 = 0x19;
      do {
        if (*(char *)(param_1[9] + lVar3) == '\0') {
          *(undefined1 *)(param_1[9] + lVar3) = 1;
          iVar1 = *(int *)(param_1 + 10);
        }
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 0x50;
      } while (iVar2 < iVar1);
    }
    *(undefined1 *)((long)param_1 + 0xc) = 0x1b;
    *(undefined1 *)((long)param_1 + 0x21) = 5;
  }
  return;
}

