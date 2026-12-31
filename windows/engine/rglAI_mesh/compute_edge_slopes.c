// rglAI_mesh::compute_edge_slopes(rglTerrain_map*)  Windows 0x5025f0

void __fastcall FUN_005025f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  
  puVar6 = *(undefined4 **)(param_1 + 0x3c);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    iVar10 = puVar6[2];
    iVar7 = puVar6[1];
    fVar1 = *(float *)(iVar10 + 4);
    fVar2 = *(float *)(iVar7 + 4);
    fVar3 = *(float *)(iVar10 + 8);
    fVar4 = *(float *)(iVar7 + 8);
    fVar9 = *(float *)(iVar10 + 0xc) - *(float *)(iVar7 + 0xc);
    fVar5 = (float)puVar6[0x10];
    FUN_0040f340();
    iVar10 = 0;
    if (0 < (int)puVar6[5]) {
      pfVar12 = (float *)(puVar6 + 10);
      pfVar11 = (float *)(puVar6 + 7);
      do {
        fVar8 = pfVar11[-4];
        if (*(float *)((int)fVar8 + 0x24) <= fVar5) {
          *pfVar11 = 1.0;
LAB_00502761:
          if (0.61 <= *pfVar11) {
            if (0.66 <= *pfVar11) {
              if (0.71 <= *pfVar11) {
                fVar8 = 0.0;
              }
              else {
                fVar8 = (0.71 - *pfVar11) * 75.0;
              }
            }
            else {
              fVar8 = (0.66 - *pfVar11) * 150.0 + 3.75;
            }
          }
          else {
            fVar8 = (0.61 - *pfVar11) * 300.0 + 7.5 + 3.75;
          }
        }
        else {
          fVar8 = *(float *)((int)fVar8 + 0x30) -
                  (*(float *)((int)fVar8 + 0x30) * fVar9 +
                  *(float *)((int)fVar8 + 0x28) * (fVar1 - fVar2) +
                  *(float *)((int)fVar8 + 0x2c) * (fVar3 - fVar4)) * 0.2 * fVar9;
          FUN_0040f340();
          *pfVar11 = fVar8;
          if (0.56 <= fVar8) goto LAB_00502761;
          fVar8 = (0.56 - fVar8) * 600.0 + 15.0 + 7.5 + 3.75;
        }
        pfVar12[-1] = fVar8;
        if (0.64 <= *pfVar11) {
          if (0.69 <= *pfVar11) {
            if (0.74 <= *pfVar11) {
              if (0.78999996 <= *pfVar11) {
                fVar8 = 0.0;
              }
              else {
                fVar8 = (0.78999996 - *pfVar11) * 75.0;
              }
            }
            else {
              fVar8 = (0.74 - *pfVar11) * 150.0 + 3.75;
            }
          }
          else {
            fVar8 = (0.69 - *pfVar11) * 300.0 + 7.5 + 3.75;
          }
        }
        else {
          fVar8 = (0.64 - *pfVar11) * 600.0 + 15.0 + 7.5 + 3.75;
        }
        *pfVar12 = fVar8;
        iVar10 = iVar10 + 1;
        pfVar11 = pfVar11 + 1;
        pfVar12 = pfVar12 + 2;
      } while (iVar10 < (int)puVar6[5]);
    }
    puVar6 = (undefined4 *)*puVar6;
  } while( true );
}

