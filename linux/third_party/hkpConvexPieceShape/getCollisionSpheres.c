// hkpConvexPieceShape::getCollisionSpheres(hkSphere*) const  Linux 0x122ef00

/* hkpConvexPieceShape::getCollisionSpheres(hkSphere*) const */

void __thiscall
hkpConvexPieceShape::getCollisionSpheres(hkpConvexPieceShape *this,hkSphere *param_1)

{
  undefined4 *puVar1;
  hkSphere *phVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  
  lVar7 = 0;
  iVar6 = 0;
  if (0 < *(int *)(this + 0x30)) {
    do {
      uVar3 = *(undefined4 *)(this + 0x18);
      iVar6 = iVar6 + 1;
      puVar1 = (undefined4 *)(*(long *)(this + 0x28) + lVar7);
      uVar4 = puVar1[1];
      uVar5 = puVar1[2];
      phVar2 = param_1 + lVar7;
      *(undefined4 *)phVar2 = *puVar1;
      *(undefined4 *)(phVar2 + 4) = uVar4;
      *(undefined4 *)(phVar2 + 8) = uVar5;
      *(undefined4 *)(phVar2 + 0xc) = uVar3;
      lVar7 = lVar7 + 0x10;
    } while (iVar6 < *(int *)(this + 0x30));
  }
  return;
}

