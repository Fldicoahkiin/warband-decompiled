// FUN_00671ce0  Windows 0x671ce0

void __thiscall FUN_00671ce0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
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
  *param_1 = hkpMeshShape::vftable;
  param_1[4] = hkpMeshShape::vftable;
  if (param_2 != 0) {
    iVar2 = 0;
    if (0 < (int)param_1[0xe]) {
      iVar1 = 0;
      do {
        if (*(char *)(iVar1 + 0x11 + param_1[0xd]) == '\0') {
          *(undefined1 *)(iVar1 + 0x11 + param_1[0xd]) = 1;
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x38;
      } while (iVar2 < (int)param_1[0xe]);
    }
    param_1[3] = 0x17;
  }
  return;
}

