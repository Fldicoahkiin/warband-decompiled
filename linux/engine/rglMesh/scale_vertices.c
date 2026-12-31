// rglMesh::scale_vertices(rglVec3 const&, bool, float)  Linux 0xde4e80

/* rglMesh::scale_vertices(rglVec3 const&, bool, float) */

void __thiscall rglMesh::scale_vertices(rglMesh *this,rglVec3 *param_1,bool param_2,float param_3)

{
  undefined2 *puVar1;
  float fVar2;
  undefined2 uVar3;
  float *pfVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  byte bVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00dd11c0();
  }
  pfVar4 = *(float **)(this + 0x1f0);
  fVar17 = *(float *)param_1;
  fVar16 = *(float *)(param_1 + 4);
  fVar15 = *(float *)(param_1 + 8);
  for (pfVar10 = *(float **)(this + 0x1e8); pfVar10 < pfVar4; pfVar10 = pfVar10 + 6) {
    *pfVar10 = *pfVar10 * fVar17;
    pfVar10[1] = pfVar10[1] * fVar16;
    pfVar10[2] = pfVar10[2] * fVar15;
    pfVar10[3] = pfVar10[3] * fVar17;
    pfVar10[4] = pfVar10[4] * fVar16;
    pfVar10[5] = pfVar10[5] * fVar15;
  }
  lVar11 = *(long *)(this + 0x1b8);
  lVar12 = (*(long *)(this + 0x1c0) - lVar11 >> 3) * -0x71c71c71c71c71c7;
  if ((param_2) && (lVar12 == 4)) {
    fVar18 = param_3 * (*(float *)(lVar11 + 0x34) - *(float *)(lVar11 + 0xc4)) +
             *(float *)(lVar11 + 0xc4);
    *(float *)(lVar11 + 0x34) = fVar18;
    *(float *)(lVar11 + 0x7c) = fVar18;
    if (*(int *)(this + 0x270) != 0) {
LAB_00de4f68:
      lVar5 = *(long *)(this + 0x260);
      uVar6 = 0;
      do {
        puVar8 = (undefined8 *)(uVar6 * 0x30 + lVar5);
        pfVar4 = (float *)puVar8[1];
        for (pfVar10 = (float *)*puVar8; pfVar10 != pfVar4; pfVar10 = pfVar10 + 3) {
          *pfVar10 = *pfVar10 * fVar17;
          pfVar10[1] = pfVar10[1] * fVar16;
          pfVar10[2] = pfVar10[2] * fVar15;
        }
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar7;
      } while (uVar7 < *(uint *)(this + 0x270));
      goto LAB_00de4fd6;
    }
  }
  else {
    if (*(int *)(this + 0x270) != 0) goto LAB_00de4f68;
LAB_00de4fd6:
    if (lVar12 == 0) goto LAB_00de51c3;
  }
  uVar6 = 0;
  do {
    lVar11 = lVar11 + uVar6 * 0x48;
    fVar17 = fVar17 * *(float *)(lVar11 + 0x24);
    fVar16 = fVar16 * *(float *)(lVar11 + 0x28);
    fVar15 = fVar15 * *(float *)(lVar11 + 0x2c);
    *(float *)(lVar11 + 0x24) = fVar17;
    *(float *)(lVar11 + 0x28) = fVar16;
    *(float *)(lVar11 + 0x2c) = fVar15;
    fVar16 = fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17;
    fVar17 = SQRT(fVar16);
    if (NAN(fVar17)) {
      fVar17 = sqrtf(fVar16);
    }
    if (fVar17 <= 1e-10) {
      *(undefined4 *)(lVar11 + 0x24) = 0;
      *(undefined4 *)(lVar11 + 0x28) = 0x3f800000;
      *(undefined4 *)(lVar11 + 0x2c) = 0;
    }
    else {
      fVar17 = 1.0 / fVar17;
      *(float *)(lVar11 + 0x24) = *(float *)(lVar11 + 0x24) * fVar17;
      *(float *)(lVar11 + 0x2c) = fVar17 * *(float *)(lVar11 + 0x2c);
      *(float *)(lVar11 + 0x28) = *(float *)(lVar11 + 0x28) * fVar17;
    }
    pfVar10 = (float *)(uVar6 * 0x48 + *(long *)(this + 0x1b8));
    fVar17 = *pfVar10 * *(float *)param_1;
    *pfVar10 = fVar17;
    fVar15 = pfVar10[1] * *(float *)(param_1 + 4);
    pfVar10[1] = fVar15;
    fVar16 = pfVar10[2] * *(float *)(param_1 + 8);
    pfVar10[2] = fVar16;
    fVar16 = fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17;
    fVar17 = SQRT(fVar16);
    if (NAN(fVar17)) {
      fVar17 = sqrtf(fVar16);
    }
    if (1e-10 < fVar17) {
      fVar17 = 1.0 / fVar17;
      *pfVar10 = *pfVar10 * fVar17;
      pfVar10[2] = fVar17 * pfVar10[2];
      pfVar10[1] = pfVar10[1] * fVar17;
    }
    else {
      *pfVar10 = 0.0;
      pfVar10[1] = 1.0;
      pfVar10[2] = 0.0;
    }
    lVar11 = *(long *)(this + 0x1b8);
    uVar6 = (ulong)((int)uVar6 + 1);
    fVar17 = *(float *)param_1;
    fVar16 = *(float *)(param_1 + 4);
    fVar15 = *(float *)(param_1 + 8);
  } while (uVar6 < (ulong)((*(long *)(this + 0x1c0) - lVar11 >> 3) * -0x71c71c71c71c71c7));
