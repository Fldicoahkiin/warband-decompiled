// FUN_10076a090  macOS 0x10076a090

void FUN_10076a090(long param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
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
  float fVar22;
  float fVar23;
  float fVar24;
  ushort uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  uVar25 = *(ushort *)(param_4 + 4);
  uVar31 = (ulong)uVar25;
  *(undefined4 *)(uVar31 * 0x3c + param_4 + 0x20) = 0;
  if (uVar25 != 0) {
    fVar34 = *(float *)(param_4 + 0xc);
    fVar5 = *(float *)(param_4 + 0x10);
    lVar1 = uVar31 * 0x3c + 0x24 + param_4;
    lVar30 = uVar31 * 0x30 + 0x20 + param_4;
    lVar27 = uVar31 * 0x40 + 0x28 + param_4;
    lVar32 = 0;
    lVar26 = 0x13;
    do {
      uVar29 = (ulong)*(uint *)(lVar27 + -4 + lVar32 * 4);
      uVar28 = (ulong)*(uint *)(lVar27 + lVar32 * 4);
      fVar6 = *(float *)(uVar29 + 0x40 + param_3);
      fVar7 = *(float *)(uVar29 + 0x44 + param_3);
      fVar8 = *(float *)(uVar29 + 0x48 + param_3);
      fVar9 = *(float *)(uVar29 + 0x50 + param_3);
      fVar10 = *(float *)(uVar28 + 0x40 + param_3);
      fVar11 = *(float *)(uVar28 + 0x44 + param_3);
      fVar12 = *(float *)(uVar28 + 0x48 + param_3);
      fVar13 = *(float *)(uVar28 + 0x50 + param_3);
      fVar14 = *(float *)(param_4 + -0x1c + lVar26 * 4);
      fVar15 = *(float *)(param_4 + -0xc + lVar26 * 4);
      fVar16 = *(float *)(uVar29 + 0x54 + param_3);
      fVar17 = *(float *)(uVar28 + 0x54 + param_3);
      fVar18 = *(float *)(param_4 + -0x18 + lVar26 * 4);
      fVar19 = *(float *)(param_4 + -8 + lVar26 * 4);
      fVar20 = *(float *)(uVar29 + 0x58 + param_3);
      fVar21 = *(float *)(uVar28 + 0x58 + param_3);
      fVar35 = *(float *)(param_4 + -0x14 + lVar26 * 4);
      fVar36 = *(float *)(param_4 + -4 + lVar26 * 4);
      fVar22 = *(float *)(param_4 + -0x2c + lVar26 * 4);
      fVar23 = *(float *)(param_4 + -0x28 + lVar26 * 4);
      fVar24 = *(float *)(param_4 + -0x24 + lVar26 * 4);
      fVar33 = *(float *)(param_1 + 0x40) * fVar34;
      *(float *)(lVar1 + lVar32 * 4) =
           ((*(float *)(param_4 + -0x20 + lVar26 * 4) * fVar34 -
            (((*(float *)(uVar28 + 0x24 + param_3) - fVar17) * fVar19 +
              (*(float *)(uVar29 + 0x24 + param_3) - fVar16) * fVar18 +
             ((*(float *)(uVar29 + 0x14 + param_3) - fVar7) -
             (*(float *)(uVar28 + 0x14 + param_3) - fVar11)) * fVar23) * fVar5 +
             fVar33 * (fVar17 * fVar19 + fVar16 * fVar18 + (fVar7 - fVar11) * fVar23) +
             ((*(float *)(uVar28 + 0x20 + param_3) - fVar13) * fVar15 +
              (*(float *)(uVar29 + 0x20 + param_3) - fVar9) * fVar14 +
             ((*(float *)(uVar29 + 0x10 + param_3) - fVar6) -
             (*(float *)(uVar28 + 0x10 + param_3) - fVar10)) * fVar22) * fVar5 +
             fVar33 * (fVar13 * fVar15 + fVar9 * fVar14 + (fVar6 - fVar10) * fVar22) +
            ((*(float *)(uVar28 + 0x28 + param_3) - fVar21) * fVar36 +
             (*(float *)(uVar29 + 0x28 + param_3) - fVar20) * fVar35 +
            ((*(float *)(uVar29 + 0x18 + param_3) - fVar8) -
            (*(float *)(uVar28 + 0x18 + param_3) - fVar12)) * fVar24) * fVar5 +
            fVar33 * (fVar21 * fVar36 + fVar20 * fVar35 + (fVar8 - fVar12) * fVar24))) -
           *(float *)(lVar30 + -0x13 + lVar26) * *(float *)(lVar1 + -4 + lVar32 * 4)) /
           *(float *)(lVar30 + -0xf + lVar26);
      lVar32 = lVar32 + 1;
      lVar26 = lVar26 + 0xc;
    } while ((int)lVar32 < (int)(uint)uVar25);
    if (uVar25 != 0) {
      lVar32 = uVar31 * 0x44 + 0x24 + param_4;
      lVar30 = uVar31 * 0x30;
      lVar26 = uVar31 * 0x3c + 0x1c;
      lVar1 = param_5 + -4 + uVar31 * 4;
      fVar34 = 0.0;
      lVar27 = 0;
      do {
        fVar34 = *(float *)(uVar31 * 0x40 + 0x20 + param_4 + lVar27 * 4) -
                 fVar34 * *(float *)(param_4 + lVar26);
        uVar28 = (ulong)*(uint *)(lVar32 + -4 + lVar27 * 4);
        uVar29 = (ulong)*(uint *)(lVar32 + lVar27 * 4);
        pfVar2 = (float *)(uVar28 + 0x10 + param_3);
        fVar5 = pfVar2[1];
        fVar6 = pfVar2[2];
        fVar7 = pfVar2[3];
        pfVar3 = (float *)(uVar28 + 0x30 + param_3);
        fVar8 = *pfVar3;
        fVar9 = pfVar3[1];
        fVar10 = pfVar3[2];
        fVar35 = pfVar3[3] * fVar34;
        pfVar3 = (float *)(uVar29 + 0x30 + param_3);
        fVar11 = *pfVar3;
        fVar12 = pfVar3[1];
        fVar13 = pfVar3[2];
        fVar36 = pfVar3[3] * fVar34;
        pfVar3 = (float *)(param_4 + -0x10 + lVar30);
        fVar14 = *pfVar3;
        fVar15 = pfVar3[1];
        fVar16 = pfVar3[2];
        fVar17 = pfVar3[3];
        pfVar3 = (float *)(uVar28 + 0x10 + param_3);
        *pfVar3 = fVar35 * fVar14 + *pfVar2;
        pfVar3[1] = fVar35 * fVar15 + fVar5;
        pfVar3[2] = fVar35 * fVar16 + fVar6;
        pfVar3[3] = fVar35 * fVar17 + fVar7;
        pfVar2 = (float *)(uVar29 + 0x10 + param_3);
        fVar5 = pfVar2[1];
        fVar6 = pfVar2[2];
        fVar7 = pfVar2[3];
        pfVar3 = (float *)(uVar29 + 0x10 + param_3);
        *pfVar3 = *pfVar2 - fVar36 * fVar14;
        pfVar3[1] = fVar5 - fVar36 * fVar15;
        pfVar3[2] = fVar6 - fVar36 * fVar16;
        pfVar3[3] = fVar7 - fVar36 * fVar17;
        pfVar2 = (float *)(param_4 + lVar30);
        fVar6 = pfVar2[1];
        fVar7 = pfVar2[2];
        fVar14 = pfVar2[3];
        pfVar3 = (float *)(param_4 + 0x10 + lVar30);
        fVar15 = *pfVar3;
        fVar16 = pfVar3[1];
        fVar17 = pfVar3[2];
        fVar18 = pfVar3[3];
        pfVar3 = (float *)(uVar28 + 0x20 + param_3);
        fVar19 = pfVar3[1];
        fVar20 = pfVar3[2];
        fVar21 = pfVar3[3];
        fVar5 = *(float *)(lVar1 + lVar27 * 4);
        pfVar4 = (float *)(uVar28 + 0x20 + param_3);
        *pfVar4 = *pfVar3 + *pfVar2 * fVar8 * fVar34;
        pfVar4[1] = fVar19 + fVar6 * fVar9 * fVar34;
        pfVar4[2] = fVar20 + fVar7 * fVar10 * fVar34;
        pfVar4[3] = fVar21 + fVar14 * fVar35;
        pfVar2 = (float *)(uVar29 + 0x20 + param_3);
        fVar6 = pfVar2[1];
        fVar7 = pfVar2[2];
        fVar8 = pfVar2[3];
        pfVar3 = (float *)(uVar29 + 0x20 + param_3);
        *pfVar3 = *pfVar2 + fVar15 * fVar11 * fVar34;
        pfVar3[1] = fVar6 + fVar16 * fVar12 * fVar34;
        pfVar3[2] = fVar7 + fVar17 * fVar13 * fVar34;
        pfVar3[3] = fVar8 + fVar18 * fVar36;
        *(float *)(lVar1 + lVar27 * 4) = fVar5 + fVar34;
        lVar27 = lVar27 + -1;
        lVar30 = lVar30 + -0x30;
        lVar26 = lVar26 + -0xc;
      } while (0 < (int)((int)lVar27 + (uint)uVar25));
    }
  }
  return;
}

