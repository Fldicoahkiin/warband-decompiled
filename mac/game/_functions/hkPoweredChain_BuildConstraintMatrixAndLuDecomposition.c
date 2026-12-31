// _hkPoweredChain_BuildConstraintMatrixAndLuDecomposition  macOS 0x1008328d0

void FUN_1008328d0(int param_1,float *param_2,long param_3,long param_4,long param_5,long param_6,
                  float *param_7)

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
  int iVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  ulong uVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  
  iVar21 = param_1 * 3;
  uVar34 = (ulong)*(uint *)(param_5 + (long)param_1 * 4);
  uVar22 = (ulong)*(uint *)(param_5 + (long)(param_1 + 1) * 4);
  lVar27 = (long)iVar21;
  lVar28 = lVar27 * 0x20;
  pfVar30 = (float *)(param_4 + 0x18 + lVar28);
  iVar26 = 3;
  lVar29 = 0;
  pfVar32 = (float *)(param_3 + 0x28 + lVar27 * 0x30);
  pfVar35 = param_7;
  do {
    lVar23 = (lVar29 + lVar27) * 0x30;
    lVar24 = (lVar29 + lVar27) * 0x20;
    pfVar31 = pfVar32;
    pfVar33 = pfVar35;
    pfVar36 = pfVar35;
    pfVar37 = pfVar30;
    iVar25 = iVar26;
    do {
      fVar38 = *(float *)(param_3 + lVar23) * pfVar31[-10];
      fVar39 = *(float *)(param_3 + 4 + lVar23) * pfVar31[-9];
      fVar40 = *(float *)(param_3 + 8 + lVar23) * pfVar31[-8];
      fVar41 = *(float *)(param_6 + 0x3c + uVar34);
      fVar1 = *(float *)(param_6 + 0x3c + uVar22);
      fVar41 = *(float *)(param_3 + 0x24 + lVar23) * pfVar31[-1] *
               *(float *)(param_6 + 0x34 + uVar22) +
               *(float *)(param_3 + 0x14 + lVar23) * pfVar31[-5] *
               *(float *)(param_6 + 0x34 + uVar34) + fVar39 * fVar1 + fVar39 * fVar41 +
               *(float *)(param_3 + 0x20 + lVar23) * pfVar31[-2] *
               *(float *)(param_6 + 0x30 + uVar22) +
               *(float *)(param_3 + 0x10 + lVar23) * pfVar31[-6] *
               *(float *)(param_6 + 0x30 + uVar34) + fVar38 * fVar1 + fVar38 * fVar41 +
               *(float *)(param_3 + 0x28 + lVar23) * *pfVar31 * *(float *)(param_6 + 0x38 + uVar22)
               + *(float *)(param_3 + 0x18 + lVar23) * pfVar31[-4] *
                 *(float *)(param_6 + 0x38 + uVar34) + fVar40 * fVar1 + fVar41 * fVar40;
      *pfVar36 = fVar41;
      *pfVar33 = fVar41;
      fVar41 = *(float *)(param_4 + 0x14 + lVar24) * pfVar37[-1] *
               *(float *)(param_6 + 0x34 + uVar22) +
               *(float *)(param_4 + 4 + lVar24) * pfVar37[-5] * *(float *)(param_6 + 0x34 + uVar34)
               + *(float *)(param_4 + 0x10 + lVar24) * pfVar37[-2] *
                 *(float *)(param_6 + 0x30 + uVar22) +
                 *(float *)(param_4 + lVar24) * pfVar37[-6] * *(float *)(param_6 + 0x30 + uVar34) +
               *(float *)(param_4 + 0x18 + lVar24) * *pfVar37 * *(float *)(param_6 + 0x38 + uVar22)
               + *(float *)(param_4 + 8 + lVar24) * pfVar37[-4] *
                 *(float *)(param_6 + 0x38 + uVar34);
      pfVar36[0x24] = fVar41;
      pfVar33[0x24] = fVar41;
      pfVar36 = pfVar36 + 4;
      pfVar33 = pfVar33 + 1;
      pfVar31 = pfVar31 + 0xc;
      pfVar37 = pfVar37 + 8;
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
    lVar29 = lVar29 + 1;
    pfVar35 = pfVar35 + 5;
    pfVar32 = pfVar32 + 0xc;
    pfVar30 = pfVar30 + 8;
    iVar26 = iVar26 + -1;
  } while (lVar29 != 3);
  fVar41 = *param_2;
  fVar1 = param_2[1];
  *param_7 = fVar41 + fVar1 * *param_7;
  param_7[5] = fVar1 * param_7[5] + fVar41;
  param_7[10] = fVar1 * param_7[10] + fVar41;
  fVar41 = param_2[2];
  fVar1 = param_2[3];
  lVar29 = (long)(iVar21 + 1) * 0x20;
  lVar27 = (long)(iVar21 + 2) * 0x20;
  pfVar30 = (float *)(param_3 + 0x28 + (long)(param_1 * 3) * 0x30);
  lVar23 = 0;
  param_7[0x24] = fVar41 + fVar1 * param_7[0x24];
  param_7[0x29] = fVar1 * param_7[0x29] + fVar41;
  param_7[0x2e] = fVar1 * param_7[0x2e] + fVar41;
  do {
    fVar41 = pfVar30[-6];
    fVar1 = pfVar30[-5];
    fVar38 = pfVar30[-4];
    fVar39 = pfVar30[-2];
    fVar40 = pfVar30[-1];
    fVar2 = *pfVar30;
    fVar3 = *(float *)(param_6 + 0x30 + uVar34);
    fVar4 = *(float *)(param_6 + 0x34 + uVar34);
    fVar5 = *(float *)(param_6 + 0x38 + uVar34);
    fVar6 = *(float *)(param_6 + 0x30 + uVar22);
    fVar7 = *(float *)(param_6 + 0x34 + uVar22);
    fVar8 = *(float *)(param_6 + 0x38 + uVar22);
    fVar9 = *(float *)(param_4 + lVar29);
    fVar10 = *(float *)(param_4 + 4 + lVar29);
    fVar11 = *(float *)(param_4 + 0x10 + lVar29);
    fVar12 = *(float *)(param_4 + 0x14 + lVar29);
    fVar13 = *(float *)(param_4 + 8 + lVar29);
    fVar14 = *(float *)(param_4 + 0x18 + lVar29);
    fVar15 = *(float *)(param_4 + lVar27);
    fVar16 = *(float *)(param_4 + 4 + lVar27);
    fVar17 = *(float *)(param_4 + 8 + lVar27);
    fVar18 = *(float *)(param_4 + 0x10 + lVar27);
    fVar19 = *(float *)(param_4 + 0x14 + lVar27);
    fVar20 = *(float *)(param_4 + 0x18 + lVar27);
    *(float *)((long)param_7 + lVar23 + 0x60) =
         *(float *)(param_4 + 0x14 + lVar28) * fVar40 * fVar7 +
         *(float *)(param_4 + 4 + lVar28) * fVar1 * fVar4 +
         *(float *)(param_4 + 0x10 + lVar28) * fVar39 * fVar6 +
         *(float *)(param_4 + lVar28) * fVar41 * fVar3 +
         *(float *)(param_4 + 0x18 + lVar28) * fVar2 * fVar8 +
         *(float *)(param_4 + 8 + lVar28) * fVar38 * fVar5;
    *(float *)((long)param_7 + lVar23 + 100) =
         fVar12 * fVar40 * fVar7 + fVar10 * fVar1 * fVar4 +
         fVar11 * fVar39 * fVar6 + fVar9 * fVar41 * fVar3 +
         fVar14 * fVar2 * fVar8 + fVar13 * fVar38 * fVar5;
    *(float *)((long)param_7 + lVar23 + 0x68) =
         fVar40 * fVar19 * fVar7 + fVar1 * fVar16 * fVar4 +
         fVar39 * fVar18 * fVar6 + fVar41 * fVar15 * fVar3 +
         fVar2 * fVar20 * fVar8 + fVar38 * fVar17 * fVar5;
    *(undefined4 *)((long)param_7 + lVar23 + 0x6c) = 0;
    lVar23 = lVar23 + 0x10;
    pfVar30 = pfVar30 + 0xc;
  } while (lVar23 != 0x30);
  param_7[0xc] = param_7[0x18];
  param_7[0xd] = param_7[0x1c];
  param_7[0xe] = param_7[0x20];
  param_7[0xf] = param_7[0x20];
  param_7[0x10] = param_7[0x19];
  param_7[0x11] = param_7[0x1d];
  param_7[0x12] = param_7[0x21];
  param_7[0x13] = param_7[0x21];
  param_7[0x14] = param_7[0x1a];
  param_7[0x15] = param_7[0x1e];
  param_7[0x16] = param_7[0x22];
  param_7[0x17] = param_7[0x22];
  return;
}

