// FUN_100833050  macOS 0x100833050

void FUN_100833050(int param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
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
  ulong uVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  float *pfVar44;
  long lVar45;
  float *pfVar46;
  long lVar47;
  
  uVar39 = (ulong)*(uint *)(param_4 + (long)(param_1 + 1) * 4);
  lVar45 = (long)(param_1 * 3) * 0x30;
  pfVar44 = (float *)(param_2 + 0x20 + lVar45);
  pfVar1 = (float *)(param_2 + 0x24 + lVar45);
  lVar40 = (long)(param_1 * 3 + 1);
  lVar42 = lVar40 * 0x30;
  pfVar2 = (float *)(param_2 + 0x20 + lVar42);
  pfVar3 = (float *)(param_2 + 0x24 + lVar42);
  lVar41 = (long)(param_1 * 3 + 2);
  lVar43 = lVar41 * 0x30;
  pfVar4 = (float *)(param_2 + 0x20 + lVar43);
  pfVar5 = (float *)(param_2 + 0x24 + lVar43);
  lVar47 = 0xc;
  pfVar6 = (float *)(param_2 + 0x28 + lVar45);
  pfVar7 = (float *)(param_2 + 0x28 + lVar42);
  pfVar8 = (float *)(param_2 + 0x28 + lVar43);
  pfVar46 = (float *)(param_2 + 0x18 + (long)(param_1 * 3 + 3) * 0x30);
  do {
    fVar17 = pfVar46[-6];
    fVar18 = pfVar46[-5];
    fVar19 = pfVar46[-4];
    fVar20 = pfVar46[-2];
    fVar21 = pfVar46[-1];
    fVar22 = *pfVar46;
    fVar23 = *(float *)(param_5 + 0x3c + uVar39);
    fVar24 = *(float *)(param_5 + 0x30 + uVar39);
    fVar25 = *(float *)(param_5 + 0x34 + uVar39);
    fVar26 = *(float *)(param_5 + 0x38 + uVar39);
    fVar27 = *(float *)(param_2 + lVar42);
    fVar28 = *(float *)(param_2 + 4 + lVar42);
    fVar29 = *(float *)(param_2 + 8 + lVar42);
    fVar30 = *pfVar2;
    fVar31 = *pfVar3;
    fVar32 = *pfVar7;
    fVar33 = *(float *)(param_2 + lVar43);
    fVar34 = *(float *)(param_2 + 4 + lVar43);
    fVar35 = *(float *)(param_2 + 8 + lVar43);
    fVar36 = *pfVar4;
    fVar37 = *pfVar5;
    fVar38 = *pfVar8;
    *(float *)(param_6 + -0xc + lVar47) =
         (*pfVar1 * fVar21 * fVar25 - *(float *)(param_2 + 4 + lVar45) * fVar18 * fVar23) +
         (*pfVar44 * fVar20 * fVar24 - *(float *)(param_2 + lVar45) * fVar17 * fVar23) +
         (*pfVar6 * fVar22 * fVar26 - *(float *)(param_2 + 8 + lVar45) * fVar19 * fVar23);
    *(float *)(param_6 + -8 + lVar47) =
         (fVar31 * fVar21 * fVar25 - fVar28 * fVar18 * fVar23) +
         (fVar30 * fVar20 * fVar24 - fVar27 * fVar17 * fVar23) +
         (fVar32 * fVar22 * fVar26 - fVar29 * fVar19 * fVar23);
    *(float *)(param_6 + -4 + lVar47) =
         (fVar21 * fVar37 * fVar25 - fVar18 * fVar34 * fVar23) +
         (fVar20 * fVar36 * fVar24 - fVar17 * fVar33 * fVar23) +
         (fVar22 * fVar38 * fVar26 - fVar19 * fVar35 * fVar23);
    *(undefined4 *)(param_6 + lVar47) = 0;
    pfVar46 = pfVar46 + 0xc;
    lVar47 = lVar47 + 0x10;
  } while (lVar47 != 0x3c);
  lVar42 = (long)(param_1 * 3) * 0x20;
  pfVar46 = (float *)(param_3 + 0x10 + lVar42);
  pfVar9 = (float *)(param_3 + 0x14 + lVar42);
  pfVar10 = (float *)(param_3 + 0x18 + lVar42);
  lVar40 = lVar40 * 0x20;
  pfVar11 = (float *)(param_3 + 0x10 + lVar40);
  pfVar12 = (float *)(param_3 + 0x14 + lVar40);
  pfVar13 = (float *)(param_3 + 0x18 + lVar40);
  lVar41 = lVar41 * 0x20;
  pfVar14 = (float *)(param_3 + 0x10 + lVar41);
  pfVar15 = (float *)(param_3 + 0x14 + lVar41);
  pfVar16 = (float *)(param_3 + 0x18 + lVar41);
  lVar41 = param_3 + 8 + (long)(param_1 * 3 + 3) * 0x20;
  lVar40 = 0;
  do {
    fVar17 = *(float *)(lVar41 + -8 + lVar40 * 2);
    fVar18 = *(float *)(lVar41 + -4 + lVar40 * 2);
    fVar19 = *(float *)(lVar41 + lVar40 * 2);
    fVar20 = *(float *)(param_5 + 0x30 + uVar39);
    fVar21 = *(float *)(param_5 + 0x34 + uVar39);
    fVar22 = *(float *)(param_5 + 0x38 + uVar39);
    fVar23 = *pfVar11;
    fVar24 = *pfVar12;
    fVar25 = *pfVar13;
    fVar26 = *pfVar14;
    fVar27 = *pfVar15;
    fVar28 = *pfVar16;
    *(float *)(param_6 + 0x90 + lVar40) =
         *pfVar9 * fVar18 * fVar21 + *pfVar46 * fVar17 * fVar20 + *pfVar10 * fVar19 * fVar22;
    *(float *)(param_6 + 0x94 + lVar40) =
         fVar24 * fVar18 * fVar21 + fVar23 * fVar17 * fVar20 + fVar25 * fVar19 * fVar22;
    *(float *)(param_6 + 0x98 + lVar40) =
         fVar18 * fVar27 * fVar21 + fVar17 * fVar26 * fVar20 + fVar19 * fVar28 * fVar22;
    *(undefined4 *)(param_6 + 0x9c + lVar40) = 0;
    lVar40 = lVar40 + 0x10;
  } while (lVar40 != 0x30);
  lVar41 = param_3 + 8 + (long)(param_1 * 3 + 3) * 0x20;
  lVar40 = 0;
  do {
    fVar17 = *(float *)(lVar41 + -8 + lVar40 * 2);
    fVar18 = *(float *)(lVar41 + -4 + lVar40 * 2);
    fVar19 = *(float *)(lVar41 + lVar40 * 2);
    fVar20 = *(float *)(param_5 + 0x30 + uVar39);
    fVar21 = *(float *)(param_5 + 0x34 + uVar39);
    fVar22 = *(float *)(param_5 + 0x38 + uVar39);
    fVar23 = *pfVar2;
    fVar24 = *pfVar3;
    fVar25 = *pfVar7;
    fVar26 = *pfVar4;
    fVar27 = *pfVar5;
    fVar28 = *pfVar8;
    *(float *)(param_6 + 0x30 + lVar40) =
         *pfVar1 * fVar18 * fVar21 + *pfVar44 * fVar17 * fVar20 + *pfVar6 * fVar19 * fVar22;
    *(float *)(param_6 + 0x34 + lVar40) =
         fVar24 * fVar18 * fVar21 + fVar23 * fVar17 * fVar20 + fVar25 * fVar19 * fVar22;
    *(float *)(param_6 + 0x38 + lVar40) =
         fVar18 * fVar27 * fVar21 + fVar17 * fVar26 * fVar20 + fVar19 * fVar28 * fVar22;
    *(undefined4 *)(param_6 + 0x3c + lVar40) = 0;
    lVar40 = lVar40 + 0x10;
  } while (lVar40 != 0x30);
  pfVar44 = (float *)(param_2 + 0x18 + (long)(param_1 * 3 + 3) * 0x30);
  lVar41 = 0;
  do {
    fVar17 = pfVar44[-2];
    fVar18 = pfVar44[-1];
    fVar19 = *pfVar44;
    fVar20 = *(float *)(param_5 + 0x30 + uVar39);
    fVar21 = *(float *)(param_5 + 0x34 + uVar39);
    fVar22 = *(float *)(param_5 + 0x38 + uVar39);
    fVar23 = *pfVar11;
    fVar24 = *pfVar12;
    fVar25 = *pfVar13;
    fVar26 = *pfVar14;
    fVar27 = *pfVar15;
    fVar28 = *pfVar16;
    *(float *)(param_6 + 0x60 + lVar41) =
         *pfVar9 * fVar18 * fVar21 + *pfVar46 * fVar17 * fVar20 + *pfVar10 * fVar19 * fVar22;
    *(float *)(param_6 + 100 + lVar41) =
         fVar24 * fVar18 * fVar21 + fVar23 * fVar17 * fVar20 + fVar25 * fVar19 * fVar22;
    *(float *)(param_6 + 0x68 + lVar41) =
         fVar18 * fVar27 * fVar21 + fVar17 * fVar26 * fVar20 + fVar19 * fVar28 * fVar22;
    *(undefined4 *)(param_6 + 0x6c + lVar41) = 0;
    pfVar44 = pfVar44 + 0xc;
    lVar41 = lVar41 + 0x10;
  } while (lVar41 != 0x30);
  return;
}

