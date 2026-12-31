// rglMesh::compute_tangents()  Linux 0xe19760

/* rglMesh::compute_tangents() */

void __thiscall rglMesh::compute_tangents(rglMesh *this)

{
  float *pfVar1;
  float *pfVar2;
  rglMesh rVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  ushort *puVar8;
  float *pfVar9;
  float *pfVar10;
  ushort *puVar11;
  float *pfVar12;
  ushort *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
  if (rgl_HLSL_mode == 0) {
    return;
  }
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00e0d230();
    rVar3 = this[0x230];
  }
  else {
    rVar3 = this[0x230];
  }
  if (rVar3 == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               (vector *)(*(long *)(this + 0xb0) + 0x218));
    this[0x230] = (rglMesh)0x1;
  }
  pfVar10 = *(float **)(this + 0x1b8);
  pfVar12 = *(float **)(this + 0x1c0);
  if (pfVar10 < pfVar12) {
    do {
      while( true ) {
        pfVar10[3] = 0.0;
        pfVar10[4] = 0.0;
        pfVar10[5] = 0.0;
        pfVar10[6] = 0.0;
        pfVar10[7] = 0.0;
        pfVar10[8] = 0.0;
        fVar15 = pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10;
        fVar14 = SQRT(fVar15);
        if (NAN(fVar14)) {
          fVar14 = sqrtf(fVar15);
          pfVar12 = *(float **)(this + 0x1c0);
        }
        if (fVar14 <= 1e-10) break;
        pfVar9 = pfVar10 + 0x12;
        fVar14 = 1.0 / fVar14;
        *pfVar10 = *pfVar10 * fVar14;
        pfVar10[2] = fVar14 * pfVar10[2];
        pfVar10[1] = pfVar10[1] * fVar14;
        pfVar10 = pfVar9;
        if (pfVar12 <= pfVar9) goto LAB_00e1987b;
      }
      *pfVar10 = 0.0;
      pfVar10[1] = 1.0;
      pfVar9 = pfVar10 + 0x12;
      pfVar10[2] = 0.0;
      pfVar10 = pfVar9;
    } while (pfVar9 < pfVar12);
LAB_00e1987b:
    puVar8 = *(ushort **)(this + 0x218);
    puVar13 = *(ushort **)(this + 0x220);
    pfVar10 = *(float **)(this + 0x1b8);
    if (puVar13 <= puVar8) goto LAB_00e19b21;
  }
  else {
    puVar8 = *(ushort **)(this + 0x218);
    puVar13 = *(ushort **)(this + 0x220);
    if (puVar13 <= puVar8) {
      return;
    }
  }
  lVar7 = *(long *)(this + 0x1e8);
  do {
    uVar4 = *puVar8;
    puVar11 = puVar8 + 3;
    pfVar9 = (float *)(lVar7 + (ulong)*(ushort *)(pfVar10 + (ulong)uVar4 * 0x12 + 0xe) * 0x18);
    uVar5 = puVar8[1];
    fVar26 = -(pfVar10[(ulong)uVar5 * 0x12 + 0xd] - pfVar10[(ulong)uVar4 * 0x12 + 0xd]);
    pfVar1 = (float *)(lVar7 + (ulong)*(ushort *)(pfVar10 + (ulong)uVar5 * 0x12 + 0xe) * 0x18);
    uVar6 = puVar8[2];
    fVar20 = *pfVar1 - *pfVar9;
    pfVar2 = (float *)(lVar7 + (ulong)*(ushort *)(pfVar10 + (ulong)uVar6 * 0x12 + 0xe) * 0x18);
    fVar15 = *pfVar2 - *pfVar9;
    fVar24 = pfVar1[1] - pfVar9[1];
    fVar18 = pfVar2[1] - pfVar9[1];
    fVar25 = pfVar1[2] - pfVar9[2];
    fVar17 = pfVar2[2] - pfVar9[2];
    fVar16 = pfVar10[(ulong)uVar5 * 0x12 + 0xc] - pfVar10[(ulong)uVar4 * 0x12 + 0xc];
    fVar21 = pfVar10[(ulong)uVar6 * 0x12 + 0xc] - pfVar10[(ulong)uVar4 * 0x12 + 0xc];
    fVar14 = -(pfVar10[(ulong)uVar6 * 0x12 + 0xd] - pfVar10[(ulong)uVar4 * 0x12 + 0xd]);
    fVar22 = 1.0 / (fVar16 * fVar14 - fVar21 * fVar26);
    fVar23 = (fVar25 * fVar14 - fVar17 * fVar26) * fVar22;
    fVar25 = (fVar17 * fVar16 - fVar25 * fVar21) * fVar22;
    fVar19 = (fVar18 * fVar16 - fVar24 * fVar21) * fVar22;
    fVar18 = (fVar24 * fVar14 - fVar18 * fVar26) * fVar22;
    fVar17 = (fVar14 * fVar20 - fVar26 * fVar15) * fVar22;
    fVar22 = fVar22 * (fVar16 * fVar15 - fVar21 * fVar20);
    pfVar10[(ulong)uVar4 * 0x12 + 3] = pfVar10[(ulong)uVar4 * 0x12 + 3] + fVar17;
    pfVar10[(ulong)uVar4 * 0x12 + 4] = pfVar10[(ulong)uVar4 * 0x12 + 4] + fVar18;
    pfVar10[(ulong)uVar4 * 0x12 + 5] = pfVar10[(ulong)uVar4 * 0x12 + 5] + fVar23;
    pfVar10[(ulong)uVar5 * 0x12 + 3] = pfVar10[(ulong)uVar5 * 0x12 + 3] + fVar17;
    pfVar10[(ulong)uVar5 * 0x12 + 4] = pfVar10[(ulong)uVar5 * 0x12 + 4] + fVar18;
    pfVar10[(ulong)uVar5 * 0x12 + 5] = pfVar10[(ulong)uVar5 * 0x12 + 5] + fVar23;
    fVar14 = pfVar10[(ulong)uVar6 * 0x12 + 4];
    fVar15 = pfVar10[(ulong)uVar6 * 0x12 + 5];
    pfVar10[(ulong)uVar6 * 0x12 + 3] = fVar17 + pfVar10[(ulong)uVar6 * 0x12 + 3];
    pfVar10[(ulong)uVar6 * 0x12 + 4] = fVar18 + fVar14;
    pfVar10[(ulong)uVar6 * 0x12 + 5] = fVar23 + fVar15;
    pfVar10[(ulong)uVar4 * 0x12 + 6] = pfVar10[(ulong)uVar4 * 0x12 + 6] + fVar22;
    pfVar10[(ulong)uVar4 * 0x12 + 7] = pfVar10[(ulong)uVar4 * 0x12 + 7] + fVar19;
    pfVar10[(ulong)uVar4 * 0x12 + 8] = pfVar10[(ulong)uVar4 * 0x12 + 8] + fVar25;
    pfVar10[(ulong)uVar5 * 0x12 + 6] = pfVar10[(ulong)uVar5 * 0x12 + 6] + fVar22;
    pfVar10[(ulong)uVar5 * 0x12 + 7] = pfVar10[(ulong)uVar5 * 0x12 + 7] + fVar19;
    pfVar10[(ulong)uVar5 * 0x12 + 8] = pfVar10[(ulong)uVar5 * 0x12 + 8] + fVar25;
    fVar14 = pfVar10[(ulong)uVar6 * 0x12 + 7];
    fVar15 = pfVar10[(ulong)uVar6 * 0x12 + 8];
    pfVar10[(ulong)uVar6 * 0x12 + 6] = fVar22 + pfVar10[(ulong)uVar6 * 0x12 + 6];
    pfVar10[(ulong)uVar6 * 0x12 + 7] = fVar19 + fVar14;
    pfVar10[(ulong)uVar6 * 0x12 + 8] = fVar25 + fVar15;
    puVar8 = puVar11;
  } while (puVar11 < puVar13);
