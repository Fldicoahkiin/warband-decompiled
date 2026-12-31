// rglMesh::scale_vertices(rglVec3 const&, bool, float)  macOS 0x100901314

void FUN_100901314(float param_1,long param_2,float *param_3,char param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  FUN_1008d8058();
  for (pfVar6 = *(float **)(param_2 + 0x1e8); pfVar6 < *(float **)(param_2 + 0x1f0);
      pfVar6 = pfVar6 + 6) {
    *pfVar6 = *param_3 * *pfVar6;
    pfVar6[1] = param_3[1] * pfVar6[1];
    pfVar6[2] = param_3[2] * pfVar6[2];
    pfVar6[3] = *param_3 * pfVar6[3];
    pfVar6[4] = param_3[1] * pfVar6[4];
    pfVar6[5] = param_3[2] * pfVar6[5];
  }
  if ((param_4 != '\0') &&
     (lVar8 = *(long *)(param_2 + 0x1b8), *(long *)(param_2 + 0x1c0) - lVar8 == 0x120)) {
    param_1 = (*(float *)(lVar8 + 0x34) - *(float *)(lVar8 + 0xc4)) * param_1;
    *(float *)(lVar8 + 0x34) = *(float *)(lVar8 + 0xc4) + param_1;
    *(float *)(*(long *)(param_2 + 0x1b8) + 0x7c) =
         param_1 + *(float *)(*(long *)(param_2 + 0x1b8) + 0xc4);
  }
  uVar9 = *(uint *)(param_2 + 0x270);
  if (uVar9 != 0) {
    lVar8 = *(long *)(param_2 + 0x260);
    uVar7 = 0;
    do {
      lVar10 = uVar7 * 0x30;
      pfVar6 = *(float **)(lVar8 + lVar10);
      if (pfVar6 != *(float **)(lVar8 + 8 + lVar10)) {
        do {
          *pfVar6 = *param_3 * *pfVar6;
          pfVar6[1] = param_3[1] * pfVar6[1];
          pfVar6[2] = param_3[2] * pfVar6[2];
          lVar8 = *(long *)(param_2 + 0x260);
          pfVar6 = pfVar6 + 3;
        } while (pfVar6 != *(float **)(lVar8 + 8 + lVar10));
        uVar9 = *(uint *)(param_2 + 0x270);
      }
      uVar5 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar5;
    } while (uVar5 < uVar9);
  }
  lVar8 = *(long *)(param_2 + 0x1b8);
  fVar12 = *param_3;
  pfVar6 = param_3 + 1;
  pfVar1 = param_3 + 2;
  if (*(long *)(param_2 + 0x1c0) != lVar8) {
    uVar9 = 1;
    uVar7 = 0;
    do {
      lVar10 = uVar7 * 0x48;
      *(float *)(lVar8 + 0x24 + lVar10) = fVar12 * *(float *)(lVar8 + 0x24 + lVar10);
      *(float *)(*(long *)(param_2 + 0x1b8) + 0x28 + lVar10) =
           *pfVar6 * *(float *)(*(long *)(param_2 + 0x1b8) + 0x28 + lVar10);
      *(float *)(*(long *)(param_2 + 0x1b8) + 0x2c + lVar10) =
           *pfVar1 * *(float *)(*(long *)(param_2 + 0x1b8) + 0x2c + lVar10);
      pfVar2 = (float *)(*(long *)(param_2 + 0x1b8) + 0x24 + lVar10);
      fVar12 = *pfVar2;
      fVar13 = (float)*(undefined8 *)(pfVar2 + 1);
      fVar14 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20);
      fVar15 = SQRT(fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13);
      if (fVar15 <= 1e-10) {
        *pfVar2 = 0.0;
        pfVar2[1] = 1.0;
        fVar14 = 0.0;
      }
      else {
        fVar15 = 1.0 / fVar15;
        *pfVar2 = fVar12 * fVar15;
        pfVar2[1] = fVar13 * fVar15;
        fVar14 = fVar14 * fVar15;
      }
      pfVar2[2] = fVar14;
      *(float *)(*(long *)(param_2 + 0x1b8) + lVar10) =
           *param_3 * *(float *)(*(long *)(param_2 + 0x1b8) + lVar10);
      *(float *)(*(long *)(param_2 + 0x1b8) + 4 + lVar10) =
           param_3[1] * *(float *)(*(long *)(param_2 + 0x1b8) + 4 + lVar10);
      *(float *)(*(long *)(param_2 + 0x1b8) + 8 + lVar10) =
           param_3[2] * *(float *)(*(long *)(param_2 + 0x1b8) + 8 + lVar10);
      pfVar2 = (float *)(*(long *)(param_2 + 0x1b8) + lVar10);
      pfVar3 = (float *)(*(long *)(param_2 + 0x1b8) + 4 + lVar10);
      fVar12 = pfVar3[-1];
      fVar13 = (float)*(undefined8 *)pfVar3;
      fVar14 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
      fVar15 = SQRT(fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13);
      if (fVar15 <= 1e-10) {
        *pfVar2 = 0.0;
        *pfVar3 = 1.0;
        fVar14 = 0.0;
      }
      else {
        fVar15 = 1.0 / fVar15;
        *pfVar2 = fVar12 * fVar15;
        *pfVar3 = fVar13 * fVar15;
        fVar14 = fVar14 * fVar15;
      }
      pfVar3[1] = fVar14;
      uVar7 = (ulong)uVar9;
      lVar8 = *(long *)(param_2 + 0x1b8);
      uVar9 = uVar9 + 1;
      fVar12 = *param_3;
    } while (uVar7 < (ulong)((*(long *)(param_2 + 0x1c0) - lVar8 >> 3) * -0x71c71c71c71c71c7));
  }
  cVar4 = (fVar12 < 0.0) + '\x01';
  if (0.0 < *pfVar6 || *pfVar6 == 0.0) {
    cVar4 = fVar12 < 0.0;
  }
  bVar11 = (*pfVar1 <= 0.0 && *pfVar1 != 0.0) + cVar4;
  if ((bVar11 | 2) == 3) {
    FUN_100902af2(param_2);
  }
  *(undefined1 *)(param_2 + 0x2cc) = 1;
  *(float *)(param_2 + 0x394) = *param_3 * *(float *)(param_2 + 0x394);
  *(float *)(param_2 + 0x398) = param_3[1] * *(float *)(param_2 + 0x398);
  *(float *)(param_2 + 0x39c) = param_3[2] * *(float *)(param_2 + 0x39c);
  *(float *)(param_2 + 0x3a4) = *param_3 * *(float *)(param_2 + 0x3a4);
  *(float *)(param_2 + 0x3a8) = param_3[1] * *(float *)(param_2 + 0x3a8);
  *(float *)(param_2 + 0x3ac) = param_3[2] * *(float *)(param_2 + 0x3ac);
  FUN_1008dd106(param_2 + 0x394);
  if (((bVar11 != 0) && ((DAT_102822d78 & 1) != 0)) &&
     (lVar8 = *(long *)(param_2 + 0x1b8), *(long *)(param_2 + 0x1c0) != lVar8)) {
    uVar9 = 1;
    uVar7 = 0;
    do {
      pfVar6 = (float *)(lVar8 + 0xc + uVar7 * 0x48);
      fVar12 = *param_3 * *pfVar6;
      *pfVar6 = fVar12;
      pfVar6[1] = param_3[1] * pfVar6[1];
      pfVar6[2] = param_3[2] * pfVar6[2];
      fVar14 = (float)*(undefined8 *)(pfVar6 + 1);
      fVar13 = (float)((ulong)*(undefined8 *)(pfVar6 + 1) >> 0x20);
      fVar15 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
      if (fVar15 <= 1e-10) {
        *pfVar6 = 0.0;
        pfVar6[1] = 1.0;
        fVar13 = 0.0;
      }
      else {
        fVar15 = 1.0 / fVar15;
        *pfVar6 = fVar12 * fVar15;
        pfVar6[1] = fVar14 * fVar15;
        fVar13 = fVar13 * fVar15;
      }
      pfVar6[2] = fVar13;
      pfVar6 = (float *)(lVar8 + 0x18 + uVar7 * 0x48);
      fVar12 = *param_3 * *pfVar6;
      *pfVar6 = fVar12;
      pfVar6[1] = param_3[1] * pfVar6[1];
      pfVar6[2] = param_3[2] * pfVar6[2];
      fVar14 = (float)*(undefined8 *)(pfVar6 + 1);
      fVar13 = (float)((ulong)*(undefined8 *)(pfVar6 + 1) >> 0x20);
      fVar15 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
      if (fVar15 <= 1e-10) {
        *pfVar6 = 0.0;
        pfVar6[1] = 1.0;
        fVar13 = 0.0;
      }
      else {
        fVar15 = 1.0 / fVar15;
        *pfVar6 = fVar12 * fVar15;
        pfVar6[1] = fVar14 * fVar15;
        fVar13 = fVar13 * fVar15;
      }
      pfVar6[2] = fVar13;
      uVar7 = (ulong)uVar9;
      lVar8 = *(long *)(param_2 + 0x1b8);
      uVar9 = uVar9 + 1;
    } while (uVar7 < (ulong)((*(long *)(param_2 + 0x1c0) - lVar8 >> 3) * -0x71c71c71c71c71c7));
  }
  return;
}

