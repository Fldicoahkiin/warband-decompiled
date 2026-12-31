// rglMesh::rotate_vertices(rglMat3 const&)  macOS 0x1008dc656

void FUN_1008dc656(long param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  FUN_1008d8058();
  lVar10 = *(long *)(param_1 + 0x1e8);
  if (*(long *)(param_1 + 0x1f0) != lVar10) {
    lVar9 = 0;
    uVar11 = 0;
    do {
      fVar1 = *(float *)(lVar10 + lVar9);
      fVar2 = *(float *)(lVar10 + 4 + lVar9);
      fVar3 = *(float *)(lVar10 + 8 + lVar9);
      fVar4 = *(float *)(param_2 + 1);
      fVar5 = *(float *)(param_2 + 3);
      fVar6 = *(float *)(param_2 + 5);
      *(ulong *)(lVar10 + lVar9) =
           CONCAT44(fVar3 * (float)((ulong)param_2[4] >> 0x20) +
                    fVar2 * (float)((ulong)param_2[2] >> 0x20) +
                    fVar1 * (float)((ulong)*param_2 >> 0x20),
                    fVar3 * (float)param_2[4] + fVar2 * (float)param_2[2] + fVar1 * (float)*param_2)
      ;
      *(float *)(lVar10 + 8 + lVar9) = fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4;
      lVar10 = *(long *)(param_1 + 0x1e8);
      fVar1 = *(float *)(lVar10 + 0xc + lVar9);
      fVar2 = *(float *)(lVar10 + 0x10 + lVar9);
      fVar3 = *(float *)(lVar10 + 0x14 + lVar9);
      fVar4 = *(float *)(param_2 + 1);
      fVar5 = *(float *)(param_2 + 3);
      fVar6 = *(float *)(param_2 + 5);
      *(ulong *)(lVar10 + 0xc + lVar9) =
           CONCAT44(fVar3 * (float)((ulong)param_2[4] >> 0x20) +
                    fVar2 * (float)((ulong)param_2[2] >> 0x20) +
                    fVar1 * (float)((ulong)*param_2 >> 0x20),
                    fVar3 * (float)param_2[4] + fVar2 * (float)param_2[2] + fVar1 * (float)*param_2)
      ;
      *(float *)(lVar10 + 0x14 + lVar9) = fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4;
      uVar11 = uVar11 + 1;
      lVar10 = *(long *)(param_1 + 0x1e8);
      lVar9 = lVar9 + 0x18;
    } while (uVar11 < (ulong)((*(long *)(param_1 + 0x1f0) - lVar10 >> 3) * -0x5555555555555555));
  }
  lVar10 = *(long *)(param_1 + 0x1b8);
  if (*(long *)(param_1 + 0x1c0) != lVar10) {
    uVar11 = 0;
    lVar9 = 0x2c;
    do {
      fVar1 = *(float *)(lVar10 + -8 + lVar9);
      fVar2 = *(float *)(lVar10 + -4 + lVar9);
      fVar3 = *(float *)(lVar10 + lVar9);
      fVar4 = *(float *)(param_2 + 1);
      fVar5 = *(float *)(param_2 + 3);
      fVar6 = *(float *)(param_2 + 5);
      *(ulong *)(lVar10 + -8 + lVar9) =
           CONCAT44(fVar3 * (float)((ulong)param_2[4] >> 0x20) +
                    fVar2 * (float)((ulong)param_2[2] >> 0x20) +
                    fVar1 * (float)((ulong)*param_2 >> 0x20),
                    fVar3 * (float)param_2[4] + fVar2 * (float)param_2[2] + fVar1 * (float)*param_2)
      ;
      *(float *)(lVar10 + lVar9) = fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4;
      uVar11 = uVar11 + 1;
      lVar10 = *(long *)(param_1 + 0x1b8);
      lVar9 = lVar9 + 0x48;
    } while (uVar11 < (ulong)((*(long *)(param_1 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
  }
  if (0 < *(int *)(param_1 + 0x270)) {
    lVar10 = *(long *)(param_1 + 0x260);
    lVar9 = 0;
    do {
      lVar13 = lVar9 * 0x30;
      if (*(long *)(lVar10 + 8 + lVar13) != *(long *)(lVar10 + lVar13)) {
        lVar12 = 8;
        uVar11 = 0;
        do {
          lVar8 = lVar9 * 0x30;
          lVar7 = *(long *)(lVar10 + lVar8);
          fVar1 = *(float *)(lVar7 + -8 + lVar12);
          fVar2 = *(float *)(lVar7 + -4 + lVar12);
          fVar3 = *(float *)(lVar7 + lVar12);
          fVar4 = *(float *)(param_2 + 1);
          fVar5 = *(float *)(param_2 + 3);
          fVar6 = *(float *)(param_2 + 5);
          lVar10 = *(long *)(lVar10 + lVar8);
          *(ulong *)(lVar10 + -8 + lVar12) =
               CONCAT44(fVar3 * (float)((ulong)param_2[4] >> 0x20) +
                        fVar2 * (float)((ulong)param_2[2] >> 0x20) +
                        fVar1 * (float)((ulong)*param_2 >> 0x20),
                        fVar3 * (float)param_2[4] +
                        fVar2 * (float)param_2[2] + fVar1 * (float)*param_2);
          *(float *)(lVar10 + lVar12) = fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4;
          uVar11 = uVar11 + 1;
          lVar10 = *(long *)(param_1 + 0x260);
          lVar12 = lVar12 + 0xc;
        } while (uVar11 < (ulong)((*(long *)(lVar10 + 8 + lVar8) - *(long *)(lVar10 + lVar8) >> 2) *
                                 -0x5555555555555555));
      }
      if (*(long *)(lVar10 + 0x20 + lVar13) != *(long *)(lVar10 + 0x18 + lVar13)) {
        lVar13 = 8;
        uVar11 = 0;
        do {
          lVar7 = lVar9 * 0x30;
          lVar12 = *(long *)(lVar10 + 0x18 + lVar7);
          fVar1 = *(float *)(lVar12 + -8 + lVar13);
          fVar2 = *(float *)(lVar12 + -4 + lVar13);
          fVar3 = *(float *)(lVar12 + lVar13);
          fVar4 = *(float *)(param_2 + 1);
          fVar5 = *(float *)(param_2 + 3);
          fVar6 = *(float *)(param_2 + 5);
          lVar10 = *(long *)(lVar10 + 0x18 + lVar7);
          *(ulong *)(lVar10 + -8 + lVar13) =
               CONCAT44(fVar3 * (float)((ulong)param_2[4] >> 0x20) +
                        fVar2 * (float)((ulong)param_2[2] >> 0x20) +
                        fVar1 * (float)((ulong)*param_2 >> 0x20),
                        fVar3 * (float)param_2[4] +
                        fVar2 * (float)param_2[2] + fVar1 * (float)*param_2);
          *(float *)(lVar10 + lVar13) = fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4;
          uVar11 = uVar11 + 1;
          lVar10 = *(long *)(param_1 + 0x260);
          lVar13 = lVar13 + 0xc;
        } while (uVar11 < (ulong)((*(long *)(lVar10 + 0x20 + lVar7) -
                                   *(long *)(lVar10 + 0x18 + lVar7) >> 2) * -0x5555555555555555));
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < *(int *)(param_1 + 0x270));
  }
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  FUN_1008dcff0(param_1);
  return;
}