LAB_00e19b21:
  if (pfVar10 < pfVar12) {
    fVar14 = 0.0;
    do {
      fVar15 = pfVar10[4];
      fVar20 = pfVar10[1];
      fVar17 = pfVar10[5];
      fVar21 = pfVar10[2];
      fVar27 = fVar20 * fVar17;
      fVar23 = fVar15 * fVar21;
      fVar22 = pfVar10[3];
      fVar19 = *pfVar10;
      fVar29 = fVar19 * fVar17;
      fVar24 = fVar22 * fVar21;
      fVar16 = pfVar10[6];
      fVar30 = fVar20 * fVar22;
      fVar25 = pfVar10[7];
      fVar26 = fVar19 * fVar15;
      fVar18 = pfVar10[8];
      fVar28 = fVar15 * fVar20 + fVar19 * fVar22 + fVar21 * fVar17;
      fVar17 = fVar17 - fVar28 * fVar21;
      pfVar10[5] = fVar17;
      fVar22 = fVar22 - fVar28 * fVar19;
      fVar15 = fVar15 - fVar28 * fVar20;
      pfVar10[3] = fVar22;
      pfVar10[4] = fVar15;
      fVar15 = fVar22 * fVar22 + fVar15 * fVar15 + fVar17 * fVar17;
      if (fVar15 < 1e-05) {
        fVar17 = fVar19 * 0.2 - fVar20 * 0.1;
        pfVar10[5] = fVar17;
        fVar22 = fVar21 * 0.1 - fVar19 * 0.7;
        pfVar10[4] = fVar22;
        fVar15 = fVar20 * 0.7 - fVar21 * 0.2;
        pfVar10[3] = fVar15;
        fVar15 = fVar15 * fVar15 + fVar22 * fVar22 + fVar17 * fVar17;
        if (fVar15 < 1e-05) {
          fVar17 = fVar19 * 0.17 - fVar20 * 0.73;
          pfVar10[5] = fVar17;
          fVar22 = fVar21 * 0.73 - fVar19 * 0.35;
          fVar15 = fVar20 * 0.35 - fVar21 * 0.17;
          pfVar10[4] = fVar22;
          pfVar10[3] = fVar15;
          fVar15 = fVar15 * fVar15 + fVar22 * fVar22 + fVar17 * fVar17;
        }
      }
      fVar17 = SQRT(fVar15);
      if (NAN(fVar17)) {
        fVar17 = sqrtf(fVar15);
        fVar19 = *pfVar10;
        fVar20 = pfVar10[1];
        fVar21 = pfVar10[2];
      }
      if (fVar17 <= 1e-10) {
        pfVar10[3] = 0.0;
        pfVar10[4] = 1.0;
        pfVar10[5] = 0.0;
        fVar15 = fVar14;
        fVar22 = fVar14;
        fVar17 = 1.0;
      }
      else {
        fVar22 = pfVar10[3];
        fVar28 = pfVar10[4];
        fVar17 = 1.0 / fVar17;
        fVar15 = pfVar10[5];
        pfVar10[3] = fVar22 * fVar17;
        pfVar10[4] = fVar28 * fVar17;
        pfVar10[5] = fVar17 * fVar15;
        fVar15 = fVar17 * fVar15;
        fVar22 = fVar22 * fVar17;
        fVar17 = fVar28 * fVar17;
      }
      fVar28 = fVar19 * fVar17 - fVar20 * fVar22;
      pfVar10[8] = fVar28;
      fVar22 = fVar22 * fVar21 - fVar19 * fVar15;
      fVar15 = fVar15 * fVar20 - fVar17 * fVar21;
      pfVar10[7] = fVar22;
      pfVar10[6] = fVar15;
      if (fVar15 * fVar15 + fVar22 * fVar22 + fVar28 * fVar28 < 1e-05) {
        fVar17 = fVar19 * 0.8 - fVar20 * 0.2;
        pfVar10[5] = fVar17;
        fVar22 = fVar21 * 0.2 - fVar19 * 0.4;
        fVar15 = fVar20 * 0.4 - fVar21 * 0.8;
        pfVar10[4] = fVar22;
        pfVar10[3] = fVar15;
        fVar15 = fVar15 * fVar15 + fVar22 * fVar22 + fVar17 * fVar17;
        if (fVar15 < 1e-05) {
          fVar17 = fVar19 * 0.67 - fVar20 * 0.76;
          pfVar10[5] = fVar17;
          fVar22 = fVar21 * 0.76 - fVar19 * 0.39;
          fVar15 = fVar20 * 0.39 - fVar21 * 0.67;
          pfVar10[4] = fVar22;
          pfVar10[3] = fVar15;
          fVar15 = fVar15 * fVar15 + fVar22 * fVar22 + fVar17 * fVar17;
        }
        fVar17 = SQRT(fVar15);
        if (NAN(fVar17)) {
          fVar17 = sqrtf(fVar15);
          fVar19 = *pfVar10;
          fVar20 = pfVar10[1];
          fVar21 = pfVar10[2];
        }
        if (1e-10 < fVar17) {
          fVar17 = 1.0 / fVar17;
          fVar22 = pfVar10[3] * fVar17;
          fVar15 = pfVar10[4] * fVar17;
          fVar17 = fVar17 * pfVar10[5];
          pfVar10[3] = fVar22;
          pfVar10[4] = fVar15;
          pfVar10[5] = fVar17;
        }
        else {
          pfVar10[3] = 0.0;
          pfVar10[4] = 1.0;
          pfVar10[5] = 0.0;
          fVar15 = 1.0;
          fVar22 = fVar14;
          fVar17 = fVar14;
        }
        pfVar10[6] = fVar20 * fVar17 - fVar21 * fVar15;
        pfVar10[7] = fVar21 * fVar22 - fVar17 * fVar19;
        pfVar10[8] = fVar19 * fVar15 - fVar20 * fVar22;
      }
      if ((fVar26 - fVar30) * fVar18 + (fVar27 - fVar23) * fVar16 + (fVar24 - fVar29) * fVar25 < 0.0
         ) {
        pfVar10[8] = -pfVar10[8];
        pfVar10[7] = -pfVar10[7];
        pfVar10[6] = -pfVar10[6];
      }
      pfVar10 = pfVar10 + 0x12;
    } while (pfVar10 < *(float **)(this + 0x1c0));
  }
  return;
}

