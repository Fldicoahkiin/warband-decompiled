// hkpStorageMeshShape::hkpStorageMeshShape(hkFinishLoadedObjectFlag)  macOS 0x1008b3f90

void FUN_1008b3f90(undefined8 *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_100896610();
  *param_1 = &PTR_thunk_FUN_1008b4050_100dcd0f0;
  param_1[3] = &PTR_FUN_100dcd1d8;
  if ((param_2 != 0) && (0 < *(int *)(param_1 + 10))) {
    lVar3 = 0;
    lVar4 = 0x38;
    do {
      lVar1 = param_1[9];
      lVar2 = *(long *)(param_1[0x10] + lVar3 * 8);
      *(undefined8 *)(lVar1 + -0x38 + lVar4) = *(undefined8 *)(lVar2 + 0x10);
      if (*(char *)(lVar1 + -0x20 + lVar4) == '\x01') {
        uVar5 = *(undefined8 *)(lVar2 + 0x20);
      }
      else {
        uVar5 = *(undefined8 *)(lVar2 + 0x30);
      }
      *(undefined8 *)(lVar1 + -0x28 + lVar4) = uVar5;
      if (*(char *)(lVar1 + -0x1f + lVar4) == '\x01') {
        uVar5 = *(undefined8 *)(lVar2 + 0x40);
      }
      else {
        uVar5 = *(undefined8 *)(lVar2 + 0x60);
      }
      *(undefined8 *)(lVar1 + -0x10 + lVar4) = uVar5;
      *(undefined8 *)(lVar1 + lVar4) = *(undefined8 *)(lVar2 + 0x50);
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 0x50;
    } while ((int)lVar3 < *(int *)(param_1 + 10));
  }
  return;
}

