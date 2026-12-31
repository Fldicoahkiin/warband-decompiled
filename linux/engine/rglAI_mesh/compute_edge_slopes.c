// rglAI_mesh::compute_edge_slopes(rglTerrain_map*)  Linux 0x1003aa0

/* rglAI_mesh::compute_edge_slopes(rglTerrain_map*) */

void rglAI_mesh::compute_edge_slopes(rglTerrain_map *param_1)

{
  float fVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  long *plVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  plVar5 = *(long **)(param_1 + 0x68);
  if (plVar5 != (long *)0x0) {
    do {
      lVar2 = plVar5[2];
      lVar3 = plVar5[1];
      fVar1 = *(float *)((long)plVar5 + 0x54);
      fVar12 = *(float *)(lVar2 + 0xc) - *(float *)(lVar3 + 0xc);
      fVar11 = *(float *)(lVar2 + 8) - *(float *)(lVar3 + 8);
      fVar13 = *(float *)(lVar2 + 0x10) - *(float *)(lVar3 + 0x10);
      fVar8 = fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13;
      fVar9 = SQRT(fVar8);
      if (NAN(fVar9)) {
        fVar9 = sqrtf(fVar8);
      }
      if (1e-10 < fVar9) {
        fVar9 = 1.0 / fVar9;
        fVar11 = fVar11 * fVar9;
        fVar12 = fVar12 * fVar9;
        fVar13 = fVar13 * fVar9;
      }
      else {
        fVar11 = 0.0;
        fVar12 = 1.0;
        fVar13 = 0.0;
      }
      if (0 < (int)plVar5[5]) {
        pfVar4 = (float *)((long)plVar5 + 0x3c);
        pfVar7 = (float *)(plVar5 + 6);
        iVar6 = 0;
        do {
          lVar2 = *(long *)(pfVar4 + -9);
          if (fVar1 < *(float *)(lVar2 + 0x40)) {
            fVar9 = (*(float *)(lVar2 + 0x48) * fVar12 + *(float *)(lVar2 + 0x44) * fVar11 +
                    *(float *)(lVar2 + 0x4c) * fVar13) * 0.2;
            fVar8 = *(float *)(lVar2 + 0x4c) - fVar9 * fVar13;
            fVar10 = *(float *)(lVar2 + 0x48) - fVar9 * fVar12;
            fVar9 = *(float *)(lVar2 + 0x44) - fVar9 * fVar11;
            fVar10 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
            fVar9 = SQRT(fVar10);
            if (NAN(fVar9)) {
              fVar9 = sqrtf(fVar10);
            }
            if (1e-10 < fVar9) {
              fVar8 = (1.0 / fVar9) * fVar8;
              *pfVar7 = fVar8;
              if (0.56 <= fVar8) {
                if (0.61 <= fVar8) {
                  if (0.66 <= fVar8) {
                    if (0.71 <= fVar8) goto LAB_01003b81;
                    pfVar4[-1] = (0.71 - fVar8) * 75.0;
                  }
                  else {
                    pfVar4[-1] = (0.66 - fVar8) * 150.0 + 3.75;
                  }
                }
                else {
                  pfVar4[-1] = (0.61 - fVar8) * 300.0 + 7.5 + 3.75;
                }
                goto LAB_01003b90;
              }
            }
            else {
              *pfVar7 = 0.0;
              fVar8 = 0.0;
            }
            pfVar4[-1] = (0.56 - fVar8) * 600.0 + 15.0 + 7.5 + 3.75;
          }
          else {
            *pfVar7 = 1.0;
            fVar8 = 1.0;
LAB_01003b81:
            pfVar4[-1] = 0.0;
          }
LAB_01003b90:
          if (0.64 <= fVar8) {
            if (0.69 <= fVar8) {
              if (0.74 <= fVar8) {
                if (0.78999996 <= fVar8) {
                  *pfVar4 = 0.0;
                }
                else {
                  *pfVar4 = (0.78999996 - fVar8) * 75.0;
                }
              }
              else {
                *pfVar4 = (0.74 - fVar8) * 150.0 + 3.75;
              }
            }
            else {
              *pfVar4 = (0.69 - fVar8) * 300.0 + 7.5 + 3.75;
            }
          }
          else {
            *pfVar4 = (0.64 - fVar8) * 600.0 + 15.0 + 7.5 + 3.75;
          }
          iVar6 = iVar6 + 1;
          pfVar4 = pfVar4 + 2;
          pfVar7 = pfVar7 + 1;
        } while (iVar6 < (int)plVar5[5]);
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return;
}

