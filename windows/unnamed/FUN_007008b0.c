// FUN_007008b0  Windows 0x7008b0

byte FUN_007008b0(int param_1)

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
  byte bVar39;
  int in_EAX;
  byte bVar40;
  float *pfVar41;
  byte bVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *unaff_EDI;
  float10 fVar46;
  
  bVar39 = *(byte *)(in_EAX + 7);
  pfVar44 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar41 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  pfVar43 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  *unaff_EDI = *(float *)((uint)bVar39 + param_1);
  pfVar45 = (float *)((uint)bVar39 + param_1);
  unaff_EDI[1] = pfVar45[1];
  unaff_EDI[2] = pfVar45[2];
  unaff_EDI[3] = pfVar45[3];
  unaff_EDI[4] = *pfVar44 - *pfVar45;
  unaff_EDI[5] = pfVar44[1] - pfVar45[1];
  unaff_EDI[6] = pfVar44[2] - pfVar45[2];
  unaff_EDI[7] = pfVar44[3] - pfVar45[3];
  fVar28 = *pfVar43 - *pfVar41;
  fVar29 = pfVar43[1] - pfVar41[1];
  fVar30 = pfVar43[2] - pfVar41[2];
  fVar31 = *pfVar44 - *pfVar43;
  fVar32 = pfVar44[1] - pfVar43[1];
  fVar33 = pfVar44[2] - pfVar43[2];
  fVar1 = *pfVar41;
  fVar2 = *pfVar44;
  fVar3 = pfVar41[1];
  fVar4 = pfVar44[1];
  fVar5 = pfVar41[2];
  fVar6 = pfVar44[2];
  fVar36 = fVar29 * fVar33 - fVar30 * fVar32;
  fVar35 = fVar31 * fVar30 - fVar33 * fVar28;
  fVar34 = fVar32 * fVar28 - fVar29 * fVar31;
  if (fVar34 * fVar34 + fVar36 * fVar36 + fVar35 * fVar35 == 0.0) {
    fVar37 = 0.0;
  }
  else {
    fVar46 = (float10)FUN_00623ff0();
    fVar37 = 1.0 / (float)fVar46;
  }
  fVar36 = fVar37 * fVar36;
  fVar35 = fVar35 * fVar37;
  fVar34 = fVar34 * fVar37;
  fVar37 = fVar37 * 0.0;
  fVar7 = *pfVar45;
  fVar8 = *pfVar41;
  fVar9 = pfVar45[1];
  fVar10 = pfVar41[1];
  fVar11 = pfVar45[2];
  fVar12 = pfVar41[2];
  fVar13 = *pfVar45;
  fVar14 = *pfVar43;
  fVar15 = pfVar45[1];
  fVar16 = pfVar43[1];
  fVar17 = pfVar45[2];
  fVar18 = pfVar43[2];
  fVar19 = *pfVar45;
  fVar20 = *pfVar44;
  fVar21 = pfVar45[1];
  fVar22 = pfVar44[1];
  fVar23 = pfVar45[2];
  fVar24 = pfVar44[2];
  fVar25 = *(float *)(param_1 + 0x104);
  fVar26 = *(float *)(param_1 + 0x100);
  fVar27 = *(float *)(param_1 + 0x108);
  fVar38 = unaff_EDI[6] * fVar34 + fVar36 * unaff_EDI[4] + unaff_EDI[5] * fVar35;
  *unaff_EDI = *pfVar45 + fVar38 * fVar36;
  unaff_EDI[1] = fVar35 * fVar38 + pfVar45[1];
  unaff_EDI[2] = fVar34 * fVar38 + pfVar45[2];
  unaff_EDI[3] = pfVar45[3] + fVar37 * fVar38;
  unaff_EDI[8] = fVar36;
  unaff_EDI[9] = fVar35;
  unaff_EDI[10] = fVar34;
  unaff_EDI[0xb] = fVar37;
  if (0.0 <= fVar35 * (fVar28 * (fVar11 - fVar12) - (fVar7 - fVar8) * fVar30) +
             fVar36 * ((fVar9 - fVar10) * fVar30 - (fVar11 - fVar12) * fVar29) +
             fVar34 * ((fVar7 - fVar8) * fVar29 - (fVar9 - fVar10) * fVar28)) {
    bVar39 = 0;
  }
  else {
    bVar39 = 8;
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
    bVar40 = 0;
  }
  else {
    bVar40 = 2;
  }
  bVar39 = bVar40 | bVar42 | bVar39;
  if (fVar27 * fVar34 + fVar36 * fVar26 + fVar25 * fVar35 < 0.0) {
    unaff_EDI[8] = -fVar36;
    unaff_EDI[9] = -fVar35;
    unaff_EDI[10] = -fVar34;
    unaff_EDI[0xb] = -fVar37;
    return ~bVar39 & 0xe;
  }
  return ~bVar39 & 0xe;
}

