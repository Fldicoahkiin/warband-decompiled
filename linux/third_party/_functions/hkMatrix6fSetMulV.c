// _hkMatrix6fSetMulV  Linux 0x14151d0

void hkMatrix6fSetMulV(float *param_1,float *param_2,float *param_3)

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
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  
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
  fVar46 = fVar16 * param_2[0xc] + fVar17 * param_2[0x10] + fVar18 * param_2[0x14];
  fVar47 = fVar16 * param_2[0xd] + fVar17 * param_2[0x11] + fVar18 * param_2[0x15];
  fVar48 = fVar16 * param_2[0xe] + fVar17 * param_2[0x12] + fVar18 * param_2[0x16];
  fVar49 = fVar16 * param_2[0xf] + fVar17 * param_2[0x13] + fVar18 * param_2[0x17];
  *param_1 = fVar46;
  param_1[1] = fVar47;
  param_1[2] = fVar48;
  param_1[3] = fVar49;
  fVar16 = *param_3;
  fVar17 = param_3[1];
  fVar18 = param_3[2];
  fVar19 = param_2[0x18];
  fVar20 = param_2[0x19];
  fVar21 = param_2[0x1a];
  fVar22 = param_2[0x1b];
  fVar23 = param_2[0x1c];
  fVar24 = param_2[0x1d];
  fVar25 = param_2[0x1e];
  fVar26 = param_2[0x1f];
  fVar27 = param_2[0x20];
  fVar28 = param_2[0x21];
  fVar29 = param_2[0x22];
  fVar30 = param_2[0x23];
  fVar31 = param_3[4];
  fVar32 = param_3[5];
  fVar33 = param_3[6];
  fVar34 = param_2[0x28];
  fVar35 = param_2[0x29];
  fVar36 = param_2[0x2a];
  fVar37 = param_2[0x2b];
  fVar38 = param_2[0x24];
  fVar39 = param_2[0x25];
  fVar40 = param_2[0x26];
  fVar41 = param_2[0x27];
  fVar42 = param_2[0x2c];
  fVar43 = param_2[0x2d];
  fVar44 = param_2[0x2e];
  fVar45 = param_2[0x2f];
  *param_1 = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12 + fVar46;
  param_1[1] = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13 + fVar47;
  param_1[2] = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14 + fVar48;
  param_1[3] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15 + fVar49;
  param_1[4] = fVar31 * fVar38 + fVar32 * fVar34 + fVar33 * fVar42 +
               fVar16 * fVar19 + fVar17 * fVar23 + fVar18 * fVar27;
  param_1[5] = fVar31 * fVar39 + fVar32 * fVar35 + fVar33 * fVar43 +
               fVar16 * fVar20 + fVar17 * fVar24 + fVar18 * fVar28;
  param_1[6] = fVar31 * fVar40 + fVar32 * fVar36 + fVar33 * fVar44 +
               fVar16 * fVar21 + fVar17 * fVar25 + fVar18 * fVar29;
  param_1[7] = fVar31 * fVar41 + fVar32 * fVar37 + fVar33 * fVar45 +
               fVar16 * fVar22 + fVar17 * fVar26 + fVar18 * fVar30;
  return;
}

