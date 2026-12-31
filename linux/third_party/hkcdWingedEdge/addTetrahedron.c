// hkcdWingedEdge::addTetrahedron()  Linux 0x13a2b00

/* hkcdWingedEdge::addTetrahedron() */

void __thiscall hkcdWingedEdge::addTetrahedron(hkcdWingedEdge *this)

{
  int *piVar1;
  int *piVar2;
  hkcdWingedEdge *phVar3;
  hkcdWingedEdge *phVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  int iVar7;
  Triangle *pTVar8;
  Triangle *pTVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  piVar10 = &DAT_014f6e40;
  phVar3 = this + 0x20;
  *(undefined4 *)(this + 0x10) = 4;
  pTVar9 = (Triangle *)(this + 0x1100);
  do {
    *(undefined4 *)(pTVar9 + 0x74) = 0;
    *(Triangle **)(pTVar9 + 0x18) = pTVar9 + 0x30;
    *(Triangle **)(pTVar9 + 0x38) = pTVar9 + 0x50;
    pTVar8 = pTVar9 + 0x10;
    *(Triangle **)(pTVar9 + 0x58) = pTVar8;
    do {
      *(Triangle **)(pTVar8 + 0x18) = pTVar9;
      *(hkcdWingedEdge **)pTVar8 = phVar3 + *piVar10;
      piVar1 = piVar10 + 1;
      piVar2 = piVar10 + 2;
      piVar10 = piVar10 + 3;
      *(hkcdWingedEdge **)(pTVar8 + 0x10) = this + (long)*piVar2 + (long)*piVar1 + 0x1110;
      pTVar8 = pTVar8 + 0x20;
    } while (pTVar8 < pTVar9 + 0x70);
    pTVar9 = pTVar9 + 0x80;
  } while ((Triangle *)(this + 0x1300) != pTVar9);
  uVar6 = Triangle::calculateTriangleData((Triangle *)(this + 0x1280));
  fVar11 = (*(float *)(this + 0x20) - *(float *)(this + 0x60)) * *(float *)(this + 0x1280);
  fVar12 = (*(float *)(this + 0x24) - *(float *)(this + 100)) * *(float *)(this + 0x1284);
  fVar13 = (*(float *)(this + 0x28) - *(float *)(this + 0x68)) * *(float *)(this + 0x1288);
  auVar5._4_4_ = fVar13 + fVar12 + fVar11;
  auVar5._0_4_ = fVar13 + fVar12 + fVar11;
  auVar5._8_4_ = fVar13 + fVar12 + fVar11;
  auVar5._12_4_ = fVar13 + fVar12 + fVar11;
  iVar7 = movmskps(uVar6,auVar5);
  if (iVar7 == 0) {
    phVar4 = this + 0x60;
    *(hkcdWingedEdge **)(this + 0x1290) = phVar3;
    *(hkcdWingedEdge **)(this + 0x1210) = phVar4;
    *(hkcdWingedEdge **)(this + 0x1190) = phVar4;
    *(hkcdWingedEdge **)(this + 0x1110) = phVar4;
    *(hkcdWingedEdge **)(this + 0x11b0) = phVar3;
    *(hkcdWingedEdge **)(this + 0x1150) = phVar3;
  }
  Triangle::calculateTriangleData((Triangle *)(this + 0x1100));
  Triangle::calculateTriangleData((Triangle *)(this + 0x1180));
  Triangle::calculateTriangleData((Triangle *)(this + 0x1200));
  Triangle::calculateTriangleData((Triangle *)(this + 0x1280));
  return;
}

