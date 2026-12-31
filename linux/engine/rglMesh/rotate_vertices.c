// rglMesh::rotate_vertices(rglMat3 const&)  Linux 0xf5a200

/* rglMesh::rotate_vertices(rglMat3 const&) */

void __thiscall rglMesh::rotate_vertices(rglMesh *this,rglMat3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  long lVar16;
  float *pfVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00ecdf90();
  }
  pfVar15 = *(float **)(this + 0x1f0);
  if (((long)pfVar15 - (long)*(float **)(this + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    fVar1 = *(float *)(param_1 + 8);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 0x28);
    fVar4 = *(float *)(param_1 + 4);
    fVar5 = *(float *)(param_1 + 0x14);
    fVar6 = *(float *)(param_1 + 0x24);
    fVar7 = *(float *)param_1;
    fVar8 = *(float *)(param_1 + 0x10);
    fVar9 = *(float *)(param_1 + 0x20);
    pfVar20 = *(float **)(this + 0x1e8);
    do {
      fVar10 = *pfVar20;
      pfVar17 = pfVar20 + 6;
      fVar11 = pfVar20[1];
      fVar12 = pfVar20[2];
      *pfVar20 = fVar11 * fVar8 + fVar10 * fVar7 + fVar12 * fVar9;
      fVar13 = pfVar20[3];
      fVar14 = pfVar20[4];
      pfVar20[2] = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
      pfVar20[1] = fVar11 * fVar5 + fVar10 * fVar4 + fVar12 * fVar6;
      fVar10 = pfVar20[5];
      pfVar20[3] = fVar14 * fVar8 + fVar13 * fVar7 + fVar10 * fVar9;
      pfVar20[5] = fVar10 * fVar3 + fVar14 * fVar2 + fVar13 * fVar1;
      pfVar20[4] = fVar14 * fVar5 + fVar13 * fVar4 + fVar10 * fVar6;
      pfVar20 = pfVar17;
    } while (pfVar17 != pfVar15);
  }
  lVar16 = *(long *)(this + 0x1c0);
  if ((lVar16 - *(long *)(this + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    fVar1 = *(float *)(param_1 + 8);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 0x28);
    fVar4 = *(float *)(param_1 + 4);
    fVar5 = *(float *)(param_1 + 0x14);
    fVar6 = *(float *)(param_1 + 0x24);
    fVar7 = *(float *)param_1;
    fVar8 = *(float *)(param_1 + 0x10);
    fVar9 = *(float *)(param_1 + 0x20);
    lVar18 = *(long *)(this + 0x1b8);
    do {
      fVar10 = *(float *)(lVar18 + 0x24);
      lVar19 = lVar18 + 0x48;
      fVar11 = *(float *)(lVar18 + 0x28);
      fVar12 = *(float *)(lVar18 + 0x2c);
      *(float *)(lVar18 + 0x24) = fVar11 * fVar8 + fVar10 * fVar7 + fVar12 * fVar9;
      *(float *)(lVar18 + 0x2c) = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
      *(float *)(lVar18 + 0x28) = fVar11 * fVar5 + fVar10 * fVar4 + fVar12 * fVar6;
      lVar18 = lVar19;
    } while (lVar19 != lVar16);
  }
  if (0 < *(int *)(this + 0x270)) {
    puVar21 = *(undefined8 **)(this + 0x260);
    puVar22 = puVar21 + ((ulong)(*(int *)(this + 0x270) - 1) * 3 + 3) * 2;
    do {
      pfVar15 = (float *)puVar21[1];
      if (((long)pfVar15 - (long)*puVar21 >> 2) * -0x5555555555555555 != 0) {
        fVar1 = *(float *)(param_1 + 8);
        fVar2 = *(float *)(param_1 + 0x18);
        fVar3 = *(float *)(param_1 + 0x28);
        fVar4 = *(float *)(param_1 + 4);
        fVar5 = *(float *)(param_1 + 0x14);
        fVar6 = *(float *)(param_1 + 0x24);
        fVar7 = *(float *)param_1;
        fVar8 = *(float *)(param_1 + 0x10);
        fVar9 = *(float *)(param_1 + 0x20);
        pfVar20 = (float *)*puVar21;
        do {
          fVar10 = *pfVar20;
          pfVar17 = pfVar20 + 3;
          fVar11 = pfVar20[1];
          fVar12 = pfVar20[2];
          *pfVar20 = fVar11 * fVar8 + fVar10 * fVar7 + fVar12 * fVar9;
          pfVar20[2] = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
          pfVar20[1] = fVar11 * fVar5 + fVar10 * fVar4 + fVar12 * fVar6;
          pfVar20 = pfVar17;
        } while (pfVar17 != pfVar15);
      }
      pfVar15 = (float *)puVar21[4];
      if (((long)pfVar15 - (long)puVar21[3] >> 2) * -0x5555555555555555 != 0) {
        fVar1 = *(float *)(param_1 + 8);
        fVar2 = *(float *)(param_1 + 0x18);
        fVar3 = *(float *)(param_1 + 0x28);
        fVar4 = *(float *)(param_1 + 4);
        fVar5 = *(float *)(param_1 + 0x14);
        fVar6 = *(float *)(param_1 + 0x24);
        fVar7 = *(float *)param_1;
        fVar8 = *(float *)(param_1 + 0x10);
        fVar9 = *(float *)(param_1 + 0x20);
        pfVar20 = (float *)puVar21[3];
        do {
          fVar10 = *pfVar20;
          pfVar17 = pfVar20 + 3;
          fVar11 = pfVar20[1];
          fVar12 = pfVar20[2];
          *pfVar20 = fVar11 * fVar8 + fVar10 * fVar7 + fVar12 * fVar9;
          pfVar20[2] = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
          pfVar20[1] = fVar11 * fVar5 + fVar10 * fVar4 + fVar12 * fVar6;
          pfVar20 = pfVar17;
        } while (pfVar17 != pfVar15);
      }
      puVar21 = puVar21 + 6;
    } while (puVar21 != puVar22);
  }
  this[0x2cc] = (rglMesh)0x1;
  recompute_bounding_box(this);
  return;
}

