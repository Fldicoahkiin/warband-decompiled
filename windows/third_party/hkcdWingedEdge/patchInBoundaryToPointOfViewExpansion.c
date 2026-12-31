// hkcdWingedEdge::patchInBoundaryToPointOfViewExpansion(int, hkcdWingedEdge::Edge*, hkcdWingedEdge::Vertex*)  Windows 0x734ba0

byte __thiscall FUN_00734ba0(int param_1,int param_2,undefined4 *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  float10 fVar16;
  float local_1e4;
  int local_1a0 [103];
  
  iVar15 = 0;
  iVar11 = *(int *)(param_1 + 0xc) + -1;
  if (param_2 != 0) {
    piVar13 = (int *)(param_1 + 0xde0 + iVar11 * 4);
    iVar10 = param_2;
    do {
      if (iVar11 < 0) break;
      iVar2 = *piVar13;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      local_1a0[iVar15] = iVar2;
      iVar10 = iVar10 + -1;
      iVar15 = iVar15 + 1;
      iVar11 = iVar11 + -1;
      piVar13 = piVar13 + -1;
    } while (iVar10 != 0);
    if (0 < iVar10) {
      iVar11 = *(int *)(param_1 + 0x10) * 0x50;
      piVar13 = local_1a0 + iVar15;
      iVar15 = *(int *)(param_1 + 0x10) + iVar10;
      do {
        *piVar13 = iVar11 + 0xf70 + param_1;
        iVar11 = iVar11 + 0x50;
        piVar13 = piVar13 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      *(int *)(param_1 + 0x10) = iVar15;
    }
  }
  puVar14 = param_3;
  if (0 < param_2) {
    iVar11 = 0;
    do {
      if (puVar14 == (undefined4 *)0x0) {
        return 2;
      }
      pfVar3 = (float *)local_1a0[iVar11];
      iVar15 = iVar11 + 1;
      if (iVar15 < param_2) {
        local_1e4 = (float)local_1a0[iVar11 + 1];
      }
      else {
        local_1e4 = (float)local_1a0[0];
      }
      pfVar3[7] = (float)pfVar3;
      pfVar3[0xb] = (float)pfVar3;
      pfVar3[0xf] = (float)pfVar3;
      pfVar1 = pfVar3 + 0xc;
      pfVar3[9] = (float)pfVar1;
      pfVar3[0xd] = (float)(pfVar3 + 4);
      pfVar3[5] = (float)(pfVar3 + 8);
      pfVar4 = *(float **)puVar14[1];
      pfVar5 = (float *)*puVar14;
      pfVar3[4] = (float)pfVar4;
      *pfVar1 = (float)param_4;
      pfVar3[8] = (float)pfVar5;
      puVar14[2] = pfVar3 + 4;
      pfVar3[6] = (float)puVar14;
      *(float **)((int)local_1e4 + 0x28) = pfVar1;
      pfVar3[0xe] = (float)((int)local_1e4 + 0x20);
      fVar7 = (pfVar4[1] - pfVar5[1]) * (pfVar5[2] - param_4[2]) -
              (pfVar4[2] - pfVar5[2]) * (pfVar5[1] - param_4[1]);
      fVar6 = (*pfVar5 - *param_4) * (pfVar4[2] - pfVar5[2]) -
              (*pfVar4 - *pfVar5) * (pfVar5[2] - param_4[2]);
      fVar8 = (pfVar5[1] - param_4[1]) * (*pfVar4 - *pfVar5) -
              (pfVar4[1] - pfVar5[1]) * (*pfVar5 - *param_4);
      fVar9 = fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8;
      if (fVar9 == 0.0) {
        return 2;
      }
      if (fVar9 == 0.0) {
        local_1e4 = 0.0;
      }
      else {
        fVar16 = (float10)FUN_00623ff0();
        local_1e4 = 1.0 / (float)fVar16;
      }
      pfVar3[0x10] = local_1e4 * fVar8 * pfVar4[2] +
                     local_1e4 * fVar6 * pfVar4[1] + local_1e4 * fVar7 * *pfVar4;
      *pfVar3 = local_1e4 * fVar7;
      pfVar3[1] = local_1e4 * fVar6;
      pfVar3[2] = local_1e4 * fVar8;
      pfVar3[3] = local_1e4 * 0.0;
      puVar12 = puVar14 + 1;
      puVar14 = *(undefined4 **)(*(int *)*puVar12 + 0x30);
      *(undefined4 *)(*(int *)*puVar12 + 0x30) = 0;
      iVar11 = iVar15;
    } while (iVar15 < param_2);
  }
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    puVar12 = (undefined4 *)(param_1 + 0xfb4);
    do {
      *puVar12 = 0;
      iVar11 = iVar11 + 1;
      puVar12 = puVar12 + 0x14;
    } while (iVar11 < *(int *)(param_1 + 0x10));
  }
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar12 = (undefined4 *)(param_1 + 0x50);
    do {
      *puVar12 = 0;
      iVar11 = iVar11 + 1;
      puVar12 = puVar12 + 0x10;
    } while (iVar11 < *(int *)(param_1 + 8));
  }
  return -(param_3 != puVar14) & 2;
}

