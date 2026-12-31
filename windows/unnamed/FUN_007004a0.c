// FUN_007004a0  Windows 0x7004a0

byte FUN_007004a0(int param_1,undefined4 *param_2)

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
  byte bVar38;
  int in_EAX;
  byte bVar39;
  float *pfVar40;
  float *pfVar41;
  byte bVar42;
  float *pfVar43;
  float *pfVar44;
  float10 fVar45;
  
  pfVar43 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar41 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  pfVar44 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  pfVar40 = (float *)((uint)*(byte *)(in_EAX + 7) + param_1);
  *param_2 = *(undefined4 *)((uint)*(byte *)(in_EAX + 4) + param_1);
  param_2[1] = pfVar43[1];
  param_2[2] = pfVar43[2];
  param_2[3] = pfVar43[3];
  param_2[4] = *pfVar43 - *pfVar44;
  param_2[5] = pfVar43[1] - pfVar44[1];
  param_2[6] = pfVar43[2] - pfVar44[2];
  param_2[7] = pfVar43[3] - pfVar44[3];
  fVar28 = *pfVar40 - *pfVar41;
  fVar29 = pfVar40[1] - pfVar41[1];
  fVar30 = pfVar40[2] - pfVar41[2];
  fVar31 = *pfVar44 - *pfVar40;
  fVar32 = pfVar44[1] - pfVar40[1];
  fVar33 = pfVar44[2] - pfVar40[2];
  fVar1 = *pfVar41;
  fVar2 = *pfVar44;
  fVar3 = pfVar41[1];
  fVar4 = pfVar44[1];
  fVar5 = pfVar41[2];
  fVar6 = pfVar44[2];
  fVar36 = fVar29 * fVar33 - fVar30 * fVar32;
  fVar35 = fVar31 * fVar30 - fVar33 * fVar28;
  fVar34 = fVar32 * fVar28 - fVar31 * fVar29;
  if (fVar34 * fVar34 + fVar36 * fVar36 + fVar35 * fVar35 == 0.0) {
    fVar37 = 0.0;
  }
  else {
    fVar45 = (float10)FUN_00623ff0();
    fVar37 = 1.0 / (float)fVar45;
  }
  fVar36 = fVar37 * fVar36;
  fVar35 = fVar37 * fVar35;
  fVar34 = fVar37 * fVar34;
  fVar7 = *pfVar43;
  fVar8 = *pfVar41;
  fVar9 = pfVar43[1];
  fVar10 = pfVar41[1];
  fVar11 = pfVar43[2];
  fVar12 = pfVar41[2];
  fVar13 = *pfVar43;
  fVar14 = *pfVar40;
  fVar15 = pfVar43[1];
  fVar16 = pfVar40[1];
  fVar17 = pfVar43[2];
  fVar18 = pfVar40[2];
  fVar19 = *pfVar43;
  fVar20 = *pfVar44;
  fVar21 = pfVar43[1];
  fVar22 = pfVar44[1];
  fVar23 = pfVar43[2];
  fVar24 = pfVar44[2];
  fVar25 = *(float *)(param_1 + 0x104);
  fVar26 = *(float *)(param_1 + 0x100);
  fVar27 = *(float *)(param_1 + 0x108);
  param_2[8] = fVar36;
  param_2[9] = fVar35;
  param_2[10] = fVar34;
  param_2[0xb] = fVar37 * 0.0;
  if (0.0 <= fVar35 * (fVar28 * (fVar11 - fVar12) - (fVar7 - fVar8) * fVar30) +
             fVar36 * ((fVar9 - fVar10) * fVar30 - (fVar11 - fVar12) * fVar29) +
             fVar34 * (fVar29 * (fVar7 - fVar8) - (fVar9 - fVar10) * fVar28)) {
    bVar38 = 0;
  }
  else {
    bVar38 = 8;
  }
  if (0.0 <= (fVar32 * (fVar13 - fVar14) - fVar31 * (fVar15 - fVar16)) * fVar34 +
             ((fVar15 - fVar16) * fVar33 - (fVar17 - fVar18) * fVar32) * fVar36 +
             ((fVar17 - fVar18) * fVar31 - (fVar13 - fVar14) * fVar33) * fVar35) {
    bVar42 = 0;
  }
  else {
    bVar42 = 4;
  }
  if (0.0 <= ((fVar19 - fVar20) * (fVar3 - fVar4) - (fVar1 - fVar2) * (fVar21 - fVar22)) * fVar34 +
             ((fVar5 - fVar6) * (fVar21 - fVar22) - (fVar3 - fVar4) * (fVar23 - fVar24)) * fVar36 +
             ((fVar1 - fVar2) * (fVar23 - fVar24) - (fVar19 - fVar20) * (fVar5 - fVar6)) * fVar35) {
    bVar39 = 0;
  }
  else {
    bVar39 = 2;
  }
  bVar38 = bVar39 | bVar42 | bVar38;
  if (fVar27 * fVar34 + fVar26 * fVar36 + fVar25 * fVar35 < 0.0) {
    param_2[8] = -fVar36;
    param_2[9] = -fVar35;
    param_2[10] = -fVar34;
    param_2[0xb] = -(fVar37 * 0.0);
    return ~bVar38 & 0xe;
  }
  return ~bVar38 & 0xe;
}

