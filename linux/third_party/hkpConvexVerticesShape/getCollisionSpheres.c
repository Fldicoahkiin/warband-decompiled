// hkpConvexVerticesShape::getCollisionSpheres(hkSphere*) const  Linux 0x1230890

/* hkpConvexVerticesShape::getCollisionSpheres(hkSphere*) const */

void __thiscall
hkpConvexVerticesShape::getCollisionSpheres(hkpConvexVerticesShape *this,hkSphere *param_1)

{
  hkSphere *phVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  hkSphere *phVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  long lVar21;
  
  iVar3 = *(int *)(this + 0x50);
  uVar2 = *(undefined4 *)(this + 0x18);
  puVar18 = *(undefined4 **)(this + 0x40);
  iVar15 = iVar3 + -1;
  if (2 < iVar15) {
    uVar20 = iVar3 - 4U >> 2;
    lVar21 = (ulong)uVar20 + 1;
    puVar19 = puVar18 + lVar21 * 0xc;
    phVar16 = param_1;
    puVar17 = puVar18;
    do {
      uVar4 = puVar17[1];
      uVar5 = puVar17[2];
      uVar6 = puVar17[3];
      puVar18 = puVar17 + 0xc;
      uVar7 = puVar17[4];
      uVar8 = puVar17[5];
      uVar9 = puVar17[6];
      uVar10 = puVar17[7];
      uVar11 = puVar17[8];
      uVar12 = puVar17[9];
      uVar13 = puVar17[10];
      uVar14 = puVar17[0xb];
      *(undefined4 *)phVar16 = *puVar17;
      *(undefined4 *)(phVar16 + 4) = uVar7;
      *(undefined4 *)(phVar16 + 8) = uVar11;
      *(undefined4 *)(phVar16 + 0xc) = uVar2;
      phVar1 = param_1 + (long)(phVar16 + (0x10 - (long)param_1));
      *(undefined4 *)phVar1 = uVar4;
      *(undefined4 *)(phVar1 + 4) = uVar8;
      *(undefined4 *)(phVar1 + 8) = uVar12;
      *(undefined4 *)(phVar1 + 0xc) = uVar2;
      phVar1 = param_1 + (long)(phVar16 + (0x20 - (long)param_1));
      *(undefined4 *)phVar1 = uVar5;
      *(undefined4 *)(phVar1 + 4) = uVar9;
      *(undefined4 *)(phVar1 + 8) = uVar13;
      *(undefined4 *)(phVar1 + 0xc) = uVar2;
      phVar1 = param_1 + (long)(phVar16 + (0x30 - (long)param_1));
      *(undefined4 *)phVar1 = uVar6;
      *(undefined4 *)(phVar1 + 4) = uVar10;
      *(undefined4 *)(phVar1 + 8) = uVar14;
      *(undefined4 *)(phVar1 + 0xc) = uVar2;
      phVar16 = phVar16 + 0x40;
      puVar17 = puVar18;
    } while (puVar18 != puVar19);
    iVar15 = iVar3 + -5 + uVar20 * -4;
    param_1 = param_1 + lVar21 * 0x40;
  }
  if (iVar15 < 0) {
    return;
  }
  uVar4 = *puVar18;
  uVar5 = puVar18[1];
  uVar6 = puVar18[4];
  uVar7 = puVar18[5];
  uVar8 = puVar18[6];
  uVar9 = puVar18[8];
  uVar10 = puVar18[9];
  uVar11 = puVar18[10];
  if (iVar15 != 1) {
    if (iVar15 != 2) goto LAB_01230991;
    *(undefined4 *)(param_1 + 0x20) = puVar18[2];
    *(undefined4 *)(param_1 + 0x24) = uVar8;
    *(undefined4 *)(param_1 + 0x28) = uVar11;
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  *(undefined4 *)(param_1 + 0x14) = uVar7;
  *(undefined4 *)(param_1 + 0x18) = uVar10;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
LAB_01230991:
  *(undefined4 *)param_1 = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar6;
  *(undefined4 *)(param_1 + 8) = uVar9;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}

