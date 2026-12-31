// hkpCollisionDispatcher::registerAlternateShapeType(hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  macOS 0x10087ed20

void FUN_10087ed20(long param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  iVar4 = *(int *)(param_1 + 0x2930);
  if (0 < iVar4) {
    iVar2 = 0;
    do {
      lVar6 = (long)iVar2;
      lVar1 = *(long *)(param_1 + 0x2928);
      if ((*(int *)(lVar1 + lVar6 * 8) == param_2) && (*(int *)(lVar1 + 4 + lVar6 * 8) == param_3))
      {
        iVar4 = iVar4 + -1;
        *(int *)(param_1 + 0x2930) = iVar4;
        iVar5 = (iVar4 - iVar2) * 8;
        if (0 < iVar5) {
          lVar1 = lVar1 + 8 + lVar6 * 8;
          lVar6 = 0;
          do {
            *(undefined4 *)(lVar1 + -8 + lVar6) = *(undefined4 *)(lVar1 + lVar6);
            lVar6 = lVar6 + 4;
          } while ((int)lVar6 < iVar5);
          iVar4 = *(int *)(param_1 + 0x2930);
        }
        iVar2 = iVar2 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  FUN_10087eca0(param_1,param_2,param_3,0);
  uVar3 = *(uint *)(param_1 + 0x2930);
  if (uVar3 == (*(uint *)(param_1 + 0x2934) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,(long *)(param_1 + 0x2928),8);
    uVar3 = *(uint *)(param_1 + 0x2930);
  }
  *(uint *)(param_1 + 0x2930) = uVar3 + 1;
  lVar1 = *(long *)(param_1 + 0x2928);
  *(int *)(lVar1 + (long)(int)uVar3 * 8) = param_2;
  *(int *)(lVar1 + 4 + (long)(int)uVar3 * 8) = param_3;
  return;
}

