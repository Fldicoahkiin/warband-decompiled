// FUN_10076bfd0  macOS 0x10076bfd0

void FUN_10076bfd0(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                  float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  float *pfVar8;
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
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  
  FUN_100779870(param_1,param_4,param_5,&local_48,&local_78,&local_68,&local_88);
  fVar31 = *(float *)(param_3 + 0x1c);
  fVar26 = *(float *)(param_3 + 0x2c);
  fVar24 = *(float *)(param_3 + 0x10) * fVar31;
  fVar25 = *(float *)(param_3 + 0x14) * fVar31;
  fVar31 = *(float *)(param_3 + 0x18) * fVar31;
  fVar34 = *(float *)(param_3 + 0x20) * fVar26;
  fVar13 = *(float *)(param_3 + 0x24) * fVar26;
  fVar22 = *(float *)(param_3 + 0x28) * fVar26;
  fVar16 = fStack_3c * fStack_3c - 0.5;
  fVar14 = fVar31 * fStack_40 + fVar25 * fStack_44 + fVar24 * local_48;
  fVar28 = fStack_3c * (fVar31 * fStack_44 - fVar25 * fStack_40) +
           fVar14 * local_48 + fVar16 * fVar24;
  fVar29 = fStack_3c * (fVar24 * fStack_40 - fVar31 * local_48) +
           fVar14 * fStack_44 + fVar16 * fVar25;
  fVar30 = fStack_3c * (fVar25 * local_48 - fVar24 * fStack_44) +
           fVar14 * fStack_40 + fVar16 * fVar31;
  fVar15 = fStack_5c * fStack_5c - 0.5;
  fVar14 = fVar22 * fStack_60 + fVar13 * fStack_64 + fVar34 * local_68;
  fVar16 = (fVar22 * fStack_64 - fVar13 * fStack_60) * fStack_5c +
           fVar14 * local_68 + fVar15 * fVar34;
  fVar12 = (fVar34 * fStack_60 - fVar22 * local_68) * fStack_5c +
           fVar14 * fStack_64 + fVar15 * fVar13;
  fVar14 = (fVar13 * local_68 - fVar34 * fStack_64) * fStack_5c +
           fVar14 * fStack_60 + fVar15 * fVar22;
  fVar28 = fVar28 + fVar28;
  fVar29 = fVar29 + fVar29;
  fVar30 = fVar30 + fVar30;
  fVar16 = fVar16 + fVar16;
  fVar12 = fVar12 + fVar12;
  fVar14 = fVar14 + fVar14;
  uVar5 = *(uint *)(param_3 + 0xc);
  if (uVar5 != 0) {
    if ((uVar5 & 1) != 0) {
      fVar34 = (fVar31 * local_74 - fVar25 * local_70) + fVar24;
      fVar17 = (local_70 * fVar24 - fVar31 * local_78) + fVar25;
      fVar31 = (local_78 * fVar25 - local_74 * fVar24) + fVar31;
      fVar13 = *(float *)(param_4 + 0x6c);
      fVar25 = fVar13 * fVar13 - 0.5;
      fVar15 = *(float *)(param_4 + 0x60);
      fVar30 = *(float *)(param_4 + 100);
      fVar22 = *(float *)(param_4 + 0x68);
      fVar24 = fVar31 * fVar22 + fVar17 * fVar30 + fVar34 * fVar15;
      fVar28 = fVar13 * (fVar17 * fVar22 - fVar31 * fVar30) + fVar15 * fVar24 + fVar25 * fVar34;
      fVar29 = fVar13 * (fVar15 * fVar31 - fVar22 * fVar34) + fVar30 * fVar24 + fVar25 * fVar17;
      fVar30 = fVar13 * (fVar34 * fVar30 - fVar17 * fVar15) + fVar22 * fVar24 + fVar25 * fVar31;
      fVar28 = fVar28 + fVar28;
      fVar29 = fVar29 + fVar29;
      fVar30 = fVar30 + fVar30;
    }
    if ((uVar5 & 2) != 0) {
      fVar31 = *(float *)(param_3 + 0x20) * fVar26;
      fVar14 = *(float *)(param_3 + 0x24) * fVar26;
      fVar26 = *(float *)(param_3 + 0x28) * fVar26;
      fVar25 = (fVar26 * local_84 - fVar14 * local_80) + fVar31;
      fVar34 = (local_80 * fVar31 - fVar26 * local_88) + fVar14;
      fVar26 = (local_88 * fVar14 - local_84 * fVar31) + fVar26;
      fVar31 = *(float *)(param_5 + 0x6c);
      fVar22 = fVar31 * fVar31 - 0.5;
      fVar14 = *(float *)(param_5 + 0x60);
      fVar13 = *(float *)(param_5 + 100);
      fVar15 = *(float *)(param_5 + 0x68);
      fVar24 = fVar26 * fVar15 + fVar34 * fVar13 + fVar25 * fVar14;
      fVar16 = fVar31 * (fVar34 * fVar15 - fVar26 * fVar13) + fVar14 * fVar24 + fVar22 * fVar25;
      fVar12 = fVar31 * (fVar26 * fVar14 - fVar15 * fVar25) + fVar13 * fVar24 + fVar22 * fVar34;
      fVar14 = fVar31 * (fVar25 * fVar13 - fVar34 * fVar14) + fVar15 * fVar24 + fVar22 * fVar26;
      fVar16 = fVar16 + fVar16;
      fVar12 = fVar12 + fVar12;
      fVar14 = fVar14 + fVar14;
    }
  }
  fVar31 = *(float *)(param_3 + 0x30);
  lVar7 = 0;
  pfVar8 = param_6;
  do {
    fVar26 = *(float *)((long)&DAT_100b471c8 + lVar7);
    fVar13 = *(float *)((long)&DAT_100b471c0 + lVar7);
    fVar15 = *(float *)((long)&DAT_100b471c4 + lVar7);
    fVar25 = fVar29 * fVar26 - fVar30 * fVar15;
    fVar24 = fVar30 * fVar13 - fVar28 * fVar26;
    fVar35 = fVar28 * fVar15 - fVar29 * fVar13;
    fVar22 = fVar14 * fVar15 - fVar12 * fVar26;
    fVar27 = fVar26 * fVar16 - fVar14 * fVar13;
    fVar17 = fVar13 * fVar12 - fVar15 * fVar16;
    uVar6 = *(undefined8 *)((long)&DAT_100b471c8 + lVar7);
    *(undefined8 *)pfVar8 = *(undefined8 *)((long)&DAT_100b471c0 + lVar7);
    *(undefined8 *)(pfVar8 + 2) = uVar6;
    fVar26 = fStack_3c * fStack_3c - 0.5;
    fVar34 = fVar35 * fStack_40 + fVar24 * fStack_44 + fVar25 * local_48;
    fVar13 = (fVar24 * fStack_40 - fVar35 * fStack_44) * fStack_3c +
             fVar34 * local_48 + fVar26 * fVar25;
    fVar15 = (fVar35 * local_48 - fVar25 * fStack_40) * fStack_3c +
             fVar34 * fStack_44 + fVar26 * fVar24;
    fVar24 = (fVar25 * fStack_44 - fVar24 * local_48) * fStack_3c +
             fVar34 * fStack_40 + fVar26 * fVar35;
    fVar26 = fStack_3c * 0.0 + fVar34 * fStack_3c + fVar26 * 0.0;
    pfVar8[4] = fVar13 + fVar13;
    pfVar8[5] = fVar15 + fVar15;
    pfVar8[6] = fVar24 + fVar24;
    pfVar8[7] = fVar26 + fVar26;
    fVar26 = fStack_5c * fStack_5c - 0.5;
    fVar24 = fVar17 * fStack_60 + fVar27 * fStack_64 + fVar22 * local_68;
    fVar13 = (fVar27 * fStack_60 - fVar17 * fStack_64) * fStack_5c +
             fVar24 * local_68 + fVar26 * fVar22;
    fVar15 = (fVar17 * local_68 - fVar22 * fStack_60) * fStack_5c +
             fVar24 * fStack_64 + fVar26 * fVar27;
    fVar22 = (fVar22 * fStack_64 - fVar27 * local_68) * fStack_5c +
             fVar24 * fStack_60 + fVar26 * fVar17;
    fVar26 = fStack_5c * 0.0 + fVar24 * fStack_5c + fVar26 * 0.0;
    pfVar8[8] = fVar13 + fVar13;
    pfVar8[9] = fVar15 + fVar15;
    pfVar8[10] = fVar22 + fVar22;
    pfVar8[0xb] = fVar26 + fVar26;
    lVar7 = lVar7 + 0x10;
    pfVar8 = pfVar8 + 0xc;
  } while (lVar7 != 0x30);
  fVar19 = ((fVar16 - fVar28) + (local_58 - local_38)) * fVar31;
  fVar20 = ((fVar14 - fVar30) + (fStack_50 - fStack_30)) * fVar31;
  param_6[3] = fVar19;
  param_6[0xf] = ((fVar12 - fVar29) + (fStack_54 - fStack_34)) * fVar31;
  param_6[0x1b] = fVar20;
  fVar9 = *(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50);
  fVar10 = *(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54);
  fVar11 = *(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58);
  fVar18 = *(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50);
  fVar21 = *(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54);
  fVar23 = *(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58);
  fVar33 = (*(float *)(param_4 + 0x10) - *(float *)(param_4 + 0x40)) -
           (*(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40));
  fVar36 = (*(float *)(param_4 + 0x14) - *(float *)(param_4 + 0x44)) -
           (*(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44));
  fVar32 = (*(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x48)) -
           (*(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48));
  fVar31 = *(float *)(param_2 + 0x10);
  fVar26 = *(float *)(param_2 + 0xc);
  fVar14 = param_6[0x10];
  fVar16 = param_6[0x14];
  fVar12 = param_6[0x11];
  fVar13 = param_6[0x15];
  fVar15 = param_6[0x12];
  fVar28 = param_6[0x16];
  fVar29 = param_6[0xc];
  fVar30 = param_6[0xd];
  fVar22 = param_6[0xe];
  fVar24 = param_6[0xf];
  fVar25 = param_6[0x1c];
  fVar34 = param_6[0x20];
  fVar17 = param_6[0x1d];
  fVar27 = param_6[0x21];
  fVar35 = param_6[0x1e];
  fVar1 = param_6[0x22];
  fVar2 = param_6[0x18];
  fVar3 = param_6[0x19];
  fVar4 = param_6[0x1a];
  *param_7 = fVar26 * fVar19 -
             ((param_6[9] * fVar21 + param_6[5] * fVar10 + param_6[1] * fVar36) * fVar31 +
              (param_6[8] * fVar18 + param_6[4] * fVar9 + *param_6 * fVar33) * fVar31 +
             (param_6[10] * fVar23 + param_6[6] * fVar11 + param_6[2] * fVar32) * fVar31);
  param_7[1] = fVar24 * fVar26 -
               ((fVar13 * fVar21 + fVar12 * fVar10 + fVar30 * fVar36) * fVar31 +
                (fVar16 * fVar18 + fVar14 * fVar9 + fVar29 * fVar33) * fVar31 +
               (fVar28 * fVar23 + fVar15 * fVar11 + fVar22 * fVar32) * fVar31);
  param_7[2] = fVar20 * fVar26 -
               ((fVar21 * fVar27 + fVar10 * fVar17 + fVar36 * fVar3) * fVar31 +
                (fVar18 * fVar34 + fVar9 * fVar25 + fVar33 * fVar2) * fVar31 +
               (fVar23 * fVar1 + fVar11 * fVar35 + fVar32 * fVar4) * fVar31);
  param_7[3] = 0.0;
  return;
}

