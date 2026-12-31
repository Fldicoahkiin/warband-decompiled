// hkpCollisionDispatcher::updateHasAlternateType(hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, int)  macOS 0x10087eca0

void FUN_10087eca0(long param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  
  puVar1 = (uint *)(param_1 + 0x220 + (long)param_2 * 4);
  *puVar1 = *puVar1 | *(uint *)(param_1 + 0x220 + (long)param_3 * 4);
  iVar2 = *(int *)(param_1 + 0x2930);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      if (*(int *)(*(long *)(param_1 + 0x2928) + 4 + lVar3 * 8) == param_2) {
        FUN_10087eca0(param_1,*(undefined4 *)(*(long *)(param_1 + 0x2928) + lVar3 * 8),param_2,
                      param_4 + 1);
        iVar2 = *(int *)(param_1 + 0x2930);
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < iVar2);
  }
  return;
}

