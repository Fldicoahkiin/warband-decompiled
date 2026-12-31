// rglMesh::compute_tangents()  Windows 0x421ba0

void __fastcall FUN_00421ba0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
  int iVar22;
  int iVar23;
  ushort *puVar24;
  ushort *puVar25;
  uint uVar26;
  float *pfVar27;
  undefined4 *puVar28;
  float *pfVar29;
  
  if (DAT_008b8270 != 0) {
    FUN_0041c530();
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      FUN_0041bb50(*(int *)(param_1 + 0xa0) + 0x1d8);
      *(undefined1 *)(param_1 + 0x1e8) = 1;
    }
    uVar26 = *(uint *)(param_1 + 0x19c);
    if (uVar26 < *(uint *)(param_1 + 0x1a0)) {
      puVar28 = (undefined4 *)(uVar26 + 0x18);
      do {
        puVar28[-3] = 0;
        puVar28[-2] = 0;
        *puVar28 = 0;
        puVar28[1] = 0;
        puVar28[-1] = 0;
        puVar28[2] = 0;
        FUN_0040f340();
        uVar26 = uVar26 + 0x48;
        puVar28 = puVar28 + 0x12;
      } while (uVar26 < *(uint *)(param_1 + 0x1a0));
    }
    puVar24 = *(ushort **)(param_1 + 0x1dc);
    if (puVar24 < *(ushort **)(param_1 + 0x1e0)) {
      do {
        iVar22 = *(int *)(param_1 + 0x19c);
        iVar23 = *(int *)(param_1 + 0x1bc);
        iVar1 = iVar22 + (uint)puVar24[1] * 0x48;
        pfVar27 = (float *)(iVar23 + (uint)*(ushort *)(iVar1 + 0x38) * 0x18);
        iVar2 = iVar22 + (uint)*puVar24 * 0x48;
        iVar3 = iVar22 + (uint)puVar24[2] * 0x48;
        pfVar29 = (float *)(iVar23 + (uint)*(ushort *)(iVar22 + 0x38 + (uint)*puVar24 * 0x48) * 0x18
                           );
        pfVar4 = (float *)(iVar23 + (uint)*(ushort *)(iVar3 + 0x38) * 0x18);
        fVar5 = *(float *)(iVar1 + 0x30) - *(float *)(iVar2 + 0x30);
        fVar6 = *(float *)(iVar3 + 0x30) - *(float *)(iVar2 + 0x30);
        fVar7 = -(*(float *)(iVar1 + 0x34) - *(float *)(iVar2 + 0x34));
        fVar8 = -(*(float *)(iVar3 + 0x34) - *(float *)(iVar2 + 0x34));
        fVar10 = 1.0 / (fVar5 * fVar8 - fVar6 * fVar7);
        fVar12 = fVar10 * (fVar8 * (*pfVar27 - *pfVar29) - fVar7 * (*pfVar4 - *pfVar29));
        fVar11 = (fVar8 * (pfVar27[1] - pfVar29[1]) - fVar7 * (pfVar4[1] - pfVar29[1])) * fVar10;
        fVar7 = fVar10 * ((pfVar27[2] - pfVar29[2]) * fVar8 - (pfVar4[2] - pfVar29[2]) * fVar7);
        fVar8 = (fVar5 * (*pfVar4 - *pfVar29) - fVar6 * (*pfVar27 - *pfVar29)) * fVar10;
        fVar9 = (fVar5 * (pfVar4[1] - pfVar29[1]) - fVar6 * (pfVar27[1] - pfVar29[1])) * fVar10;
        fVar10 = (fVar5 * (pfVar4[2] - pfVar29[2]) - (pfVar27[2] - pfVar29[2]) * fVar6) * fVar10;
        *(float *)(iVar2 + 0xc) = fVar12 + *(float *)(iVar2 + 0xc);
        *(float *)(iVar2 + 0x10) = fVar11 + *(float *)(iVar2 + 0x10);
        *(float *)(iVar2 + 0x14) = fVar7 + *(float *)(iVar2 + 0x14);
        pfVar27 = (float *)(*(int *)(param_1 + 0x19c) + 0xc + (uint)puVar24[1] * 0x48);
        *pfVar27 = fVar12 + *pfVar27;
        pfVar27[1] = fVar11 + pfVar27[1];
        pfVar27[2] = pfVar27[2] + fVar7;
        pfVar27 = (float *)(*(int *)(param_1 + 0x19c) + 0xc + (uint)puVar24[2] * 0x48);
        *pfVar27 = *pfVar27 + fVar12;
        pfVar27[1] = fVar11 + pfVar27[1];
        puVar25 = puVar24 + 3;
        pfVar27[2] = fVar7 + pfVar27[2];
        pfVar27 = (float *)(*(int *)(param_1 + 0x19c) + 0x18 + (uint)*puVar24 * 0x48);
        *pfVar27 = fVar8 + *pfVar27;
        pfVar27[1] = fVar9 + pfVar27[1];
        pfVar27[2] = fVar10 + pfVar27[2];
        pfVar27 = (float *)(*(int *)(param_1 + 0x19c) + 0x18 + (uint)puVar24[1] * 0x48);
        *pfVar27 = fVar8 + *pfVar27;
        pfVar27[1] = pfVar27[1] + fVar9;
        pfVar27[2] = fVar10 + pfVar27[2];
        pfVar27 = (float *)(*(int *)(param_1 + 0x19c) + 0x18 + (uint)puVar24[2] * 0x48);
        *pfVar27 = *pfVar27 + fVar8;
        pfVar27[1] = fVar9 + pfVar27[1];
        pfVar27[2] = fVar10 + pfVar27[2];
        puVar24 = puVar25;
      } while (puVar25 < *(ushort **)(param_1 + 0x1e0));
    }
    pfVar27 = *(float **)(param_1 + 0x19c);
    if (pfVar27 < *(float **)(param_1 + 0x1a0)) {
      pfVar29 = pfVar27 + 4;
      do {
        fVar5 = pfVar29[1];
        pfVar4 = pfVar29 + -1;
        fVar6 = pfVar29[-3];
        fVar7 = pfVar29[-2];
        fVar8 = *pfVar29;
        fVar9 = *pfVar4;
        fVar10 = pfVar29[-2];
        fVar11 = pfVar29[1];
        fVar12 = *pfVar27;
        fVar13 = *pfVar27;
        fVar14 = *pfVar29;
        fVar15 = *pfVar4;
        fVar16 = pfVar29[-3];
        fVar17 = pfVar29[2];
        fVar18 = pfVar29[3];
        fVar19 = pfVar29[4];
        fVar20 = pfVar29[1] * pfVar29[-2] + *pfVar4 * *pfVar27 + pfVar29[-3] * *pfVar29;
        *pfVar4 = *pfVar4 - fVar20 * *pfVar27;
        *pfVar29 = *pfVar29 - pfVar29[-3] * fVar20;
        pfVar29[1] = pfVar29[1] - fVar20 * pfVar29[-2];
        if (*pfVar29 * *pfVar29 + *pfVar4 * *pfVar4 + pfVar29[1] * pfVar29[1] < 1e-05) {
          *pfVar4 = pfVar29[-3] * 0.7 - pfVar29[-2] * 0.2;
          *pfVar29 = pfVar29[-2] * 0.1 - *pfVar27 * 0.7;
          pfVar29[1] = *pfVar27 * 0.2 - pfVar29[-3] * 0.1;
          if (*pfVar29 * *pfVar29 + *pfVar4 * *pfVar4 + pfVar29[1] * pfVar29[1] < 1e-05) {
            *pfVar4 = pfVar29[-3] * 0.35 - pfVar29[-2] * 0.17;
            fVar20 = *pfVar27;
            *pfVar29 = pfVar29[-2] * 0.73 - *pfVar27 * 0.35;
            pfVar29[1] = fVar20 * 0.17 - pfVar29[-3] * 0.73;
          }
        }
        FUN_0040f340();
        fVar20 = *pfVar27;
        fVar21 = *pfVar27;
        pfVar29[2] = pfVar29[1] * pfVar29[-3] - pfVar29[-2] * *pfVar29;
        pfVar29[3] = *pfVar4 * pfVar29[-2] - pfVar29[1] * fVar20;
        pfVar29[4] = fVar21 * *pfVar29 - *pfVar4 * pfVar29[-3];
        if (pfVar29[3] * pfVar29[3] + pfVar29[2] * pfVar29[2] + pfVar29[4] * pfVar29[4] < 1e-05) {
          *pfVar4 = pfVar29[-3] * 0.4 - pfVar29[-2] * 0.8;
          fVar20 = *pfVar27;
          *pfVar29 = pfVar29[-2] * 0.2 - *pfVar27 * 0.4;
          pfVar29[1] = fVar20 * 0.8 - pfVar29[-3] * 0.2;
          if (*pfVar29 * *pfVar29 + *pfVar4 * *pfVar4 + pfVar29[1] * pfVar29[1] < 1e-05) {
            *pfVar4 = pfVar29[-3] * 0.39 - pfVar29[-2] * 0.67;
            fVar20 = *pfVar27;
            *pfVar29 = pfVar29[-2] * 0.76 - *pfVar27 * 0.39;
            pfVar29[1] = fVar20 * 0.67 - pfVar29[-3] * 0.76;
          }
          FUN_0040f340();
          fVar20 = *pfVar27;
          fVar21 = *pfVar27;
          pfVar29[2] = pfVar29[1] * pfVar29[-3] - pfVar29[-2] * *pfVar29;
          pfVar29[3] = *pfVar4 * pfVar29[-2] - pfVar29[1] * fVar20;
          pfVar29[4] = fVar21 * *pfVar29 - *pfVar4 * pfVar29[-3];
        }
        if ((fVar13 * fVar14 - fVar15 * fVar16) * fVar19 +
            (fVar9 * fVar10 - fVar11 * fVar12) * fVar18 + (fVar5 * fVar6 - fVar7 * fVar8) * fVar17 <
            0.0) {
          pfVar29[2] = -pfVar29[2];
          pfVar29[3] = -pfVar29[3];
          pfVar29[4] = -pfVar29[4];
        }
        pfVar27 = pfVar27 + 0x12;
        pfVar29 = pfVar29 + 0x12;
      } while (pfVar27 < *(float **)(param_1 + 0x1a0));
    }
  }
  return;
}

