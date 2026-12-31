// hkpCollisionDispatcher::registerAlternateShapeType(hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  Windows 0x68a1e0

void __thiscall FUN_0068a1e0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x1e28)) {
    do {
      if ((*(int *)(*(int *)(param_1 + 0x1e24) + iVar4 * 8) == param_2) &&
         (*(int *)(*(int *)(param_1 + 0x1e24) + iVar4 * 8 + 4) == param_3)) {
        *(int *)(param_1 + 0x1e28) = *(int *)(param_1 + 0x1e28) + -1;
        iVar3 = iVar4;
        if (iVar4 < *(int *)(param_1 + 0x1e28)) {
          do {
            puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1e24) + iVar3 * 8);
            *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1e24) + 8 + iVar3 * 8);
            iVar3 = iVar3 + 1;
            puVar1[1] = puVar1[3];
          } while (iVar3 < *(int *)(param_1 + 0x1e28));
        }
        iVar4 = iVar4 + -1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x1e28));
  }
  FUN_00689830(param_2,param_3,0);
  if (*(uint *)(param_1 + 0x1e28) == (*(uint *)(param_1 + 0x1e2c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x1e24),8);
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x1e24) + *(int *)(param_1 + 0x1e28) * 8);
  *(int *)(param_1 + 0x1e28) = *(int *)(param_1 + 0x1e28) + 1;
  *piVar2 = param_2;
  piVar2[1] = param_3;
  return;
}

