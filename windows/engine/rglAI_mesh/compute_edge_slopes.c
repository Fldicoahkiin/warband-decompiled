// rglAI_mesh::compute_edge_slopes(rglTerrain_map*)  Windows 0x5025f0

void __fastcall FUN_005025f0(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    iVar5 = puVar2[2];
    iVar3 = puVar2[1];
    local_24 = *(float *)(iVar5 + 4) - *(float *)(iVar3 + 4);
    local_20 = *(float *)(iVar5 + 8) - *(float *)(iVar3 + 8);
    local_1c = *(float *)(iVar5 + 0xc) - *(float *)(iVar3 + 0xc);
    fVar1 = (float)puVar2[0x10];
    FUN_0040f340(&local_24);
    iVar5 = 0;
    if (0 < (int)puVar2[5]) {
      pfVar7 = (float *)(puVar2 + 10);
      pfVar6 = (float *)(puVar2 + 7);
      do {
        fVar4 = pfVar6[-4];
        if (*(float *)((int)fVar4 + 0x24) <= fVar1) {
          *pfVar6 = 1.0;
LAB_00502761:
          if (0.61 <= *pfVar6) {
            if (0.66 <= *pfVar6) {
              if (0.71 <= *pfVar6) {
                fVar4 = 0.0;
              }
              else {
                fVar4 = (0.71 - *pfVar6) * 75.0;
              }
            }
            else {
              fVar4 = (0.66 - *pfVar6) * 150.0 + 3.75;
            }
          }
          else {
            fVar4 = (0.61 - *pfVar6) * 300.0 + 7.5 + 3.75;
          }
        }
        else {
          local_10 = (*(float *)((int)fVar4 + 0x30) * local_1c +
                     *(float *)((int)fVar4 + 0x28) * local_24 +
                     *(float *)((int)fVar4 + 0x2c) * local_20) * 0.2;
          local_18 = local_10 * local_24;
          local_14 = local_10 * local_20;
          local_10 = local_10 * local_1c;
          local_c = *(float *)((int)fVar4 + 0x28) - local_18;
          local_8 = *(float *)((int)fVar4 + 0x2c) - local_14;
          local_4 = *(float *)((int)fVar4 + 0x30) - local_10;
          FUN_0040f340(&local_c);
          *pfVar6 = local_4;
          if (0.56 <= local_4) goto LAB_00502761;
          fVar4 = (0.56 - local_4) * 600.0 + 15.0 + 7.5 + 3.75;
        }
        pfVar7[-1] = fVar4;
        if (0.64 <= *pfVar6) {
          if (0.69 <= *pfVar6) {
            if (0.74 <= *pfVar6) {
              if (0.78999996 <= *pfVar6) {
                fVar4 = 0.0;
              }
              else {
                fVar4 = (0.78999996 - *pfVar6) * 75.0;
              }
            }
            else {
              fVar4 = (0.74 - *pfVar6) * 150.0 + 3.75;
            }
          }
          else {
            fVar4 = (0.69 - *pfVar6) * 300.0 + 7.5 + 3.75;
          }
        }
        else {
          fVar4 = (0.64 - *pfVar6) * 600.0 + 15.0 + 7.5 + 3.75;
        }
        *pfVar7 = fVar4;
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 1;
        pfVar7 = pfVar7 + 2;
      } while (iVar5 < (int)puVar2[5]);
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}

