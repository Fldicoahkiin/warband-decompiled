// FUN_00e08300  Linux 0xe08300

void FUN_00e08300(long param_1,rglMatrix_frame *param_2,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  rglMatrix_frame rVar6;
  int iVar7;
  rglRender_context *prVar8;
  long lVar9;
  float *pfVar10;
  rglMeta_mesh *this;
  long lVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  lVar13 = *(long *)(param_1 + 0x128);
  lVar14 = *(long *)(param_1 + 0x120);
  if (lVar13 - lVar14 >> 3 == 0) {
    lVar13 = *(long *)(param_1 + 0x110);
    lVar14 = *(long *)(param_1 + 0x108);
    bVar12 = false;
    if (lVar13 - lVar14 >> 3 == 0) {
      return;
    }
  }
  else {
    bVar12 = false;
    uVar15 = 0;
    do {
      prVar8 = *(rglRender_context **)(lVar14 + uVar15 * 8);
      if (prVar8 != (rglRender_context *)0x0) {
        rglMesh::render(prVar8,param_2);
        lVar14 = *(long *)(param_1 + 0x120);
        lVar13 = *(long *)(lVar14 + uVar15 * 8);
        if ((*(long *)(lVar13 + 0x150) != 0) &&
           ((*(byte *)(*(long *)(*(long *)(lVar13 + 0x150) + 0x168) + 0xad) & 1) != 0)) {
          cVar4 = *(char *)(lVar13 + 0x231);
          lVar9 = lVar13;
          cVar5 = cVar4;
          while (cVar5 == '\0') {
            lVar9 = *(long *)(lVar9 + 0xb0);
            cVar5 = *(char *)(lVar9 + 0x231);
          }
          if ((*(long *)(lVar9 + 0x1f0) - *(long *)(lVar9 + 0x1e8) >> 3) * -0x5555555555555555 != 0)
          {
            rVar6 = param_2[0x21d];
            *param_3 = 1;
            lVar9 = lVar13;
            if (((byte)rVar6 & 0x40) == 0) {
              while (cVar4 == '\0') {
                cVar4 = *(char *)(*(long *)(lVar9 + 0xb0) + 0x231);
                lVar9 = *(long *)(lVar9 + 0xb0);
              }
              pfVar10 = *(float **)(lVar9 + 0x1e8);
              bVar12 = true;
              fVar1 = *pfVar10;
              fVar2 = pfVar10[1];
              fVar3 = pfVar10[2];
              *(float *)(param_3 + 4) =
                   *(float *)(param_1 + 0xa0) +
                   (*(float *)(lVar13 + 0x278) * fVar1 + *(float *)(lVar13 + 0x288) * fVar2 +
                    *(float *)(lVar13 + 0x298) * fVar3 + *(float *)(lVar13 + 0x2a8)) *
                   *(float *)(param_1 + 0x70) +
                   (*(float *)(lVar13 + 0x28c) * fVar2 + *(float *)(lVar13 + 0x27c) * fVar1 +
                    *(float *)(lVar13 + 0x29c) * fVar3 + *(float *)(lVar13 + 0x2ac)) *
                   *(float *)(param_1 + 0x80) +
                   (fVar1 * *(float *)(lVar13 + 0x280) + fVar2 * *(float *)(lVar13 + 0x290) +
                    *(float *)(lVar13 + 0x2a0) * fVar3 + *(float *)(lVar13 + 0x2b0)) *
                   *(float *)(param_1 + 0x90);
            }
            *(float *)(lVar13 + 0x16c) = ((float)(DAT_040ff1b0 % 1000000000) / 100000.0) * 0.75;
          }
        }
        lVar13 = *(long *)(param_1 + 0x128);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < (ulong)(lVar13 - lVar14 >> 3));
    lVar13 = *(long *)(param_1 + 0x110);
    lVar14 = *(long *)(param_1 + 0x108);
    if (lVar13 - lVar14 >> 3 == 0) goto LAB_00e08842;
  }
  uVar15 = 0;
  do {
    this = *(rglMeta_mesh **)(lVar14 + uVar15 * 8);
    if (this != (rglMeta_mesh *)0x0) {
      fVar1 = *(float *)(param_1 + 0x174);
      iVar7 = *(int *)(this + 0xc0);
      if ((0.010000001 <= fVar1) || (iVar7 < 2)) {
        *(undefined4 *)(this + 0xc4) = 0;
      }
      else if ((iVar7 == 2) || (0.0025000002 <= fVar1)) {
        *(undefined4 *)(this + 0xc4) = 1;
      }
      else if ((iVar7 == 3) || (0.00062500004 <= fVar1)) {
        *(undefined4 *)(this + 0xc4) = 2;
      }
      else if ((iVar7 == 4) || (0.00015625001 <= fVar1)) {
        *(undefined4 *)(this + 0xc4) = 3;
      }
      else {
        *(undefined4 *)(this + 0xc4) = 4;
      }
      rglMeta_mesh::render(this,(rglRender_context *)param_2,(rglMatrix_frame *)(param_1 + 0x68));
      lVar14 = *(long *)(param_1 + 0x108);
      lVar13 = *(long *)(lVar14 + uVar15 * 8);
      if ((*(int *)(lVar13 + 0xc0) != 0) &&
         (*(long *)(lVar13 + 0x50) - (long)*(long **)(lVar13 + 0x48) >> 3 != 0)) {
        lVar9 = **(long **)(lVar13 + 0x48);
        if ((*(long *)(lVar9 + 0x150) != 0) &&
           ((*(byte *)(*(long *)(*(long *)(lVar9 + 0x150) + 0x168) + 0xad) & 1) != 0)) {
          cVar4 = *(char *)(lVar9 + 0x231);
          lVar11 = lVar9;
          cVar5 = cVar4;
          while (cVar5 == '\0') {
            lVar11 = *(long *)(lVar11 + 0xb0);
            cVar5 = *(char *)(lVar11 + 0x231);
          }
          if ((*(long *)(lVar11 + 0x1f0) - *(long *)(lVar11 + 0x1e8) >> 3) * -0x5555555555555555 !=
              0) {
            rVar6 = param_2[0x21d];
            *param_3 = 1;
            lVar11 = lVar9;
            if (((byte)rVar6 & 0x40) == 0) {
              while (cVar4 == '\0') {
                cVar4 = *(char *)(*(long *)(lVar11 + 0xb0) + 0x231);
                lVar11 = *(long *)(lVar11 + 0xb0);
              }
              pfVar10 = *(float **)(lVar11 + 0x1e8);
              bVar12 = true;
              fVar1 = *pfVar10;
              fVar2 = pfVar10[1];
              fVar3 = pfVar10[2];
              *(float *)(param_3 + 4) =
                   *(float *)(param_1 + 0xa0) +
                   (*(float *)(lVar13 + 200) * fVar1 + *(float *)(lVar13 + 0xd8) * fVar2 +
                    *(float *)(lVar13 + 0xe8) * fVar3 + *(float *)(lVar13 + 0xf8)) *
                   *(float *)(param_1 + 0x70) +
                   (*(float *)(lVar13 + 0xdc) * fVar2 + *(float *)(lVar13 + 0xcc) * fVar1 +
                    *(float *)(lVar13 + 0xec) * fVar3 + *(float *)(lVar13 + 0xfc)) *
                   *(float *)(param_1 + 0x80) +
                   (fVar1 * *(float *)(lVar13 + 0xd0) + fVar2 * *(float *)(lVar13 + 0xe0) +
                    fVar3 * *(float *)(lVar13 + 0xf0) + *(float *)(lVar13 + 0x100)) *
                   *(float *)(param_1 + 0x90);
            }
            *(float *)(lVar9 + 0x16c) = ((float)(DAT_040ff1b0 % 1000000000) / 100000.0) * 0.75;
          }
        }
      }
      lVar13 = *(long *)(param_1 + 0x110);
    }
    uVar15 = uVar15 + 1;
  } while (uVar15 < (ulong)(lVar13 - lVar14 >> 3));
LAB_00e08842:
  if ((bVar12) && (*(long *)(param_2 + 0x250) != 0)) {
    *(undefined4 *)(*(long *)(param_2 + 0x250) + 0x24) = *(undefined4 *)(param_3 + 4);
  }
  return;
}

