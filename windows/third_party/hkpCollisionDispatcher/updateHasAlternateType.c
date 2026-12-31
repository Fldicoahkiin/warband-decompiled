// hkpCollisionDispatcher::updateHasAlternateType(hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, int)  Windows 0x689830

void __thiscall FUN_00689830(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (uint *)(param_1 + 0x110 + param_2 * 4);
  *puVar1 = *puVar1 | *(uint *)(param_1 + 0x110 + param_3 * 4);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1e28)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x1e24) + 4 + iVar3 * 8);
      if (iVar2 == param_2) {
        FUN_00689830(*(undefined4 *)(*(int *)(param_1 + 0x1e24) + iVar3 * 8),iVar2,param_4 + 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1e28));
  }
  return;
}

