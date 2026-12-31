// rglMesh::compute_corner_normals()  macOS 0x1008d7842

void FUN_1008d7842(long param_1)

{
  float *pfVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  void *local_38;
  void *pvStack_30;
  undefined8 local_28;
  
  FUN_1008d8012();
  FUN_1008d8058(param_1);
  local_38 = (void *)0x0;
  pvStack_30 = (void *)0x0;
  local_28 = 0;
  FUN_1008d813e(&local_38,
                (*(long *)(param_1 + 0x220) - *(long *)(param_1 + 0x218) >> 1) * -0x5555555555555555
               );
  lVar4 = *(long *)(param_1 + 0x218);
  lVar5 = *(long *)(param_1 + 0x220);
  if (lVar5 == lVar4) {
    lVar8 = lVar5;
  }
  else {
    uVar2 = 1;
    uVar7 = 0;
    do {
      lVar5 = *(long *)(param_1 + 0x1b8);
      lVar8 = *(long *)(param_1 + 0x1e8);
      uVar3 = (ulong)*(ushort *)(lVar5 + 0x38 + (ulong)*(ushort *)(lVar4 + 2 + uVar7 * 6) * 0x48);
      uVar11 = (ulong)*(ushort *)(lVar5 + 0x38 + (ulong)*(ushort *)(lVar4 + uVar7 * 6) * 0x48);
      fVar15 = *(float *)(lVar8 + uVar11 * 0x18);
      fVar17 = *(float *)(lVar8 + 4 + uVar11 * 0x18);
      fVar16 = *(float *)(lVar8 + uVar3 * 0x18) - fVar15;
      fVar12 = *(float *)(lVar8 + 4 + uVar3 * 0x18) - fVar17;
      fVar14 = *(float *)(lVar8 + 8 + uVar11 * 0x18);
      fVar13 = *(float *)(lVar8 + 8 + uVar3 * 0x18) - fVar14;
      uVar3 = (ulong)*(ushort *)(lVar5 + 0x38 + (ulong)*(ushort *)(lVar4 + 4 + uVar7 * 6) * 0x48);
      fVar15 = *(float *)(lVar8 + uVar3 * 0x18) - fVar15;
      fVar17 = *(float *)(lVar8 + 4 + uVar3 * 0x18) - fVar17;
      fVar14 = *(float *)(lVar8 + 8 + uVar3 * 0x18) - fVar14;
      lVar5 = uVar7 * 0xc;
      *(float *)((long)local_38 + lVar5) = fVar12 * fVar14 - fVar13 * fVar17;
      *(float *)((long)local_38 + lVar5 + 4) = fVar13 * fVar15 - fVar14 * fVar16;
      *(float *)((long)local_38 + lVar5 + 8) = fVar17 * fVar16 - fVar15 * fVar12;
      pfVar1 = (float *)((long)local_38 + lVar5 + 4);
      fVar15 = pfVar1[-1];
      fVar14 = (float)*(undefined8 *)pfVar1;
      fVar16 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
      fVar17 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14);
      if (fVar17 <= 1e-10) {
        *(float *)((long)local_38 + lVar5) = 0.0;
        *pfVar1 = 1.0;
        fVar16 = 0.0;
      }
      else {
        fVar17 = 1.0 / fVar17;
        *(float *)((long)local_38 + lVar5) = fVar15 * fVar17;
        *pfVar1 = fVar14 * fVar17;
        fVar16 = fVar16 * fVar17;
      }
      pfVar1[1] = fVar16;
      uVar7 = (ulong)uVar2;
      lVar4 = *(long *)(param_1 + 0x218);
      lVar5 = *(long *)(param_1 + 0x220);
      uVar2 = uVar2 + 1;
    } while (uVar7 < (ulong)((lVar5 - lVar4 >> 1) * -0x5555555555555555));
    lVar8 = lVar4;
  }
  lVar6 = *(long *)(param_1 + 0x1b8);
  lVar10 = *(long *)(param_1 + 0x1c0);
  if (lVar10 == lVar6) {
    lVar9 = lVar10;
  }
  else {
    uVar2 = 1;
    uVar7 = 0;
    do {
      *(undefined8 *)(lVar6 + 0x24 + uVar7 * 0x48) = 0;
      *(undefined4 *)(lVar6 + 0x2c + uVar7 * 0x48) = 0;
      uVar7 = (ulong)uVar2;
      lVar6 = *(long *)(param_1 + 0x1b8);
      lVar10 = *(long *)(param_1 + 0x1c0);
      uVar2 = uVar2 + 1;
    } while (uVar7 < (ulong)((lVar10 - lVar6 >> 3) * -0x71c71c71c71c71c7));
    lVar4 = *(long *)(param_1 + 0x218);
    lVar5 = *(long *)(param_1 + 0x220);
    lVar8 = lVar4;
    lVar9 = lVar6;
  }
  if (lVar5 != lVar8) {
    uVar7 = 0;
    do {
      pfVar1 = (float *)((long)local_38 + uVar7 * 0xc);
      lVar5 = 0;
      while( true ) {
        uVar3 = (ulong)*(ushort *)(lVar4 + uVar7 * 6 + lVar5 * 2);
        lVar4 = *(long *)(param_1 + 0x1b8);
        *(float *)(lVar4 + 0x24 + uVar3 * 0x48) = *pfVar1 + *(float *)(lVar4 + 0x24 + uVar3 * 0x48);
        *(float *)(lVar4 + 0x28 + uVar3 * 0x48) =
             pfVar1[1] + *(float *)(lVar4 + 0x28 + uVar3 * 0x48);
        *(float *)(lVar4 + 0x2c + uVar3 * 0x48) =
             pfVar1[2] + *(float *)(lVar4 + 0x2c + uVar3 * 0x48);
        if (lVar5 == 2) break;
        lVar5 = lVar5 + 1;
        lVar4 = *(long *)(param_1 + 0x218);
      }
      uVar7 = (ulong)((int)uVar7 + 1);
      lVar4 = *(long *)(param_1 + 0x218);
    } while (uVar7 < (ulong)((*(long *)(param_1 + 0x220) - lVar4 >> 1) * -0x5555555555555555));
    lVar6 = *(long *)(param_1 + 0x1b8);
    lVar10 = *(long *)(param_1 + 0x1c0);
    lVar9 = lVar6;
  }
  if (lVar10 != lVar9) {
    uVar2 = 1;
    uVar7 = 0;
    do {
      pfVar1 = (float *)(lVar6 + 0x24 + uVar7 * 0x48);
      fVar15 = *pfVar1;
      fVar17 = (float)*(undefined8 *)(pfVar1 + 1);
      fVar14 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
      fVar16 = fVar14 * fVar14 + fVar15 * fVar15 + fVar17 * fVar17;
      if (fVar16 <= 0.0001) {
        *pfVar1 = 0.0;
        pfVar1[1] = -1.0;
        pfVar1[2] = 0.0;
      }
      else {
        fVar16 = SQRT(fVar16);
        if (fVar16 <= 1e-10) {
          *pfVar1 = 0.0;
          pfVar1[1] = 1.0;
          fVar14 = 0.0;
        }
        else {
          fVar16 = 1.0 / fVar16;
          *pfVar1 = fVar15 * fVar16;
          pfVar1[1] = fVar17 * fVar16;
          fVar14 = fVar14 * fVar16;
        }
        pfVar1[2] = fVar14;
      }
      uVar7 = (ulong)uVar2;
      lVar6 = *(long *)(param_1 + 0x1b8);
      uVar2 = uVar2 + 1;
    } while (uVar7 < (ulong)((*(long *)(param_1 + 0x1c0) - lVar6 >> 3) * -0x71c71c71c71c71c7));
  }
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  if (local_38 != (void *)0x0) {
    pvStack_30 = local_38;
    operator_delete(local_38);
  }
  return;
}

