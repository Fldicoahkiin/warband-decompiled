// _hkMatrix6fSetMul  Linux 0x1414d20

void hkMatrix6fSetMul(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar7 = param_2[3];
  fVar8 = param_2[4];
  fVar9 = param_2[5];
  fVar10 = param_2[6];
  fVar11 = param_2[7];
  fVar12 = param_2[8];
  fVar13 = param_2[9];
  fVar14 = param_2[10];
  fVar15 = param_2[0xb];
  fVar16 = param_3[4];
  fVar17 = param_3[5];
  fVar18 = param_3[6];
  fVar19 = param_3[8];
  fVar20 = param_3[9];
  fVar21 = param_3[10];
  fVar22 = param_3[0x18];
  fVar23 = param_3[0x19];
  fVar24 = param_3[0x1a];
  fVar41 = fVar22 * param_2[0xc] + fVar23 * param_2[0x10] + fVar24 * param_2[0x14];
  fVar42 = fVar22 * param_2[0xd] + fVar23 * param_2[0x11] + fVar24 * param_2[0x15];
  fVar43 = fVar22 * param_2[0xe] + fVar23 * param_2[0x12] + fVar24 * param_2[0x16];
  fVar44 = fVar22 * param_2[0xf] + fVar23 * param_2[0x13] + fVar24 * param_2[0x17];
  *param_1 = fVar41;
  param_1[1] = fVar42;
  param_1[2] = fVar43;
  param_1[3] = fVar44;
  fVar22 = param_3[0x1c];
  fVar23 = param_3[0x1d];
  fVar24 = param_3[0x1e];
  fVar37 = fVar22 * param_2[0xc] + fVar23 * param_2[0x10] + fVar24 * param_2[0x14];
  fVar38 = fVar22 * param_2[0xd] + fVar23 * param_2[0x11] + fVar24 * param_2[0x15];
  fVar39 = fVar22 * param_2[0xe] + fVar23 * param_2[0x12] + fVar24 * param_2[0x16];
  fVar40 = fVar22 * param_2[0xf] + fVar23 * param_2[0x13] + fVar24 * param_2[0x17];
  param_1[4] = fVar37;
  param_1[5] = fVar38;
  param_1[6] = fVar39;
  param_1[7] = fVar40;
  fVar22 = param_3[0x20];
  fVar23 = param_3[0x21];
  fVar24 = param_3[0x22];
  fVar25 = param_2[0xc];
  fVar26 = param_2[0xd];
  fVar27 = param_2[0xe];
  fVar28 = param_2[0xf];
  fVar29 = param_2[0x10];
  fVar30 = param_2[0x11];
  fVar31 = param_2[0x12];
  fVar32 = param_2[0x13];
  fVar33 = param_2[0x14];
  fVar34 = param_2[0x15];
  fVar35 = param_2[0x16];
  fVar36 = param_2[0x17];
  *param_1 = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12 + fVar41;
  param_1[1] = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13 + fVar42;
  param_1[2] = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14 + fVar43;
  param_1[3] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar44;
  param_1[4] = fVar16 * fVar4 + fVar17 * fVar8 + fVar18 * fVar12 + fVar37;
  param_1[5] = fVar16 * fVar5 + fVar17 * fVar9 + fVar18 * fVar13 + fVar38;
  param_1[6] = fVar16 * fVar6 + fVar17 * fVar10 + fVar18 * fVar14 + fVar39;
  param_1[7] = fVar16 * fVar7 + fVar17 * fVar11 + fVar18 * fVar15 + fVar40;
  param_1[8] = fVar22 * fVar25 + fVar23 * fVar29 + fVar24 * fVar33 +
               fVar19 * fVar4 + fVar20 * fVar8 + fVar21 * fVar12;
  param_1[9] = fVar22 * fVar26 + fVar23 * fVar30 + fVar24 * fVar34 +
               fVar19 * fVar5 + fVar20 * fVar9 + fVar21 * fVar13;
  param_1[10] = fVar22 * fVar27 + fVar23 * fVar31 + fVar24 * fVar35 +
                fVar19 * fVar6 + fVar20 * fVar10 + fVar21 * fVar14;
  param_1[0xb] = fVar22 * fVar28 + fVar23 * fVar32 + fVar24 * fVar36 +
                 fVar19 * fVar7 + fVar20 * fVar11 + fVar21 * fVar15;
  fVar1 = param_3[0xc];
  fVar2 = param_3[0xd];
  fVar3 = param_3[0xe];
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar7 = param_2[3];
  fVar8 = param_2[4];
  fVar9 = param_2[5];
  fVar10 = param_2[6];
  fVar11 = param_2[7];
  fVar12 = param_2[8];
  fVar13 = param_2[9];
  fVar14 = param_2[10];
  fVar15 = param_2[0xb];
  fVar16 = param_3[0x10];
  fVar17 = param_3[0x11];
  fVar18 = param_3[0x12];
  fVar19 = param_3[0x14];
  fVar20 = param_3[0x15];
  fVar21 = param_3[0x16];
  fVar22 = param_3[0x24];
  fVar23 = param_3[0x25];
  fVar24 = param_3[0x26];
  fVar41 = fVar22 * param_2[0xc] + fVar23 * param_2[0x10] + fVar24 * param_2[0x14];
  fVar42 = fVar22 * param_2[0xd] + fVar23 * param_2[0x11] + fVar24 * param_2[0x15];
  fVar43 = fVar22 * param_2[0xe] + fVar23 * param_2[0x12] + fVar24 * param_2[0x16];
  fVar44 = fVar22 * param_2[0xf] + fVar23 * param_2[0x13] + fVar24 * param_2[0x17];
  param_1[0xc] = fVar41;
  param_1[0xd] = fVar42;
  param_1[0xe] = fVar43;
  param_1[0xf] = fVar44;
  fVar22 = param_3[0x28];
  fVar23 = param_3[0x29];
  fVar24 = param_3[0x2a];
  fVar37 = fVar22 * param_2[0xc] + fVar23 * param_2[0x10] + fVar24 * param_2[0x14];
  fVar38 = fVar22 * param_2[0xd] + fVar23 * param_2[0x11] + fVar24 * param_2[0x15];
  fVar39 = fVar22 * param_2[0xe] + fVar23 * param_2[0x12] + fVar24 * param_2[0x16];
  fVar40 = fVar22 * param_2[0xf] + fVar23 * param_2[0x13] + fVar24 * param_2[0x17];
  param_1[0x10] = fVar37;
  param_1[0x11] = fVar38;
  param_1[0x12] = fVar39;
  param_1[0x13] = fVar40;
  fVar22 = param_3[0x2c];
  fVar23 = param_3[0x2d];
  fVar24 = param_3[0x2e];
  fVar25 = param_2[0xc];
  fVar26 = param_2[0xd];
  fVar27 = param_2[0xe];
  fVar28 = param_2[0xf];
  fVar29 = param_2[0x10];
  fVar30 = param_2[0x11];
  fVar31 = param_2[0x12];
  fVar32 = param_2[0x13];
  fVar33 = param_2[0x14];
  fVar34 = param_2[0x15];
  fVar35 = param_2[0x16];
  fVar36 = param_2[0x17];
  param_1[0xc] = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12 + fVar41;
  param_1[0xd] = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13 + fVar42;
  param_1[0xe] = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14 + fVar43;
  param_1[0xf] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar44;
  param_1[0x10] = fVar16 * fVar4 + fVar17 * fVar8 + fVar18 * fVar12 + fVar37;
  param_1[0x11] = fVar16 * fVar5 + fVar17 * fVar9 + fVar18 * fVar13 + fVar38;
  param_1[0x12] = fVar16 * fVar6 + fVar17 * fVar10 + fVar18 * fVar14 + fVar39;
  param_1[0x13] = fVar16 * fVar7 + fVar17 * fVar11 + fVar18 * fVar15 + fVar40;
  param_1[0x14] =
       fVar22 * fVar25 + fVar23 * fVar29 + fVar24 * fVar33 +
       fVar19 * fVar4 + fVar20 * fVar8 + fVar21 * fVar12;
  param_1[0x15] =
       fVar22 * fVar26 + fVar23 * fVar30 + fVar24 * fVar34 +
       fVar19 * fVar5 + fVar20 * fVar9 + fVar21 * fVar13;
  param_1[0x16] =
       fVar22 * fVar27 + fVar23 * fVar31 + fVar24 * fVar35 +
       fVar19 * fVar6 + fVar20 * fVar10 + fVar21 * fVar14;
  param_1[0x17] =
       fVar22 * fVar28 + fVar23 * fVar32 + fVar24 * fVar36 +
       fVar19 * fVar7 + fVar20 * fVar11 + fVar21 * fVar15;
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_2[0x18];
  fVar5 = param_2[0x19];
  fVar6 = param_2[0x1a];
  fVar7 = param_2[0x1b];
  fVar8 = param_2[0x1c];
  fVar9 = param_2[0x1d];
  fVar10 = param_2[0x1e];
  fVar11 = param_2[0x1f];
  fVar12 = param_2[0x20];
  fVar13 = param_2[0x21];
  fVar14 = param_2[0x22];
  fVar15 = param_2[0x23];
  fVar16 = param_3[4];
  fVar17 = param_3[5];
  fVar18 = param_3[6];
  fVar19 = param_3[8];
  fVar20 = param_3[9];
  fVar21 = param_3[10];
  fVar22 = param_3[0x18];
  fVar23 = param_3[0x19];
  fVar24 = param_3[0x1a];
  fVar41 = fVar22 * param_2[0x24] + fVar23 * param_2[0x28] + fVar24 * param_2[0x2c];
  fVar42 = fVar22 * param_2[0x25] + fVar23 * param_2[0x29] + fVar24 * param_2[0x2d];
  fVar43 = fVar22 * param_2[0x26] + fVar23 * param_2[0x2a] + fVar24 * param_2[0x2e];
  fVar44 = fVar22 * param_2[0x27] + fVar23 * param_2[0x2b] + fVar24 * param_2[0x2f];
  param_1[0x18] = fVar41;
  param_1[0x19] = fVar42;
  param_1[0x1a] = fVar43;
  param_1[0x1b] = fVar44;
  fVar22 = param_3[0x1c];
  fVar23 = param_3[0x1d];
  fVar24 = param_3[0x1e];
  fVar37 = fVar22 * param_2[0x24] + fVar23 * param_2[0x28] + fVar24 * param_2[0x2c];
  fVar38 = fVar22 * param_2[0x25] + fVar23 * param_2[0x29] + fVar24 * param_2[0x2d];
  fVar39 = fVar22 * param_2[0x26] + fVar23 * param_2[0x2a] + fVar24 * param_2[0x2e];
  fVar40 = fVar22 * param_2[0x27] + fVar23 * param_2[0x2b] + fVar24 * param_2[0x2f];
  param_1[0x1c] = fVar37;
  param_1[0x1d] = fVar38;
  param_1[0x1e] = fVar39;
  param_1[0x1f] = fVar40;
  fVar22 = param_3[0x20];
  fVar23 = param_3[0x21];
  fVar24 = param_3[0x22];
  fVar25 = param_2[0x24];
  fVar26 = param_2[0x25];
  fVar27 = param_2[0x26];
  fVar28 = param_2[0x27];
  fVar29 = param_2[0x28];
  fVar30 = param_2[0x29];
  fVar31 = param_2[0x2a];
  fVar32 = param_2[0x2b];
  fVar33 = param_2[0x2c];
  fVar34 = param_2[0x2d];
  fVar35 = param_2[0x2e];
  fVar36 = param_2[0x2f];
  param_1[0x18] = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12 + fVar41;
  param_1[0x19] = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13 + fVar42;
  param_1[0x1a] = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14 + fVar43;
  param_1[0x1b] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar44;
  param_1[0x1c] = fVar16 * fVar4 + fVar17 * fVar8 + fVar18 * fVar12 + fVar37;
  param_1[0x1d] = fVar16 * fVar5 + fVar17 * fVar9 + fVar18 * fVar13 + fVar38;
  param_1[0x1e] = fVar16 * fVar6 + fVar17 * fVar10 + fVar18 * fVar14 + fVar39;
  param_1[0x1f] = fVar16 * fVar7 + fVar17 * fVar11 + fVar18 * fVar15 + fVar40;
  param_1[0x20] =
       fVar22 * fVar25 + fVar23 * fVar29 + fVar24 * fVar33 +
       fVar19 * fVar4 + fVar20 * fVar8 + fVar21 * fVar12;
  param_1[0x21] =
       fVar22 * fVar26 + fVar23 * fVar30 + fVar24 * fVar34 +
       fVar19 * fVar5 + fVar20 * fVar9 + fVar21 * fVar13;
  param_1[0x22] =
       fVar22 * fVar27 + fVar23 * fVar31 + fVar24 * fVar35 +
       fVar19 * fVar6 + fVar20 * fVar10 + fVar21 * fVar14;
  param_1[0x23] =
       fVar22 * fVar28 + fVar23 * fVar32 + fVar24 * fVar36 +
       fVar19 * fVar7 + fVar20 * fVar11 + fVar21 * fVar15;
  fVar1 = param_3[0xc];
  fVar2 = param_3[0xd];
  fVar3 = param_3[0xe];
  fVar4 = param_2[0x18];
  fVar5 = param_2[0x19];
  fVar6 = param_2[0x1a];
  fVar7 = param_2[0x1b];
  fVar8 = param_2[0x1c];
  fVar9 = param_2[0x1d];
  fVar10 = param_2[0x1e];
  fVar11 = param_2[0x1f];
  fVar12 = param_2[0x20];
  fVar13 = param_2[0x21];
  fVar14 = param_2[0x22];
  fVar15 = param_2[0x23];
  fVar16 = param_3[0x10];
  fVar17 = param_3[0x11];
  fVar18 = param_3[0x12];
  fVar19 = param_3[0x14];
  fVar20 = param_3[0x15];
  fVar21 = param_3[0x16];
  fVar22 = param_3[0x24];
  fVar23 = param_3[0x25];
  fVar24 = param_3[0x26];
  fVar41 = fVar22 * param_2[0x24] + fVar23 * param_2[0x28] + fVar24 * param_2[0x2c];
  fVar42 = fVar22 * param_2[0x25] + fVar23 * param_2[0x29] + fVar24 * param_2[0x2d];
  fVar43 = fVar22 * param_2[0x26] + fVar23 * param_2[0x2a] + fVar24 * param_2[0x2e];
  fVar44 = fVar22 * param_2[0x27] + fVar23 * param_2[0x2b] + fVar24 * param_2[0x2f];
  param_1[0x24] = fVar41;
  param_1[0x25] = fVar42;
  param_1[0x26] = fVar43;
  param_1[0x27] = fVar44;
  fVar22 = param_3[0x28];
  fVar23 = param_3[0x29];
  fVar24 = param_3[0x2a];
  fVar37 = fVar22 * param_2[0x24] + fVar23 * param_2[0x28] + fVar24 * param_2[0x2c];
  fVar38 = fVar22 * param_2[0x25] + fVar23 * param_2[0x29] + fVar24 * param_2[0x2d];
  fVar39 = fVar22 * param_2[0x26] + fVar23 * param_2[0x2a] + fVar24 * param_2[0x2e];
  fVar40 = fVar22 * param_2[0x27] + fVar23 * param_2[0x2b] + fVar24 * param_2[0x2f];
  param_1[0x28] = fVar37;
  param_1[0x29] = fVar38;
  param_1[0x2a] = fVar39;
  param_1[0x2b] = fVar40;
  fVar22 = param_3[0x2c];
  fVar23 = param_3[0x2d];
  fVar24 = param_3[0x2e];
  fVar25 = param_2[0x24];
  fVar26 = param_2[0x25];
  fVar27 = param_2[0x26];
  fVar28 = param_2[0x27];
  fVar29 = param_2[0x28];
  fVar30 = param_2[0x29];
  fVar31 = param_2[0x2a];
  fVar32 = param_2[0x2b];
  fVar33 = param_2[0x2c];
  fVar34 = param_2[0x2d];
  fVar35 = param_2[0x2e];
  fVar36 = param_2[0x2f];
  param_1[0x24] = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12 + fVar41;
  param_1[0x25] = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13 + fVar42;
  param_1[0x26] = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14 + fVar43;
  param_1[0x27] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar44;
  param_1[0x28] = fVar16 * fVar4 + fVar17 * fVar8 + fVar18 * fVar12 + fVar37;
  param_1[0x29] = fVar16 * fVar5 + fVar17 * fVar9 + fVar18 * fVar13 + fVar38;
  param_1[0x2a] = fVar16 * fVar6 + fVar17 * fVar10 + fVar18 * fVar14 + fVar39;
  param_1[0x2b] = fVar16 * fVar7 + fVar17 * fVar11 + fVar18 * fVar15 + fVar40;
  param_1[0x2c] =
       fVar22 * fVar25 + fVar23 * fVar29 + fVar24 * fVar33 +
       fVar19 * fVar4 + fVar20 * fVar8 + fVar21 * fVar12;
  param_1[0x2d] =
       fVar22 * fVar26 + fVar23 * fVar30 + fVar24 * fVar34 +
       fVar19 * fVar5 + fVar20 * fVar9 + fVar21 * fVar13;
  param_1[0x2e] =
       fVar22 * fVar27 + fVar23 * fVar31 + fVar24 * fVar35 +
       fVar19 * fVar6 + fVar20 * fVar10 + fVar21 * fVar14;
  param_1[0x2f] =
       fVar22 * fVar28 + fVar23 * fVar32 + fVar24 * fVar36 +
       fVar19 * fVar7 + fVar20 * fVar11 + fVar21 * fVar15;
  return;
}

