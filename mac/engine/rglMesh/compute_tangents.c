// rglMesh::compute_tangents()  macOS 0x100902c1e

void FUN_100902c1e(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ushort *puVar11;
  float fVar12;
  float fVar13;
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
  undefined8 uVar25;
  
  if (DAT_102822d78 == '\x01') {
    FUN_1008d8058(param_1);
    FUN_1008d8012(param_1);
    pfVar4 = *(float **)(param_1 + 0x1b8);
    pfVar7 = *(float **)(param_1 + 0x1c0);
    if (pfVar4 < pfVar7) {
      do {
        pfVar4[7] = 0.0;
        pfVar4[8] = 0.0;
        pfVar4[5] = 0.0;
        pfVar4[6] = 0.0;
        pfVar4[3] = 0.0;
        pfVar4[4] = 0.0;
        fVar24 = *pfVar4;
        fVar23 = (float)*(undefined8 *)(pfVar4 + 1);
        fVar14 = (float)((ulong)*(undefined8 *)(pfVar4 + 1) >> 0x20);
        fVar16 = SQRT(fVar14 * fVar14 + fVar24 * fVar24 + fVar23 * fVar23);
        if (fVar16 <= 1e-10) {
          pfVar4[0] = 0.0;
          pfVar4[1] = 1.0;
          fVar14 = 0.0;
        }
        else {
          fVar16 = 1.0 / fVar16;
          *pfVar4 = fVar24 * fVar16;
          pfVar4[1] = fVar23 * fVar16;
          fVar14 = fVar14 * fVar16;
        }
        pfVar4[2] = fVar14;
        pfVar4 = pfVar4 + 0x12;
        pfVar7 = *(float **)(param_1 + 0x1c0);
      } while (pfVar4 < pfVar7);
    }
    puVar11 = *(ushort **)(param_1 + 0x218);
    if (puVar11 < *(ushort **)(param_1 + 0x220)) {
      do {
        uVar3 = (ulong)*puVar11;
        lVar1 = *(long *)(param_1 + 0x1b8);
        lVar2 = *(long *)(param_1 + 0x1e8);
        uVar8 = (ulong)*(ushort *)(lVar1 + 0x38 + uVar3 * 0x48);
        uVar5 = (ulong)puVar11[1];
        uVar9 = (ulong)*(ushort *)(lVar1 + 0x38 + uVar5 * 0x48);
        uVar6 = (ulong)puVar11[2];
        uVar10 = (ulong)*(ushort *)(lVar1 + 0x38 + uVar6 * 0x48);
        fVar24 = *(float *)(lVar2 + uVar8 * 0x18);
        fVar23 = *(float *)(lVar2 + 4 + uVar8 * 0x18);
        fVar22 = *(float *)(lVar2 + uVar9 * 0x18) - fVar24;
        fVar24 = *(float *)(lVar2 + uVar10 * 0x18) - fVar24;
        fVar21 = *(float *)(lVar2 + 4 + uVar9 * 0x18) - fVar23;
        fVar23 = *(float *)(lVar2 + 4 + uVar10 * 0x18) - fVar23;
        fVar14 = *(float *)(lVar2 + 8 + uVar8 * 0x18);
        fVar20 = *(float *)(lVar2 + 8 + uVar9 * 0x18) - fVar14;
        fVar14 = *(float *)(lVar2 + 8 + uVar10 * 0x18) - fVar14;
        fVar16 = *(float *)(lVar1 + 0x30 + uVar3 * 0x48);
        fVar13 = *(float *)(lVar1 + 0x34 + uVar3 * 0x48);
        fVar15 = *(float *)(lVar1 + 0x30 + uVar5 * 0x48) - fVar16;
        fVar16 = *(float *)(lVar1 + 0x30 + uVar6 * 0x48) - fVar16;
        fVar17 = *(float *)(lVar1 + 0x34 + uVar5 * 0x48) - fVar13;
        fVar13 = *(float *)(lVar1 + 0x34 + uVar6 * 0x48) - fVar13;
        fVar12 = 1.0 / (fVar16 * fVar17 - fVar15 * fVar13);
        fVar18 = (fVar24 * fVar17 - fVar22 * fVar13) * fVar12;
        fVar19 = (fVar23 * fVar17 - fVar21 * fVar13) * fVar12;
        fVar13 = (fVar17 * fVar14 - fVar13 * fVar20) * fVar12;
        fVar17 = (fVar24 * fVar15 - fVar22 * fVar16) * fVar12;
        fVar24 = (fVar23 * fVar15 - fVar21 * fVar16) * fVar12;
        fVar12 = (fVar15 * fVar14 - fVar16 * fVar20) * fVar12;
        *(float *)(lVar1 + 0xc + uVar3 * 0x48) = *(float *)(lVar1 + 0xc + uVar3 * 0x48) + fVar18;
        *(float *)(lVar1 + 0x10 + uVar3 * 0x48) = *(float *)(lVar1 + 0x10 + uVar3 * 0x48) + fVar19;
        *(float *)(lVar1 + 0x14 + uVar3 * 0x48) = *(float *)(lVar1 + 0x14 + uVar3 * 0x48) + fVar13;
        uVar3 = (ulong)puVar11[1];
        lVar1 = *(long *)(param_1 + 0x1b8);
        *(float *)(lVar1 + 0xc + uVar3 * 0x48) = *(float *)(lVar1 + 0xc + uVar3 * 0x48) + fVar18;
        *(float *)(lVar1 + 0x10 + uVar3 * 0x48) = *(float *)(lVar1 + 0x10 + uVar3 * 0x48) + fVar19;
        *(float *)(lVar1 + 0x14 + uVar3 * 0x48) = *(float *)(lVar1 + 0x14 + uVar3 * 0x48) + fVar13;
        uVar3 = (ulong)puVar11[2];
        lVar1 = *(long *)(param_1 + 0x1b8);
        *(float *)(lVar1 + 0xc + uVar3 * 0x48) = fVar18 + *(float *)(lVar1 + 0xc + uVar3 * 0x48);
        *(float *)(lVar1 + 0x10 + uVar3 * 0x48) = fVar19 + *(float *)(lVar1 + 0x10 + uVar3 * 0x48);
        *(float *)(lVar1 + 0x14 + uVar3 * 0x48) = fVar13 + *(float *)(lVar1 + 0x14 + uVar3 * 0x48);
        uVar3 = (ulong)*puVar11;
        lVar1 = *(long *)(param_1 + 0x1b8);
        *(float *)(lVar1 + 0x18 + uVar3 * 0x48) = *(float *)(lVar1 + 0x18 + uVar3 * 0x48) + fVar17;
        *(float *)(lVar1 + 0x1c + uVar3 * 0x48) = *(float *)(lVar1 + 0x1c + uVar3 * 0x48) + fVar24;
        *(float *)(lVar1 + 0x20 + uVar3 * 0x48) = *(float *)(lVar1 + 0x20 + uVar3 * 0x48) + fVar12;
        uVar3 = (ulong)puVar11[1];
        lVar1 = *(long *)(param_1 + 0x1b8);
        *(float *)(lVar1 + 0x18 + uVar3 * 0x48) = *(float *)(lVar1 + 0x18 + uVar3 * 0x48) + fVar17;
        *(float *)(lVar1 + 0x1c + uVar3 * 0x48) = *(float *)(lVar1 + 0x1c + uVar3 * 0x48) + fVar24;
        *(float *)(lVar1 + 0x20 + uVar3 * 0x48) = *(float *)(lVar1 + 0x20 + uVar3 * 0x48) + fVar12;
        uVar3 = (ulong)puVar11[2];
        lVar1 = *(long *)(param_1 + 0x1b8);
        *(float *)(lVar1 + 0x18 + uVar3 * 0x48) = fVar17 + *(float *)(lVar1 + 0x18 + uVar3 * 0x48);
        *(float *)(lVar1 + 0x1c + uVar3 * 0x48) = fVar24 + *(float *)(lVar1 + 0x1c + uVar3 * 0x48);
        *(float *)(lVar1 + 0x20 + uVar3 * 0x48) = fVar12 + *(float *)(lVar1 + 0x20 + uVar3 * 0x48);
        puVar11 = puVar11 + 3;
      } while (puVar11 < *(ushort **)(param_1 + 0x220));
      pfVar7 = *(float **)(param_1 + 0x1c0);
    }
    pfVar4 = *(float **)(param_1 + 0x1b8);
    if (pfVar4 < pfVar7) {
      do {
        fVar24 = *pfVar4;
        fVar23 = pfVar4[5];
        fVar12 = (float)*(undefined8 *)(pfVar4 + 1);
        fVar15 = (float)((ulong)*(undefined8 *)(pfVar4 + 1) >> 0x20);
        fVar17 = (float)*(undefined8 *)(pfVar4 + 3);
        fVar19 = (float)((ulong)*(undefined8 *)(pfVar4 + 3) >> 0x20);
        fVar14 = pfVar4[8];
        fVar16 = pfVar4[6];
        fVar13 = fVar23 * fVar15 + fVar19 * fVar12 + fVar17 * fVar24;
        fVar18 = fVar17 - fVar13 * fVar24;
        fVar20 = fVar19 - fVar13 * fVar12;
        uVar25 = CONCAT44(fVar20,fVar18);
        fVar13 = fVar23 - fVar13 * fVar15;
        *(undefined8 *)(pfVar4 + 3) = uVar25;
        pfVar4[5] = fVar13;
        if (fVar13 * fVar13 + fVar20 * fVar20 + fVar18 * fVar18 < 1e-05) {
          fVar18 = fVar12 * 0.7 - fVar15 * 0.2;
          fVar20 = fVar15 * 0.1 - fVar24 * 0.7;
          uVar25 = CONCAT44(fVar20,fVar18);
          fVar13 = fVar24 * 0.2 - fVar12 * 0.1;
          *(undefined8 *)(pfVar4 + 3) = uVar25;
          pfVar4[5] = fVar13;
          if (fVar13 * fVar13 + fVar20 * fVar20 + fVar18 * fVar18 < 1e-05) {
            uVar25 = CONCAT44(fVar15 * 0.73 - fVar24 * 0.35,fVar12 * 0.35 - fVar15 * 0.17);
            *(undefined8 *)(pfVar4 + 3) = uVar25;
            pfVar4[5] = fVar24 * 0.17 - fVar12 * 0.73;
          }
        }
        fVar18 = (float)uVar25;
        fVar20 = (float)*(undefined8 *)(pfVar4 + 4);
        fVar21 = (float)((ulong)*(undefined8 *)(pfVar4 + 4) >> 0x20);
        fVar13 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar20 * fVar20);
        if (fVar13 <= 1e-10) {
          pfVar4[3] = 0.0;
          fVar18 = 0.0;
          fVar20 = 1.0;
          fVar21 = 0.0;
        }
        else {
          fVar13 = 1.0 / fVar13;
          fVar18 = fVar18 * fVar13;
          pfVar4[3] = fVar18;
          fVar20 = fVar20 * fVar13;
          fVar21 = fVar21 * fVar13;
        }
        pfVar4[4] = fVar20;
        pfVar4[5] = fVar21;
        fVar13 = fVar21 * fVar12 - fVar15 * fVar20;
        fVar21 = fVar18 * fVar15 - fVar24 * fVar21;
        uVar3 = CONCAT44(fVar21,fVar13);
        fVar18 = fVar20 * fVar24 - fVar12 * fVar18;
        *(ulong *)(pfVar4 + 6) = uVar3;
        pfVar4[8] = fVar18;
        if (fVar18 * fVar18 + fVar21 * fVar21 + fVar13 * fVar13 < 1e-05) {
          fVar18 = fVar12 * 0.4 - fVar15 * 0.8;
          fVar20 = fVar15 * 0.2 - fVar24 * 0.4;
          fVar13 = fVar24 * 0.8 - fVar12 * 0.2;
          pfVar4[3] = fVar18;
          pfVar4[4] = fVar20;
          pfVar4[5] = fVar13;
          if (fVar13 * fVar13 + fVar20 * fVar20 + fVar18 * fVar18 < 1e-05) {
            fVar18 = fVar12 * 0.39 - fVar15 * 0.67;
            pfVar4[3] = fVar18;
            pfVar4[4] = fVar15 * 0.76 - fVar24 * 0.39;
            pfVar4[5] = fVar24 * 0.67 - fVar12 * 0.76;
          }
          fVar20 = (float)*(undefined8 *)(pfVar4 + 4);
          fVar21 = (float)((ulong)*(undefined8 *)(pfVar4 + 4) >> 0x20);
          fVar13 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar20 * fVar20);
          if (fVar13 <= 1e-10) {
            pfVar4[3] = 0.0;
            fVar18 = 0.0;
            fVar20 = 1.0;
            fVar21 = 0.0;
          }
          else {
            fVar13 = 1.0 / fVar13;
            fVar18 = fVar18 * fVar13;
            pfVar4[3] = fVar18;
            fVar20 = fVar20 * fVar13;
            fVar21 = fVar21 * fVar13;
          }
          pfVar4[4] = fVar20;
          pfVar4[5] = fVar21;
          uVar3 = CONCAT44(fVar15 * fVar18 - fVar24 * fVar21,fVar12 * fVar21 - fVar15 * fVar20);
          fVar18 = fVar20 * fVar24 - fVar12 * fVar18;
          *(ulong *)(pfVar4 + 6) = uVar3;
          pfVar4[8] = fVar18;
        }
        if ((fVar15 * fVar17 - fVar23 * fVar24) * pfVar4[7] +
            fVar16 * (fVar23 * fVar12 - fVar19 * fVar15) +
            fVar14 * (fVar24 * fVar19 - fVar17 * fVar12) < 0.0) {
          *(ulong *)(pfVar4 + 6) = uVar3 ^ 0x8000000080000000;
          pfVar4[8] = -fVar18;
        }
        pfVar4 = pfVar4 + 0x12;
      } while (pfVar4 < *(float **)(param_1 + 0x1c0));
    }
  }
  return;
}

