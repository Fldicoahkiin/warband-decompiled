// FUN_00701840  Windows 0x701840

uint __fastcall FUN_00701840(int param_1)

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
  byte bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  byte *in_EAX;
  int iVar39;
  float *pfVar40;
  uint uVar41;
  float *pfVar42;
  uint uVar43;
  float *pfVar44;
  float *pfVar45;
  float *unaff_ESI;
  byte bVar46;
  byte bVar47;
  uint uVar48;
  float10 fVar49;
  float local_84;
  
  switch((uint)in_EAX[1] + (uint)*in_EAX * 4) {
  default:
    return 1;
  case 5:
    fVar9 = *(float *)((uint)in_EAX[4] + param_1) - *(float *)((uint)in_EAX[5] + param_1);
    pfVar40 = (float *)((uint)in_EAX[4] + param_1);
    iVar39 = (uint)in_EAX[5] + param_1;
    fVar10 = pfVar40[1] - *(float *)(iVar39 + 4);
    fVar11 = pfVar40[2] - *(float *)(iVar39 + 8);
    fVar7 = pfVar40[3];
    fVar8 = *(float *)(iVar39 + 0xc);
    if (*(float *)(param_1 + 0x11c) < fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) {
      return 1;
    }
    unaff_ESI[4] = fVar9;
    unaff_ESI[5] = fVar10;
    unaff_ESI[6] = fVar11;
    unaff_ESI[7] = fVar7 - fVar8;
    unaff_ESI[8] = *(float *)(param_1 + 0x100);
    unaff_ESI[9] = *(float *)(param_1 + 0x104);
    unaff_ESI[10] = *(float *)(param_1 + 0x108);
    unaff_ESI[0xb] = *(float *)(param_1 + 0x10c);
    *unaff_ESI = *pfVar40;
    unaff_ESI[1] = pfVar40[1];
    unaff_ESI[2] = pfVar40[2];
    unaff_ESI[3] = pfVar40[3];
    return 0;
  case 6:
    uVar48 = (uint)in_EAX[4];
    bVar46 = in_EAX[5];
    bVar47 = in_EAX[6];
    *unaff_ESI = *(float *)(uVar48 + param_1);
    pfVar40 = (float *)(uVar48 + param_1);
    unaff_ESI[1] = *(float *)(uVar48 + 4 + param_1);
    pfVar42 = (float *)((uint)bVar46 + param_1);
    pfVar44 = (float *)((uint)bVar47 + param_1);
    unaff_ESI[2] = pfVar40[2];
    unaff_ESI[3] = pfVar40[3];
    unaff_ESI[8] = *(float *)(param_1 + 0x100);
    unaff_ESI[9] = *(float *)(param_1 + 0x104);
    unaff_ESI[10] = *(float *)(param_1 + 0x108);
    unaff_ESI[0xb] = *(float *)(param_1 + 0x10c);
    fVar7 = *pfVar44 - *pfVar42;
    fVar8 = pfVar44[1] - pfVar42[1];
    fVar9 = pfVar44[2] - pfVar42[2];
    fVar10 = (*pfVar44 - *pfVar40) * fVar7 + fVar8 * (pfVar44[1] - pfVar40[1]) +
             fVar9 * (pfVar44[2] - pfVar40[2]);
    fVar11 = (pfVar40[2] - pfVar42[2]) * fVar9 +
             (*pfVar40 - *pfVar42) * fVar7 + (pfVar40[1] - pfVar42[1]) * fVar8;
    if ((0.0 <= *(float *)(param_1 + 0x11c) * (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7)) &&
       (0.0 <= fVar11 && 0.0 <= fVar10)) {
      fVar10 = fVar10 / (fVar11 + fVar10);
      fVar2 = 1.0 - fVar10;
      fVar7 = pfVar42[1];
      fVar8 = pfVar44[1];
      fVar9 = pfVar42[2];
      fVar11 = pfVar44[2];
      fVar12 = pfVar42[3];
      fVar1 = pfVar44[3];
      unaff_ESI[4] = *pfVar40 - (*pfVar44 * fVar10 + fVar2 * *pfVar42);
      unaff_ESI[5] = pfVar40[1] - (fVar8 * fVar10 + fVar7 * fVar2);
      unaff_ESI[6] = pfVar40[2] - (fVar11 * fVar10 + fVar9 * fVar2);
      unaff_ESI[7] = pfVar40[3] - (fVar2 * fVar12 + fVar1 * fVar10);
      return 0;
    }
    break;
  case 7:
    uVar48 = (uint)in_EAX[4];
    bVar46 = in_EAX[5];
    bVar47 = in_EAX[6];
    bVar34 = in_EAX[7];
    *unaff_ESI = *(float *)(uVar48 + param_1);
    pfVar45 = (float *)(uVar48 + param_1);
    unaff_ESI[1] = *(float *)(uVar48 + 4 + param_1);
    pfVar42 = (float *)((uint)bVar46 + param_1);
    pfVar44 = (float *)((uint)bVar47 + param_1);
    pfVar40 = (float *)((uint)bVar34 + param_1);
    unaff_ESI[2] = pfVar45[2];
    unaff_ESI[3] = pfVar45[3];
    unaff_ESI[4] = *pfVar45 - *pfVar42;
    unaff_ESI[5] = pfVar45[1] - pfVar42[1];
    unaff_ESI[6] = pfVar45[2] - pfVar42[2];
    unaff_ESI[7] = pfVar45[3] - pfVar42[3];
    fVar1 = *pfVar40 - *pfVar44;
    fVar2 = pfVar40[1] - pfVar44[1];
    fVar3 = pfVar40[2] - pfVar44[2];
    fVar4 = *pfVar42 - *pfVar40;
    fVar5 = pfVar42[1] - pfVar40[1];
    fVar6 = pfVar42[2] - pfVar40[2];
    fVar7 = *pfVar44;
    fVar8 = *pfVar42;
    fVar9 = pfVar44[1];
    fVar10 = pfVar42[1];
    fVar11 = pfVar44[2];
    fVar12 = pfVar42[2];
    fVar37 = fVar2 * fVar6 - fVar3 * fVar5;
    fVar36 = fVar4 * fVar3 - fVar6 * fVar1;
    fVar35 = fVar5 * fVar1 - fVar2 * fVar4;
    if (fVar35 * fVar35 + fVar37 * fVar37 + fVar36 * fVar36 == 0.0) {
      local_84 = 0.0;
    }
    else {
      fVar49 = (float10)FUN_00623ff0();
      local_84 = 1.0 / (float)fVar49;
    }
    fVar37 = local_84 * fVar37;
    fVar36 = fVar36 * local_84;
    fVar35 = fVar35 * local_84;
    fVar13 = *pfVar45;
    fVar14 = *pfVar44;
    fVar15 = pfVar45[1];
    fVar16 = pfVar44[1];
    fVar17 = pfVar45[2];
    fVar18 = pfVar44[2];
    fVar19 = *pfVar45;
    fVar20 = *pfVar40;
    fVar21 = pfVar45[1];
    fVar22 = pfVar40[1];
    fVar23 = pfVar45[2];
    fVar24 = pfVar40[2];
    fVar25 = *pfVar45;
    fVar26 = *pfVar42;
    fVar27 = pfVar45[1];
    fVar28 = pfVar42[1];
    fVar29 = pfVar45[2];
    fVar30 = pfVar42[2];
    fVar31 = *(float *)(param_1 + 0x104);
    fVar32 = *(float *)(param_1 + 0x100);
    fVar33 = *(float *)(param_1 + 0x108);
    unaff_ESI[8] = fVar37;
    unaff_ESI[9] = fVar36;
    unaff_ESI[10] = fVar35;
    unaff_ESI[0xb] = local_84 * 0.0;
    if (0.0 <= fVar36 * (fVar1 * (fVar17 - fVar18) - (fVar13 - fVar14) * fVar3) +
               fVar37 * ((fVar15 - fVar16) * fVar3 - (fVar17 - fVar18) * fVar2) +
               fVar35 * ((fVar13 - fVar14) * fVar2 - (fVar15 - fVar16) * fVar1)) {
      uVar48 = 0;
    }
    else {
      uVar48 = 8;
    }
    if (0.0 <= (fVar5 * (fVar19 - fVar20) - fVar4 * (fVar21 - fVar22)) * fVar35 +
               ((fVar21 - fVar22) * fVar6 - (fVar23 - fVar24) * fVar5) * fVar37 +
               ((fVar23 - fVar24) * fVar4 - (fVar19 - fVar20) * fVar6) * fVar36) {
      uVar43 = 0;
    }
    else {
      uVar43 = 4;
    }
    if (0.0 <= ((fVar25 - fVar26) * (fVar9 - fVar10) - (fVar7 - fVar8) * (fVar27 - fVar28)) * fVar35
               + ((fVar11 - fVar12) * (fVar27 - fVar28) - (fVar9 - fVar10) * (fVar29 - fVar30)) *
                 fVar37 + ((fVar7 - fVar8) * (fVar29 - fVar30) -
                          (fVar25 - fVar26) * (fVar11 - fVar12)) * fVar36) {
      uVar41 = 0;
    }
    else {
      uVar41 = 2;
    }
    uVar48 = uVar41 | uVar43 | uVar48;
    if (0.0 <= fVar33 * fVar35 + fVar32 * fVar37 + fVar31 * fVar36) {
      return ~uVar48 & 0xe;
    }
    unaff_ESI[8] = -fVar37;
    unaff_ESI[9] = -fVar36;
    unaff_ESI[10] = -fVar35;
    unaff_ESI[0xb] = -(local_84 * 0.0);
    return ~uVar48 & 0xe;
  case 9:
    bVar46 = in_EAX[4];
    bVar47 = in_EAX[5];
    bVar34 = in_EAX[6];
    unaff_ESI[8] = *(float *)(param_1 + 0x100);
    pfVar42 = (float *)((uint)bVar47 + param_1);
    unaff_ESI[9] = *(float *)(param_1 + 0x104);
    pfVar40 = (float *)((uint)bVar46 + param_1);
    pfVar44 = (float *)((uint)bVar34 + param_1);
    unaff_ESI[10] = *(float *)(param_1 + 0x108);
    unaff_ESI[0xb] = *(float *)(param_1 + 0x10c);
    fVar7 = *pfVar42 - *pfVar40;
    fVar8 = pfVar42[1] - pfVar40[1];
    fVar9 = pfVar42[2] - pfVar40[2];
    fVar10 = (*pfVar42 - *pfVar44) * fVar7 + fVar8 * (pfVar42[1] - pfVar44[1]) +
             fVar9 * (pfVar42[2] - pfVar44[2]);
    fVar11 = (pfVar44[2] - pfVar40[2]) * fVar9 +
             (*pfVar44 - *pfVar40) * fVar7 + (pfVar44[1] - pfVar40[1]) * fVar8;
    if ((0.0 <= *(float *)(param_1 + 0x11c) * (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7)) &&
       (0.0 <= fVar11 && 0.0 <= fVar10)) {
      fVar10 = fVar10 / (fVar11 + fVar10);
      fVar7 = 1.0 - fVar10;
      *unaff_ESI = fVar7 * *pfVar42 + *pfVar40 * fVar10;
      unaff_ESI[1] = fVar10 * pfVar40[1] + fVar7 * pfVar42[1];
      unaff_ESI[2] = fVar10 * pfVar40[2] + fVar7 * pfVar42[2];
      unaff_ESI[3] = fVar7 * pfVar42[3] + pfVar40[3] * fVar10;
      unaff_ESI[4] = *unaff_ESI - *pfVar44;
      unaff_ESI[5] = unaff_ESI[1] - pfVar44[1];
      unaff_ESI[6] = unaff_ESI[2] - pfVar44[2];
      unaff_ESI[7] = unaff_ESI[3] - pfVar44[3];
      return 0;
    }
    break;
  case 10:
    uVar43 = (uint)in_EAX[5];
    uVar48 = (uint)in_EAX[4];
    fVar35 = *(float *)(uVar43 + param_1) - *(float *)(uVar48 + param_1);
    fVar36 = *(float *)(uVar43 + 4 + param_1) - *(float *)(uVar48 + 4 + param_1);
    pfVar44 = (float *)(uVar43 + param_1);
    pfVar42 = (float *)(uVar48 + param_1);
    pfVar45 = (float *)((uint)in_EAX[6] + param_1);
    pfVar40 = (float *)((uint)in_EAX[7] + param_1);
    fVar37 = pfVar44[2] - pfVar42[2];
    fVar13 = *pfVar40 - *pfVar45;
    fVar14 = pfVar40[1] - pfVar45[1];
    fVar15 = pfVar40[2] - pfVar45[2];
    fVar7 = *pfVar42;
    fVar8 = *pfVar45;
    fVar9 = pfVar42[1];
    fVar10 = pfVar45[1];
    fVar11 = pfVar42[2];
    fVar12 = pfVar45[2];
    fVar1 = *pfVar44;
    fVar2 = *pfVar40;
    fVar3 = pfVar44[1];
    fVar4 = pfVar40[1];
    fVar5 = pfVar44[2];
    fVar6 = pfVar40[2];
    fVar21 = fVar36 * fVar15 - fVar37 * fVar14;
    fVar18 = fVar13 * fVar37 - fVar35 * fVar15;
    fVar19 = fVar35 * fVar14 - fVar13 * fVar36;
    fVar16 = fVar19 * fVar36 - fVar18 * fVar37;
    fVar17 = fVar21 * fVar37 - fVar35 * fVar19;
    fVar37 = fVar18 * fVar35 - fVar21 * fVar36;
    fVar20 = fVar19 * fVar14 - fVar18 * fVar15;
    fVar35 = fVar21 * fVar15 - fVar13 * fVar19;
    fVar36 = fVar13 * fVar18 - fVar14 * fVar21;
    unaff_ESI[8] = *(float *)(param_1 + 0x100);
    unaff_ESI[9] = *(float *)(param_1 + 0x104);
    unaff_ESI[10] = *(float *)(param_1 + 0x108);
    unaff_ESI[0xb] = *(float *)(param_1 + 0x10c);
    fVar13 = fVar36 * (fVar11 - fVar12) + fVar20 * (fVar7 - fVar8) + (fVar9 - fVar10) * fVar35;
    fVar7 = fVar37 * (fVar11 - fVar12) + fVar16 * (fVar7 - fVar8) + fVar17 * (fVar9 - fVar10);
    fVar8 = (fVar1 - fVar2) * fVar20 + (fVar3 - fVar4) * fVar35 + (fVar5 - fVar6) * fVar36;
    fVar9 = fVar17 * (fVar3 - fVar4) + (fVar1 - fVar2) * fVar16 + fVar37 * (fVar5 - fVar6);
    if (0.0 <= fVar13) {
      bVar46 = 0;
    }
    else {
      bVar46 = 8;
    }
    bVar47 = 4;
    if (0.0 <= fVar7) {
      bVar47 = 0;
    }
    bVar34 = 2;
    if (0.0 <= fVar8) {
      bVar34 = 0;
    }
    bVar47 = bVar46 | fVar9 < 0.0 | bVar34 | bVar47;
    if ((bVar47 == 0xc) || (bVar47 == 3)) {
      fVar13 = fVar13 / (fVar13 - fVar8);
      fVar8 = 1.0 - fVar13;
      *unaff_ESI = fVar13 * *pfVar44 + fVar8 * *pfVar42;
      unaff_ESI[1] = pfVar44[1] * fVar13 + pfVar42[1] * fVar8;
      unaff_ESI[2] = pfVar44[2] * fVar13 + pfVar42[2] * fVar8;
      unaff_ESI[3] = fVar8 * pfVar42[3] + pfVar44[3] * fVar13;
      fVar7 = fVar7 / (fVar7 - fVar9);
      fVar2 = 1.0 - fVar7;
      fVar8 = pfVar45[1];
      fVar9 = pfVar40[1];
      fVar10 = pfVar45[2];
      fVar11 = pfVar40[2];
      fVar12 = pfVar45[3];
      fVar1 = pfVar40[3];
      unaff_ESI[4] = *unaff_ESI - (*pfVar40 * fVar7 + fVar2 * *pfVar45);
      unaff_ESI[5] = unaff_ESI[1] - (fVar9 * fVar7 + fVar8 * fVar2);
      unaff_ESI[6] = unaff_ESI[2] - (fVar11 * fVar7 + fVar10 * fVar2);
      unaff_ESI[7] = unaff_ESI[3] - (fVar2 * fVar12 + fVar1 * fVar7);
      return 0;
    }
    return 1;
  case 0xd:
    pfVar40 = (float *)((uint)in_EAX[4] + param_1);
    pfVar44 = (float *)((uint)in_EAX[6] + param_1);
    pfVar42 = (float *)((uint)in_EAX[5] + param_1);
    pfVar45 = (float *)((uint)in_EAX[7] + param_1);
    *unaff_ESI = *(float *)((uint)in_EAX[7] + param_1);
    unaff_ESI[1] = pfVar45[1];
    unaff_ESI[2] = pfVar45[2];
    unaff_ESI[3] = pfVar45[3];
    unaff_ESI[4] = *pfVar40 - *pfVar45;
    unaff_ESI[5] = pfVar40[1] - pfVar45[1];
    unaff_ESI[6] = pfVar40[2] - pfVar45[2];
    unaff_ESI[7] = pfVar40[3] - pfVar45[3];
    fVar1 = *pfVar44 - *pfVar42;
    fVar2 = pfVar44[1] - pfVar42[1];
    fVar3 = pfVar44[2] - pfVar42[2];
    fVar4 = *pfVar40 - *pfVar44;
    fVar5 = pfVar40[1] - pfVar44[1];
    fVar6 = pfVar40[2] - pfVar44[2];
    fVar7 = *pfVar42;
    fVar8 = *pfVar40;
    fVar9 = pfVar42[1];
    fVar10 = pfVar40[1];
    fVar11 = pfVar42[2];
    fVar12 = pfVar40[2];
    fVar37 = fVar2 * fVar6 - fVar3 * fVar5;
    fVar36 = fVar4 * fVar3 - fVar6 * fVar1;
    fVar35 = fVar5 * fVar1 - fVar2 * fVar4;
    if (fVar35 * fVar35 + fVar37 * fVar37 + fVar36 * fVar36 == 0.0) {
      local_84 = 0.0;
    }
    else {
      fVar49 = (float10)FUN_00623ff0();
      local_84 = 1.0 / (float)fVar49;
    }
    fVar37 = local_84 * fVar37;
    fVar36 = fVar36 * local_84;
    fVar35 = fVar35 * local_84;
    local_84 = local_84 * 0.0;
    fVar13 = *pfVar45;
    fVar14 = *pfVar42;
    fVar15 = pfVar45[1];
    fVar16 = pfVar42[1];
    fVar17 = pfVar45[2];
    fVar18 = pfVar42[2];
    fVar19 = *pfVar45;
    fVar20 = *pfVar44;
    fVar21 = pfVar45[1];
    fVar22 = pfVar44[1];
    fVar23 = pfVar45[2];
    fVar24 = pfVar44[2];
    fVar25 = *pfVar45;
    fVar26 = *pfVar40;
    fVar27 = pfVar45[1];
    fVar28 = pfVar40[1];
    fVar29 = pfVar45[2];
    fVar30 = pfVar40[2];
    fVar31 = *(float *)(param_1 + 0x104);
    fVar32 = *(float *)(param_1 + 0x100);
    fVar33 = *(float *)(param_1 + 0x108);
    fVar38 = unaff_ESI[6] * fVar35 + fVar37 * unaff_ESI[4] + unaff_ESI[5] * fVar36;
    *unaff_ESI = *pfVar45 + fVar38 * fVar37;
    unaff_ESI[1] = fVar36 * fVar38 + pfVar45[1];
    unaff_ESI[2] = fVar35 * fVar38 + pfVar45[2];
    unaff_ESI[3] = pfVar45[3] + local_84 * fVar38;
    unaff_ESI[8] = fVar37;
    unaff_ESI[9] = fVar36;
    unaff_ESI[10] = fVar35;
    unaff_ESI[0xb] = local_84;
    if (0.0 <= fVar36 * (fVar1 * (fVar17 - fVar18) - (fVar13 - fVar14) * fVar3) +
               fVar37 * ((fVar15 - fVar16) * fVar3 - (fVar17 - fVar18) * fVar2) +
               fVar35 * ((fVar13 - fVar14) * fVar2 - (fVar15 - fVar16) * fVar1)) {
      uVar48 = 0;
    }
    else {
      uVar48 = 8;
    }
    if (0.0 <= (fVar5 * (fVar19 - fVar20) - fVar4 * (fVar21 - fVar22)) * fVar35 +
               ((fVar21 - fVar22) * fVar6 - (fVar23 - fVar24) * fVar5) * fVar37 +
               ((fVar23 - fVar24) * fVar4 - (fVar19 - fVar20) * fVar6) * fVar36) {
      uVar43 = 0;
    }
    else {
      uVar43 = 4;
    }
    if (0.0 <= ((fVar25 - fVar26) * (fVar9 - fVar10) - (fVar7 - fVar8) * (fVar27 - fVar28)) * fVar35
               + ((fVar11 - fVar12) * (fVar27 - fVar28) - (fVar9 - fVar10) * (fVar29 - fVar30)) *
                 fVar37 + ((fVar7 - fVar8) * (fVar29 - fVar30) -
                          (fVar25 - fVar26) * (fVar11 - fVar12)) * fVar36) {
      uVar41 = 0;
    }
    else {
      uVar41 = 2;
    }
    uVar48 = uVar41 | uVar43 | uVar48;
    if (0.0 <= fVar33 * fVar35 + fVar37 * fVar32 + fVar31 * fVar36) {
      return ~uVar48 & 0xe;
    }
    unaff_ESI[8] = -fVar37;
    unaff_ESI[9] = -fVar36;
    unaff_ESI[10] = -fVar35;
    unaff_ESI[0xb] = -local_84;
    return ~uVar48 & 0xe;
  }
  return 1;
}

