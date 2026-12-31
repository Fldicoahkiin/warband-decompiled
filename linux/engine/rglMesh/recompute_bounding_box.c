// rglMesh::recompute_bounding_box()  Linux 0xddb4f0

/* rglMesh::recompute_bounding_box() */

void __thiscall rglMesh::recompute_bounding_box(rglMesh *this)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  rglMesh rVar5;
  rglMesh *prVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  rVar5 = this[0x231];
  *(undefined4 *)(this + 0x394) = 0x4cbebc20;
  *(undefined4 *)(this + 0x398) = 0x4cbebc20;
  *(undefined4 *)(this + 0x39c) = 0x4cbebc20;
  *(undefined4 *)(this + 0x3a4) = 0xccbebc20;
  *(undefined4 *)(this + 0x3a8) = 0xccbebc20;
  *(undefined4 *)(this + 0x3ac) = 0xccbebc20;
  *(undefined4 *)(this + 0x3c4) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3bc) = 0;
  prVar6 = this;
  while (rVar5 == (rglMesh)0x0) {
    prVar6 = *(rglMesh **)(prVar6 + 0xb0);
    rVar5 = prVar6[0x231];
  }
  lVar7 = *(long *)(prVar6 + 0x1e8);
  uVar9 = (*(long *)(prVar6 + 0x1f0) - lVar7 >> 3) * -0x5555555555555555;
  if (uVar9 != 0) {
    fVar11 = -1e+08;
    uVar8 = 0;
    fVar10 = 1e+08;
    fVar15 = -1e+08;
    fVar14 = -1e+08;
    fVar13 = 1e+08;
    fVar12 = 1e+08;
    while( true ) {
      pfVar1 = (float *)(lVar7 + uVar8 * 0x18);
      fVar2 = *pfVar1;
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      if (fVar2 < fVar12) {
        *(float *)(this + 0x394) = fVar2;
      }
      if (fVar3 < fVar13) {
        *(float *)(this + 0x398) = fVar3;
      }
      if (fVar4 < fVar10) {
        *(float *)(this + 0x39c) = fVar4;
      }
      if (fVar14 < fVar2) {
        *(float *)(this + 0x3a4) = fVar2;
      }
      if (fVar15 < fVar3) {
        *(float *)(this + 0x3a8) = fVar3;
      }
      if (fVar11 < fVar4) {
        *(float *)(this + 0x3ac) = fVar4;
      }
      uVar8 = (ulong)((int)uVar8 + 1);
      if (uVar9 <= uVar8) break;
      fVar12 = *(float *)(this + 0x394);
      fVar13 = *(float *)(this + 0x398);
      fVar10 = *(float *)(this + 0x39c);
      fVar14 = *(float *)(this + 0x3a4);
      fVar15 = *(float *)(this + 0x3a8);
      fVar11 = *(float *)(this + 0x3ac);
    }
    fVar12 = *(float *)(this + 0x3a4);
    if (*(float *)(this + 0x394) <= fVar12) {
      fVar13 = (*(float *)(this + 0x394) + fVar12) * 0.5;
      fVar10 = (*(float *)(this + 0x398) + *(float *)(this + 0x3a8)) * 0.5;
      fVar12 = fVar12 - fVar13;
      *(float *)(this + 0x3b4) = fVar13;
      fVar14 = (*(float *)(this + 0x39c) + *(float *)(this + 0x3ac)) * 0.5;
      fVar13 = *(float *)(this + 0x3a8) - fVar10;
      *(float *)(this + 0x3b8) = fVar10;
      fVar10 = *(float *)(this + 0x3ac) - fVar14;
      *(float *)(this + 0x3bc) = fVar14;
      fVar13 = fVar12 * fVar12 + fVar13 * fVar13 + fVar10 * fVar10;
      fVar12 = SQRT(fVar13);
      if (NAN(fVar12)) {
        fVar12 = sqrtf(fVar13);
      }
      *(float *)(this + 0x3c4) = fVar12;
      return;
    }
  }
  return;
}