LAB_00de51c3:
  bVar9 = fVar17 < 0.0;
  if (fVar16 < 0.0) {
    bVar9 = (fVar17 < 0.0) + 1;
  }
  if (fVar15 < 0.0) {
    bVar9 = bVar9 + 1;
  }
  if ((bVar9 & 0xfd) == 1) {
    if (this[0x230] == (rglMesh)0x0) {
      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
                 (vector *)(*(long *)(this + 0xb0) + 0x218));
      this[0x230] = (rglMesh)0x1;
      fVar17 = *(float *)param_1;
      fVar16 = *(float *)(param_1 + 4);
      fVar15 = *(float *)(param_1 + 8);
    }
    lVar11 = *(long *)(this + 0x218);
    uVar6 = 0;
    uVar13 = (*(long *)(this + 0x220) - lVar11 >> 1) * -0x5555555555555555;
    if (uVar13 != 0) {
      do {
        puVar1 = (undefined2 *)(lVar11 + uVar6 * 6);
        uVar3 = puVar1[2];
        puVar1[2] = *puVar1;
        *puVar1 = uVar3;
        uVar6 = (ulong)((int)uVar6 + 1);
      } while (uVar6 < uVar13);
    }
    this[0x2ec] = (rglMesh)0x1;
  }
  fVar17 = fVar17 * *(float *)(this + 0x394);
  this[0x2cc] = (rglMesh)0x1;
  fVar18 = *(float *)(this + 0x398);
  fVar2 = *(float *)(this + 0x39c);
  *(float *)(this + 0x394) = fVar17;
  *(float *)(this + 0x398) = fVar16 * fVar18;
  *(float *)(this + 0x39c) = fVar15 * fVar2;
  fVar14 = *(float *)(this + 0x3a4) * *(float *)param_1;
  *(float *)(this + 0x3a4) = fVar14;
  fVar20 = *(float *)(this + 0x3a8) * *(float *)(param_1 + 4);
  *(float *)(this + 0x3a8) = fVar20;
  fVar19 = *(float *)(this + 0x3ac) * *(float *)(param_1 + 8);
  *(float *)(this + 0x3ac) = fVar19;
  if (fVar17 <= fVar14) {
    fVar16 = (fVar16 * fVar18 + fVar20) * 0.5;
    fVar18 = (fVar17 + fVar14) * 0.5;
    fVar17 = (fVar15 * fVar2 + fVar19) * 0.5;
    fVar20 = fVar20 - fVar16;
    *(float *)(this + 0x3b8) = fVar16;
    fVar14 = fVar14 - fVar18;
    *(float *)(this + 0x3b4) = fVar18;
    fVar19 = fVar19 - fVar17;
    *(float *)(this + 0x3bc) = fVar17;
    fVar16 = fVar19 * fVar19 + fVar20 * fVar20 + fVar14 * fVar14;
    fVar17 = SQRT(fVar16);
    if (NAN(fVar17)) {
      fVar17 = sqrtf(fVar16);
    }
    *(float *)(this + 0x3c4) = fVar17;
  }
  if (((rgl_HLSL_mode != 0) && (bVar9 != 0)) &&
     (lVar11 = *(long *)(this + 0x1b8),
     (*(long *)(this + 0x1c0) - lVar11 >> 3) * -0x71c71c71c71c71c7 != 0)) {
    uVar6 = 0;
    do {
      lVar11 = lVar11 + uVar6 * 0x48;
      fVar17 = *(float *)(lVar11 + 0xc) * *(float *)param_1;
      *(float *)(lVar11 + 0xc) = fVar17;
      fVar15 = *(float *)(lVar11 + 0x10) * *(float *)(param_1 + 4);
      *(float *)(lVar11 + 0x10) = fVar15;
      fVar16 = *(float *)(lVar11 + 0x14) * *(float *)(param_1 + 8);
      *(float *)(lVar11 + 0x14) = fVar16;
      fVar16 = fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17;
      fVar17 = SQRT(fVar16);
      if (NAN(fVar17)) {
        fVar17 = sqrtf(fVar16);
      }
      if (fVar17 <= 1e-10) {
        *(undefined4 *)(lVar11 + 0xc) = 0;
        *(undefined4 *)(lVar11 + 0x10) = 0x3f800000;
        *(undefined4 *)(lVar11 + 0x14) = 0;
      }
      else {
        fVar17 = 1.0 / fVar17;
        *(float *)(lVar11 + 0xc) = *(float *)(lVar11 + 0xc) * fVar17;
        *(float *)(lVar11 + 0x14) = fVar17 * *(float *)(lVar11 + 0x14);
        *(float *)(lVar11 + 0x10) = *(float *)(lVar11 + 0x10) * fVar17;
      }
      fVar17 = *(float *)(lVar11 + 0x18) * *(float *)param_1;
      *(float *)(lVar11 + 0x18) = fVar17;
      fVar15 = *(float *)(lVar11 + 0x1c) * *(float *)(param_1 + 4);
      *(float *)(lVar11 + 0x1c) = fVar15;
      fVar16 = *(float *)(lVar11 + 0x20) * *(float *)(param_1 + 8);
      *(float *)(lVar11 + 0x20) = fVar16;
      fVar16 = fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17;
      fVar17 = SQRT(fVar16);
      if (NAN(fVar17)) {
        fVar17 = sqrtf(fVar16);
      }
      if (1e-10 < fVar17) {
        fVar17 = 1.0 / fVar17;
        *(float *)(lVar11 + 0x18) = *(float *)(lVar11 + 0x18) * fVar17;
        *(float *)(lVar11 + 0x20) = fVar17 * *(float *)(lVar11 + 0x20);
        *(float *)(lVar11 + 0x1c) = *(float *)(lVar11 + 0x1c) * fVar17;
      }
      else {
        *(undefined4 *)(lVar11 + 0x18) = 0;
        *(undefined4 *)(lVar11 + 0x1c) = 0x3f800000;
        *(undefined4 *)(lVar11 + 0x20) = 0;
      }
      lVar11 = *(long *)(this + 0x1b8);
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (uVar6 < (ulong)((*(long *)(this + 0x1c0) - lVar11 >> 3) * -0x71c71c71c71c71c7));
  }
  return;
}

