// hkpConvexPieceShape::getCollisionSpheres(hkSphere*) const  Linux 0x122ef00

/* hkpConvexPieceShape::getCollisionSpheres(hkSphere*) const */

void hkpConvexPieceShape::getCollisionSpheres(hkSphere *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long in_RSI;
  
  lVar7 = 0;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      iVar6 = iVar6 + 1;
      puVar1 = (undefined4 *)(*(long *)(param_1 + 0x28) + lVar7);
      uVar4 = puVar1[1];
      uVar5 = puVar1[2];
      puVar2 = (undefined4 *)(in_RSI + lVar7);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar2[2] = uVar5;
      puVar2[3] = uVar3;
      lVar7 = lVar7 + 0x10;
    } while (iVar6 < *(int *)(param_1 + 0x30));
  }
  return;
}

