// FUN_00673870  Windows 0x673870

void __thiscall FUN_00673870(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = hkpShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 0;
  }
  param_1[4] = hkpShapeContainer::vftable;
  *param_1 = hkpShapeCollection::vftable;
  param_1[4] = hkpShapeCollection::vftable;
  if (param_2 != 0) {
    param_1[3] = 7;
    *(undefined1 *)((int)param_1 + 0x15) = 3;
  }
  *param_1 = hkpExtendedMeshShape::vftable;
  param_1[4] = hkpExtendedMeshShape::vftable;
  if (param_2 == 0) {
    param_1[3] = 0xe;
    return;
  }
  iVar4 = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 1;
  if (0 < (int)param_1[0x2e]) {
    iVar2 = 0;
    do {
      if (*(char *)(iVar2 + 1 + param_1[0x2d]) == '\0') {
        *(undefined1 *)(iVar2 + 1 + param_1[0x2d]) = 1;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x60;
    } while (iVar4 < (int)param_1[0x2e]);
  }
  iVar4 = 0;
  if (0 < (int)param_1[0x31]) {
    iVar2 = 0;
    do {
      if (*(char *)(param_1[0x30] + 1 + iVar2) == '\0') {
        *(undefined1 *)(param_1[0x30] + 1 + iVar2) = 1;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x40;
    } while (iVar4 < (int)param_1[0x31]);
  }
  if (param_1[0x2e] != 1) {
    param_1[3] = 0xe;
    return;
  }
  puVar3 = (undefined4 *)param_1[0x2d];
  iVar4 = 6;
  puVar1 = param_1 + 8;
  do {
    *puVar1 = *puVar3;
    puVar1[1] = puVar3[1];
    puVar1[2] = puVar3[2];
    puVar1[3] = puVar3[3];
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 4;
    puVar3 = puVar3 + 4;
  } while (0 < iVar4);
  param_1[0x2d] = param_1 + 8;
  param_1[3] = 0xe;
  return;
}

