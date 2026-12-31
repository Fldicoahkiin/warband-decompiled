// FUN_10076a5a0  macOS 0x10076a5a0

void FUN_10076a5a0(long param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ushort uVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  float *pfVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  float *pfVar24;
  ulong uVar25;
  ulong uVar26;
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
  
  uVar16 = *(ushort *)(param_4 + 4);
  uVar26 = (ulong)uVar16;
  lVar17 = uVar26 * 0x120;
  *(undefined8 *)(lVar17 + 0x28 + param_4) = 0;
  *(undefined8 *)(lVar17 + 0x20 + param_4) = 0;
  if (uVar26 != 0) {
    lVar1 = param_4 + 0x20;
    lVar2 = param_4 + 0x30 + uVar26 * 0x130;
    lVar21 = uVar26 * 0x90 + 0x20 + param_4;
    lVar3 = lVar17 + 0x20 + param_4;
    pfVar20 = (float *)(lVar3 + 0x1c);
    pfVar24 = (float *)(lVar21 + 0x5c);
    lVar17 = param_4 + 0xac;
    lVar22 = 0;
    do {
      uVar19 = (ulong)*(uint *)(lVar2 + lVar22 * 4);
      uVar23 = (ulong)*(uint *)(lVar2 + 4 + lVar22 * 4);
      fVar40 = *(float *)(uVar19 + 0x40 + param_3);
      fVar33 = *(float *)(uVar19 + 0x44 + param_3);
      fVar27 = *(float *)(uVar19 + 0x48 + param_3);
      fVar7 = *(float *)(uVar19 + 0x50 + param_3);
      fVar35 = *(float *)(uVar23 + 0x40 + param_3);
      fVar46 = *(float *)(uVar23 + 0x44 + param_3);
      fVar8 = *(float *)(uVar23 + 0x48 + param_3);
      fVar47 = (*(float *)(uVar19 + 0x10 + param_3) - fVar40) -
               (*(float *)(uVar23 + 0x10 + param_3) - fVar35);
      fVar42 = (*(float *)(uVar19 + 0x14 + param_3) - fVar33) -
               (*(float *)(uVar23 + 0x14 + param_3) - fVar46);
      fVar37 = (*(float *)(uVar19 + 0x18 + param_3) - fVar27) -
               (*(float *)(uVar23 + 0x18 + param_3) - fVar8);
      fVar9 = *(float *)(uVar23 + 0x50 + param_3);
      fVar31 = *(float *)(uVar19 + 0x20 + param_3) - fVar7;
      fVar28 = *(float *)(uVar23 + 0x20 + param_3) - fVar9;
      fVar10 = *(float *)(uVar19 + 0x54 + param_3);
      fVar11 = *(float *)(uVar23 + 0x54 + param_3);
      fVar32 = *(float *)(uVar19 + 0x24 + param_3) - fVar10;
      fVar38 = *(float *)(uVar23 + 0x24 + param_3) - fVar11;
      fVar12 = *(float *)(uVar19 + 0x58 + param_3);
      fVar13 = *(float *)(uVar23 + 0x58 + param_3);
      fVar39 = *(float *)(uVar19 + 0x28 + param_3) - fVar12;
      fVar44 = *(float *)(uVar23 + 0x28 + param_3) - fVar13;
      fVar40 = fVar40 - fVar35;
      fVar33 = fVar33 - fVar46;
      fVar27 = fVar27 - fVar8;
      fVar35 = *(float *)(param_4 + 0xc);
      fVar46 = *(float *)(param_4 + 0x10);
      fVar34 = *(float *)(param_1 + 0x40) * fVar35;
      fVar8 = pfVar20[-7];
      fVar14 = pfVar20[-6];
      fVar15 = pfVar20[-5];
      fVar43 = (*(float *)(lVar17 + -0x80) * fVar35 -
               ((fVar38 * *(float *)(lVar17 + -0x68) + fVar32 * *(float *)(lVar17 + -0x78) +
                fVar42 * *(float *)(lVar17 + -0x88)) * fVar46 +
                (*(float *)(lVar17 + -0x68) * fVar11 + *(float *)(lVar17 + -0x78) * fVar10 +
                *(float *)(lVar17 + -0x88) * fVar33) * fVar34 +
                (fVar28 * *(float *)(lVar17 + -0x6c) + fVar31 * *(float *)(lVar17 + -0x7c) +
                fVar47 * *(float *)(lVar17 + -0x8c)) * fVar46 +
                (*(float *)(lVar17 + -0x6c) * fVar9 + *(float *)(lVar17 + -0x7c) * fVar7 +
                *(float *)(lVar17 + -0x8c) * fVar40) * fVar34 +
               (fVar44 * *(float *)(lVar17 + -100) + fVar39 * *(float *)(lVar17 + -0x74) +
               fVar37 * *(float *)(lVar17 + -0x84)) * fVar46 +
               (*(float *)(lVar17 + -100) * fVar13 + *(float *)(lVar17 + -0x74) * fVar12 +
               *(float *)(lVar17 + -0x84) * fVar27) * fVar34)) -
               (pfVar24[-0xf] * fVar15 + pfVar24[-0x13] * fVar14 + pfVar24[-0x17] * fVar8);
      fVar29 = (*(float *)(lVar17 + -0x50) * fVar35 -
               ((fVar38 * *(float *)(lVar17 + -0x38) + fVar32 * *(float *)(lVar17 + -0x48) +
                fVar42 * *(float *)(lVar17 + -0x58)) * fVar46 +
                (*(float *)(lVar17 + -0x38) * fVar11 + *(float *)(lVar17 + -0x48) * fVar10 +
                *(float *)(lVar17 + -0x58) * fVar33) * fVar34 +
                (*(float *)(lVar17 + -0x3c) * fVar9 + *(float *)(lVar17 + -0x4c) * fVar7 +
                *(float *)(lVar17 + -0x5c) * fVar40) * fVar34 +
                (fVar28 * *(float *)(lVar17 + -0x3c) + fVar31 * *(float *)(lVar17 + -0x4c) +
                fVar47 * *(float *)(lVar17 + -0x5c)) * fVar46 +
               (fVar44 * *(float *)(lVar17 + -0x34) + fVar39 * *(float *)(lVar17 + -0x44) +
               fVar37 * *(float *)(lVar17 + -0x54)) * fVar46 +
               (*(float *)(lVar17 + -0x34) * fVar13 + *(float *)(lVar17 + -0x44) * fVar12 +
               *(float *)(lVar17 + -0x54) * fVar27) * fVar34)) -
               (pfVar24[-0xe] * fVar15 + pfVar24[-0x12] * fVar14 + pfVar24[-0x16] * fVar8);
      fVar46 = (fVar35 * *(float *)(lVar17 + -0x20) -
               ((fVar38 * *(float *)(lVar17 + -8) + fVar32 * *(float *)(lVar17 + -0x18) +
                fVar42 * *(float *)(lVar17 + -0x28)) * fVar46 +
                (fVar11 * *(float *)(lVar17 + -8) + fVar10 * *(float *)(lVar17 + -0x18) +
                fVar33 * *(float *)(lVar17 + -0x28)) * fVar34 +
                (fVar9 * *(float *)(lVar17 + -0xc) + fVar7 * *(float *)(lVar17 + -0x1c) +
                fVar40 * *(float *)(lVar17 + -0x2c)) * fVar34 +
                (fVar28 * *(float *)(lVar17 + -0xc) + fVar31 * *(float *)(lVar17 + -0x1c) +
                fVar47 * *(float *)(lVar17 + -0x2c)) * fVar46 +
               (fVar44 * *(float *)(lVar17 + -4) + fVar39 * *(float *)(lVar17 + -0x14) +
               fVar37 * *(float *)(lVar17 + -0x24)) * fVar46 +
               (fVar13 * *(float *)(lVar17 + -4) + fVar12 * *(float *)(lVar17 + -0x14) +
               fVar27 * *(float *)(lVar17 + -0x24)) * fVar34)) -
               (fVar15 * pfVar24[-0xd] + fVar14 * pfVar24[-0x11] + fVar8 * pfVar24[-0x15]);
      fVar40 = pfVar24[-0xb];
      pfVar20[-3] = fVar40 * fVar43;
      fVar33 = pfVar24[-10];
      pfVar20[-2] = fVar33 * fVar43;
      fVar27 = pfVar24[-9];
      pfVar20[-1] = fVar27 * fVar43;
      fVar7 = pfVar24[-8];
      *pfVar20 = fVar43 * fVar7;
      fVar35 = pfVar24[-7] * fVar29 + fVar40 * fVar43;
      pfVar20[-3] = fVar35;
      fVar40 = pfVar24[-6] * fVar29 + fVar33 * fVar43;
      pfVar20[-2] = fVar40;
      fVar27 = pfVar24[-5] * fVar29 + fVar27 * fVar43;
      pfVar20[-1] = fVar27;
      fVar33 = fVar29 * pfVar24[-4] + fVar43 * fVar7;
      *pfVar20 = fVar33;
      pfVar20[-3] = pfVar24[-3] * fVar46 + fVar35;
      pfVar20[-2] = pfVar24[-2] * fVar46 + fVar40;
      pfVar20[-1] = pfVar24[-1] * fVar46 + fVar27;
      *pfVar20 = fVar46 * *pfVar24 + fVar33;
      lVar22 = lVar22 + 1;
      pfVar20 = pfVar20 + 4;
      pfVar24 = pfVar24 + 0x24;
      lVar17 = lVar17 + 0x90;
    } while ((int)lVar22 < (int)(uint)uVar16);
    if (uVar16 != 0) {
      pfVar20 = (float *)(uVar26 * 0x10 + 8 + lVar3);
      uVar19 = uVar26 * 3 - 3 & 0xffffffff;
      pfVar24 = (float *)(lVar21 + -8 + uVar26 * 0x90);
      fVar40 = 0.0;
      fVar33 = 0.0;
      fVar27 = 0.0;
      do {
        uVar23 = (ulong)*(uint *)(lVar2 + -4 + uVar26 * 4);
        uVar25 = (ulong)*(uint *)(lVar2 + uVar26 * 4);
        uVar26 = uVar26 - 1;
        fVar36 = pfVar24[-9] * fVar40;
        fVar47 = fVar40 * pfVar24[-8];
        fVar7 = pfVar24[-5];
        fVar30 = fVar33 * pfVar24[-4];
        fVar35 = pfVar24[-1];
        fVar46 = *pfVar24;
        fVar8 = *pfVar20;
        iVar18 = (int)uVar19;
        lVar17 = (long)iVar18;
        fVar9 = pfVar20[-1];
        lVar21 = lVar17 * 0x30;
        pfVar4 = (float *)(uVar23 + 0x30 + param_3);
        fVar11 = *pfVar4;
        fVar12 = pfVar4[1];
        fVar13 = pfVar4[2];
        fVar40 = pfVar20[-2] - (pfVar24[-2] * fVar27 + pfVar24[-6] * fVar33 + pfVar24[-10] * fVar40)
        ;
        fVar41 = pfVar4[3] * fVar40;
        pfVar4 = (float *)(uVar25 + 0x30 + param_3);
        fVar14 = *pfVar4;
        fVar15 = pfVar4[1];
        fVar28 = pfVar4[2];
        fVar45 = pfVar4[3] * fVar40;
        pfVar4 = (float *)(lVar1 + lVar21);
        fVar10 = *pfVar4;
        fVar29 = pfVar4[1];
        fVar31 = pfVar4[2];
        fVar32 = pfVar4[3];
        pfVar4 = (float *)(uVar23 + 0x10 + param_3);
        fVar34 = pfVar4[1];
        fVar37 = pfVar4[2];
        fVar38 = pfVar4[3];
        pfVar5 = (float *)(uVar23 + 0x10 + param_3);
        *pfVar5 = fVar41 * fVar10 + *pfVar4;
        pfVar5[1] = fVar41 * fVar29 + fVar34;
        pfVar5[2] = fVar41 * fVar31 + fVar37;
        pfVar5[3] = fVar41 * fVar32 + fVar38;
        pfVar4 = (float *)(uVar25 + 0x10 + param_3);
        fVar34 = pfVar4[1];
        fVar37 = pfVar4[2];
        fVar38 = pfVar4[3];
        pfVar5 = (float *)(uVar25 + 0x10 + param_3);
        *pfVar5 = *pfVar4 - fVar45 * fVar10;
        pfVar5[1] = fVar34 - fVar45 * fVar29;
        pfVar5[2] = fVar37 - fVar45 * fVar31;
        pfVar5[3] = fVar38 - fVar45 * fVar32;
        pfVar4 = (float *)(param_4 + 0x30 + lVar21);
        fVar29 = pfVar4[1];
        fVar31 = pfVar4[2];
        fVar32 = pfVar4[3];
        pfVar5 = (float *)(param_4 + 0x40 + lVar21);
        fVar34 = *pfVar5;
        fVar37 = pfVar5[1];
        fVar38 = pfVar5[2];
        fVar39 = pfVar5[3];
        pfVar5 = (float *)(uVar23 + 0x20 + param_3);
        fVar42 = pfVar5[1];
        fVar43 = pfVar5[2];
        fVar44 = pfVar5[3];
        fVar10 = *(float *)(param_5 + lVar17 * 4);
        pfVar6 = (float *)(uVar23 + 0x20 + param_3);
        *pfVar6 = *pfVar5 + *pfVar4 * fVar11 * fVar40;
        pfVar6[1] = fVar42 + fVar29 * fVar12 * fVar40;
        pfVar6[2] = fVar43 + fVar31 * fVar13 * fVar40;
        pfVar6[3] = fVar44 + fVar32 * fVar41;
        pfVar4 = (float *)(uVar25 + 0x20 + param_3);
        fVar11 = pfVar4[1];
        fVar12 = pfVar4[2];
        fVar13 = pfVar4[3];
        pfVar5 = (float *)(uVar25 + 0x20 + param_3);
        *pfVar5 = *pfVar4 + fVar34 * fVar14 * fVar40;
        pfVar5[1] = fVar11 + fVar37 * fVar15 * fVar40;
        pfVar5[2] = fVar12 + fVar38 * fVar28 * fVar40;
        pfVar5[3] = fVar13 + fVar39 * fVar45;
        *(float *)(param_5 + lVar17 * 4) = fVar10 + fVar40;
        lVar21 = (long)(iVar18 + 1);
        fVar33 = fVar9 - (fVar35 * fVar27 + fVar7 * fVar33 + fVar36);
        lVar17 = lVar21 * 0x30;
        pfVar5 = (float *)(uVar23 + 0x10 + param_3);
        fVar7 = pfVar5[1];
        fVar35 = pfVar5[2];
        fVar9 = pfVar5[3];
        pfVar4 = (float *)(uVar23 + 0x30 + param_3);
        fVar10 = *pfVar4;
        fVar11 = pfVar4[1];
        fVar12 = pfVar4[2];
        fVar42 = pfVar4[3] * fVar33;
        pfVar6 = (float *)(uVar25 + 0x30 + param_3);
        fVar13 = *pfVar6;
        fVar14 = pfVar6[1];
        fVar15 = pfVar6[2];
        pfVar4 = (float *)(lVar1 + lVar17);
        fVar28 = *pfVar4;
        fVar29 = pfVar4[1];
        fVar31 = pfVar4[2];
        fVar32 = pfVar4[3];
        fVar43 = pfVar6[3] * fVar33;
        pfVar4 = (float *)(uVar23 + 0x10 + param_3);
        *pfVar4 = fVar42 * fVar28 + *pfVar5;
        pfVar4[1] = fVar42 * fVar29 + fVar7;
        pfVar4[2] = fVar42 * fVar31 + fVar35;
        pfVar4[3] = fVar42 * fVar32 + fVar9;
        pfVar4 = (float *)(uVar25 + 0x10 + param_3);
        fVar7 = pfVar4[1];
        fVar35 = pfVar4[2];
        fVar9 = pfVar4[3];
        pfVar5 = (float *)(uVar25 + 0x10 + param_3);
        *pfVar5 = *pfVar4 - fVar43 * fVar28;
        pfVar5[1] = fVar7 - fVar43 * fVar29;
        pfVar5[2] = fVar35 - fVar43 * fVar31;
        pfVar5[3] = fVar9 - fVar43 * fVar32;
        pfVar4 = (float *)(param_4 + 0x30 + lVar17);
        fVar35 = pfVar4[1];
        fVar9 = pfVar4[2];
        fVar28 = pfVar4[3];
        pfVar5 = (float *)(param_4 + 0x40 + lVar17);
        fVar29 = *pfVar5;
        fVar31 = pfVar5[1];
        fVar32 = pfVar5[2];
        fVar34 = pfVar5[3];
        pfVar5 = (float *)(uVar23 + 0x20 + param_3);
        fVar37 = pfVar5[1];
        fVar38 = pfVar5[2];
        fVar39 = pfVar5[3];
        fVar7 = *(float *)(param_5 + lVar21 * 4);
        pfVar6 = (float *)(uVar23 + 0x20 + param_3);
        *pfVar6 = *pfVar5 + *pfVar4 * fVar10 * fVar33;
        pfVar6[1] = fVar37 + fVar35 * fVar11 * fVar33;
        pfVar6[2] = fVar38 + fVar9 * fVar12 * fVar33;
        pfVar6[3] = fVar39 + fVar28 * fVar42;
        pfVar4 = (float *)(uVar25 + 0x20 + param_3);
        fVar35 = pfVar4[1];
        fVar9 = pfVar4[2];
        fVar10 = pfVar4[3];
        pfVar5 = (float *)(uVar25 + 0x20 + param_3);
        *pfVar5 = *pfVar4 + fVar29 * fVar13 * fVar33;
        pfVar5[1] = fVar35 + fVar31 * fVar14 * fVar33;
        pfVar5[2] = fVar9 + fVar32 * fVar15 * fVar33;
        pfVar5[3] = fVar10 + fVar34 * fVar43;
        *(float *)(param_5 + lVar21 * 4) = fVar7 + fVar33;
        fVar27 = fVar8 - (fVar27 * fVar46 + fVar30 + fVar47);
        lVar21 = (long)(iVar18 + 2);
        pfVar5 = (float *)(uVar23 + 0x10 + param_3);
        fVar7 = pfVar5[1];
        fVar35 = pfVar5[2];
        fVar46 = pfVar5[3];
        pfVar4 = (float *)(uVar23 + 0x30 + param_3);
        fVar8 = *pfVar4;
        fVar9 = pfVar4[1];
        fVar10 = pfVar4[2];
        fVar38 = pfVar4[3] * fVar27;
        pfVar6 = (float *)(uVar25 + 0x30 + param_3);
        fVar11 = *pfVar6;
        fVar12 = pfVar6[1];
        fVar13 = pfVar6[2];
        lVar17 = lVar21 * 0x30;
        pfVar4 = (float *)(lVar1 + lVar17);
        fVar14 = *pfVar4;
        fVar15 = pfVar4[1];
        fVar28 = pfVar4[2];
        fVar29 = pfVar4[3];
        fVar39 = pfVar6[3] * fVar27;
        pfVar4 = (float *)(uVar23 + 0x10 + param_3);
        *pfVar4 = fVar38 * fVar14 + *pfVar5;
        pfVar4[1] = fVar38 * fVar15 + fVar7;
        pfVar4[2] = fVar38 * fVar28 + fVar35;
        pfVar4[3] = fVar38 * fVar29 + fVar46;
        pfVar4 = (float *)(uVar25 + 0x10 + param_3);
        fVar7 = pfVar4[1];
        fVar35 = pfVar4[2];
        fVar46 = pfVar4[3];
        pfVar5 = (float *)(uVar25 + 0x10 + param_3);
        *pfVar5 = *pfVar4 - fVar39 * fVar14;
        pfVar5[1] = fVar7 - fVar39 * fVar15;
        pfVar5[2] = fVar35 - fVar39 * fVar28;
        pfVar5[3] = fVar46 - fVar39 * fVar29;
        pfVar4 = (float *)(param_4 + 0x30 + lVar17);
        fVar35 = pfVar4[1];
        fVar46 = pfVar4[2];
        fVar14 = pfVar4[3];
        pfVar5 = (float *)(param_4 + 0x40 + lVar17);
        fVar15 = *pfVar5;
        fVar28 = pfVar5[1];
        fVar29 = pfVar5[2];
        fVar31 = pfVar5[3];
        pfVar5 = (float *)(uVar23 + 0x20 + param_3);
        fVar32 = pfVar5[1];
        fVar34 = pfVar5[2];
        fVar37 = pfVar5[3];
        fVar7 = *(float *)(param_5 + lVar21 * 4);
        pfVar6 = (float *)(uVar23 + 0x20 + param_3);
        *pfVar6 = *pfVar5 + *pfVar4 * fVar8 * fVar27;
        pfVar6[1] = fVar32 + fVar35 * fVar9 * fVar27;
        pfVar6[2] = fVar34 + fVar46 * fVar10 * fVar27;
        pfVar6[3] = fVar37 + fVar14 * fVar38;
        pfVar4 = (float *)(uVar25 + 0x20 + param_3);
        fVar35 = pfVar4[1];
        fVar46 = pfVar4[2];
        fVar8 = pfVar4[3];
        pfVar20 = pfVar20 + -4;
        pfVar5 = (float *)(uVar25 + 0x20 + param_3);
        *pfVar5 = *pfVar4 + fVar15 * fVar11 * fVar27;
        pfVar5[1] = fVar35 + fVar28 * fVar12 * fVar27;
        pfVar5[2] = fVar46 + fVar29 * fVar13 * fVar27;
        pfVar5[3] = fVar8 + fVar31 * fVar39;
        uVar19 = (ulong)(iVar18 - 3);
        pfVar24 = pfVar24 + -0x24;
        *(float *)(param_5 + lVar21 * 4) = fVar7 + fVar27;
      } while (0 < (int)uVar26);
    }
  }
  return;
}

