// _hkSimpleContactConstraintDataBuildJacobian  macOS 0x10077cce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10077cce0(long param_1,long param_2,char param_3,undefined8 *param_4)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ushort uVar11;
  ulong uVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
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
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined1 local_58 [8];
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_34;
  
  uVar5 = *(ushort *)(param_1 + 4);
  uVar15 = (uint)uVar5;
  pfVar19 = (float *)((ulong)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1);
  bVar2 = *(byte *)(param_1 + 10);
  fVar23 = (float)uVar15;
  fVar16 = (float)((int)((int)fVar23 + 0x7f800000U ^ (uint)fVar23) >> 0x1f &
                  0x7f000000U - (int)fVar23);
  fVar16 = (2.0 - fVar23 * fVar16) * fVar16;
  fVar16 = (2.0 - fVar23 * fVar16) * fVar16;
  pfVar17 = (float *)*param_4;
  lVar8 = *(long *)(param_2 + 0x30);
  lVar9 = *(long *)(param_2 + 0x38);
  if (param_3 != '\0') {
    uVar10 = *(undefined8 *)(param_2 + 0x60);
    uVar6 = *(undefined2 *)(param_2 + 0x70);
    uVar7 = *(undefined2 *)(param_2 + 0x74);
    *(undefined1 *)pfVar17 = 1;
    *(undefined2 *)(pfVar17 + 1) = uVar6;
    *(undefined2 *)((long)pfVar17 + 6) = uVar7;
    *(float **)(pfVar17 + 2) = pfVar19;
    *(undefined8 *)(pfVar17 + 4) = uVar10;
    *(byte *)((long)pfVar17 + 1) = bVar2;
    pfVar17 = pfVar17 + 8;
  }
  pfVar18 = (float *)(param_1 + 0x30);
  puVar1 = (ushort *)(param_1 + 0x10);
  fVar16 = fVar16 * (2.0 - fVar23 * fVar16);
  pfVar20 = (float *)(param_1 + 0x4c);
  local_34 = 0.0;
  iVar14 = 0;
  local_68 = 0.0;
  fStack_64 = 0.0;
  fStack_60 = 0.0;
  _local_58 = SUB1612(ZEXT816(0),0);
  fStack_4c = 0.0;
  local_48 = 0.0;
  do {
    bVar3 = *(byte *)((long)pfVar19 + 0x13);
    fVar23 = *(float *)(param_2 + 0x24);
    uVar10 = *(undefined8 *)(pfVar20 + -1);
    *(undefined8 *)pfVar17 = *(undefined8 *)(pfVar20 + -3);
    *(undefined8 *)(pfVar17 + 2) = uVar10;
    fVar35 = pfVar20[-7] - *(float *)(lVar8 + 0x70);
    fVar30 = pfVar20[-6] - *(float *)(lVar8 + 0x74);
    fVar36 = pfVar20[-5] - *(float *)(lVar8 + 0x78);
    fVar28 = pfVar20[-7] - *(float *)(lVar9 + 0x70);
    fVar38 = pfVar20[-6] - *(float *)(lVar9 + 0x74);
    fVar24 = pfVar20[-5] - *(float *)(lVar9 + 0x78);
    fVar39 = pfVar20[-1];
    fVar32 = pfVar20[-2];
    fVar21 = fVar30 * fVar39 - fVar36 * fVar32;
    fVar25 = pfVar20[-3];
    fVar36 = fVar36 * fVar25 - fVar35 * fVar39;
    fVar30 = fVar35 * fVar32 - fVar30 * fVar25;
    fVar35 = fVar24 * fVar32 - fVar38 * fVar39;
    fVar40 = fVar39 * fVar28 - fVar24 * fVar25;
    fVar39 = fVar38 * fVar25 - fVar28 * fVar32;
    fVar25 = *(float *)(lVar8 + 0x40) * fVar21;
    pfVar17[4] = fVar25;
    fVar24 = *(float *)(lVar8 + 0x44) * fVar21;
    pfVar17[5] = fVar24;
    fVar32 = *(float *)(lVar8 + 0x48) * fVar21;
    pfVar17[6] = fVar32;
    fVar21 = fVar21 * *(float *)(lVar8 + 0x4c);
    pfVar17[7] = fVar21;
    fVar25 = *(float *)(lVar8 + 0x50) * fVar36 + fVar25;
    pfVar17[4] = fVar25;
    fVar24 = *(float *)(lVar8 + 0x54) * fVar36 + fVar24;
    pfVar17[5] = fVar24;
    fVar32 = *(float *)(lVar8 + 0x58) * fVar36 + fVar32;
    pfVar17[6] = fVar32;
    fVar21 = fVar36 * *(float *)(lVar8 + 0x5c) + fVar21;
    pfVar17[7] = fVar21;
    fVar25 = *(float *)(lVar8 + 0x60) * fVar30 + fVar25;
    pfVar17[4] = fVar25;
    fVar24 = *(float *)(lVar8 + 100) * fVar30 + fVar24;
    pfVar17[5] = fVar24;
    fVar32 = *(float *)(lVar8 + 0x68) * fVar30 + fVar32;
    pfVar17[6] = fVar32;
    pfVar17[7] = fVar30 * *(float *)(lVar8 + 0x6c) + fVar21;
    fVar21 = *(float *)(lVar9 + 0x40) * fVar35;
    pfVar17[8] = fVar21;
    fVar28 = *(float *)(lVar9 + 0x44) * fVar35;
    pfVar17[9] = fVar28;
    fVar30 = *(float *)(lVar9 + 0x48) * fVar35;
    pfVar17[10] = fVar30;
    fVar35 = fVar35 * *(float *)(lVar9 + 0x4c);
    pfVar17[0xb] = fVar35;
    fVar21 = *(float *)(lVar9 + 0x50) * fVar40 + fVar21;
    pfVar17[8] = fVar21;
    fVar28 = *(float *)(lVar9 + 0x54) * fVar40 + fVar28;
    pfVar17[9] = fVar28;
    fVar30 = *(float *)(lVar9 + 0x58) * fVar40 + fVar30;
    pfVar17[10] = fVar30;
    fVar35 = fVar40 * *(float *)(lVar9 + 0x5c) + fVar35;
    pfVar17[0xb] = fVar35;
    fVar21 = *(float *)(lVar9 + 0x60) * fVar39 + fVar21;
    pfVar17[8] = fVar21;
    fVar28 = *(float *)(lVar9 + 100) * fVar39 + fVar28;
    pfVar17[9] = fVar28;
    fVar30 = *(float *)(lVar9 + 0x68) * fVar39 + fVar30;
    pfVar17[10] = fVar30;
    pfVar17[0xb] = fVar39 * *(float *)(lVar9 + 0x6c) + fVar35;
    fVar39 = *(float *)(lVar8 + 0x3c) + *(float *)(lVar9 + 0x3c);
    if (fVar39 <= 1.4210855e-14) {
      fVar39 = 1.4210855e-14;
    }
    fVar39 = fVar28 * fVar28 * *(float *)(lVar9 + 0x34) + fVar24 * fVar24 * *(float *)(lVar8 + 0x34)
             + fVar21 * fVar21 * *(float *)(lVar9 + 0x30) +
               fVar25 * fVar25 * *(float *)(lVar8 + 0x30) +
             fVar30 * fVar30 * *(float *)(lVar9 + 0x38) + fVar32 * fVar32 * *(float *)(lVar8 + 0x38)
             + fVar39;
    pfVar17[0xb] = fVar39;
    fVar32 = (float)((int)((int)fVar39 + 0x7f800000U ^ (uint)fVar39) >> 0x1f &
                    0x7f000000U - (int)fVar39);
    fVar32 = (2.0 - fVar39 * fVar32) * fVar32;
    fVar32 = (2.0 - fVar39 * fVar32) * fVar32;
    pfVar17[7] = (2.0 - fVar39 * fVar32) * fVar32 * fVar23;
    uVar11 = FUN_1007f1350(*(undefined1 *)(pfVar19 + 4));
    fVar23 = 0.0;
    if (uVar11 != 0) {
      fVar23 = (float)((uint)uVar11 * 0x1000 + 0x3b800000);
    }
    local_48 = local_48 + *pfVar19;
    fVar39 = 1.8446726e+19;
    if ((*(byte *)((long)pfVar19 + 0x13) & 8) == 0) {
      fVar39 = *pfVar20;
    }
    fVar32 = pfVar19[5];
    fVar21 = -pfVar19[1] - (fVar39 - fVar32);
    fVar24 = *(float *)(param_2 + 0xc) * _DAT_1012bd248;
    fVar25 = -(DAT_1012bd24c * fVar32);
    if (fVar24 <= -(DAT_1012bd24c * fVar32)) {
      fVar25 = fVar24;
    }
    fVar28 = fVar32 + fVar25;
    fVar39 = (fVar39 - fVar32) - fVar25;
    if (fVar25 + fVar25 + fVar24 < fVar21) {
      fVar28 = fVar28 - fVar21;
      fVar39 = fVar39 + fVar21;
    }
    local_34 = local_34 + fVar23;
    if (-1.1920929e-07 <= fVar28) {
      fVar28 = -1.1920929e-07;
    }
    pfVar19[5] = fVar28;
    pfVar17[3] = -(fVar39 * *(float *)(param_2 + 0x20));
    local_68 = pfVar20[-7] + local_68;
    fStack_64 = fStack_64 + pfVar20[-6];
    fStack_60 = fStack_60 + pfVar20[-5];
    fVar32 = pfVar20[-3] + local_58._0_4_;
    fVar39 = local_58._4_4_ + pfVar20[-2];
    fVar23 = local_58._8_4_ + pfVar20[-1];
    fStack_4c = local_58._12_4_ + *pfVar20;
    if ((bVar3 & 2) == 0) {
      fStack_50 = fVar23;
      local_58 = (undefined1  [8])CONCAT44(fVar39,fVar32);
      cVar4 = *(char *)((long)pfVar19 + 0x12);
      *(undefined1 *)pfVar17 = 0x14;
      pfVar13 = pfVar17 + 0xc;
      if (cVar4 != '\0') {
        *(undefined1 *)pfVar17 = 0x16;
        uVar11 = FUN_1007f1350(cVar4);
        fVar25 = 0.0;
        if (uVar11 != 0) {
          fVar25 = (float)((uint)uVar11 * 0x1000 + 0x3b800000);
        }
        pfVar17[0xb] = fVar25;
      }
    }
    else {
      fStack_50 = fVar23;
      local_58 = (undefined1  [8])CONCAT44(fVar39,fVar32);
      fVar25 = *(float *)(lVar8 + 0x3c);
      fVar21 = *(float *)(lVar9 + 0x3c);
      fVar24 = pfVar17[-1];
      fVar28 = (pfVar17[9] * pfVar17[-3] * *(float *)(lVar9 + 0x34) +
                pfVar17[5] * pfVar17[-7] * *(float *)(lVar8 + 0x34) +
                pfVar17[1] * pfVar17[-0xb] * fVar21 + pfVar17[1] * pfVar17[-0xb] * fVar25 +
                pfVar17[8] * pfVar17[-4] * *(float *)(lVar9 + 0x30) +
                pfVar17[4] * pfVar17[-8] * *(float *)(lVar8 + 0x30) +
                *pfVar17 * pfVar17[-0xc] * fVar21 + *pfVar17 * pfVar17[-0xc] * fVar25 +
               pfVar17[10] * pfVar17[-2] * *(float *)(lVar9 + 0x38) +
               pfVar17[6] * pfVar17[-6] * *(float *)(lVar8 + 0x38) +
               pfVar17[2] * pfVar17[-10] * fVar21 + fVar25 * pfVar17[2] * pfVar17[-10]) * 0.99;
      fVar21 = fVar24 * pfVar17[0xb] - fVar28 * fVar28;
      fVar25 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                      0x7f000000U - (int)fVar21);
      fVar25 = (2.0 - fVar21 * fVar25) * fVar25;
      fVar25 = (2.0 - fVar21 * fVar25) * fVar25;
      fVar25 = (2.0 - fVar21 * fVar25) * fVar25 * *(float *)(param_2 + 0x24);
      pfVar17[-1] = pfVar17[0xb] * fVar25;
      pfVar17[0xb] = fVar24 * fVar25;
      pfVar17[0xc] = -(fVar25 * fVar28);
      *(undefined1 *)(pfVar17 + -0xc) = 0x18;
      pfVar13 = pfVar17 + 0x10;
    }
    pfVar19 = (float *)((long)pfVar19 + (ulong)bVar2);
    iVar14 = iVar14 + 1;
    pfVar20 = pfVar20 + 8;
    pfVar17 = pfVar13;
  } while (iVar14 < (int)uVar15);
  fVar25 = local_34 * local_48 * fVar16;
  if (fVar25 <= 0.0) goto LAB_10077eb18;
  fVar23 = fVar23 * fVar23 + fVar39 * fVar39 + fVar32 * fVar32;
  if (fVar16 * fVar16 * fVar23 <= 0.9999) {
    if (fVar23 <= 0.1) {
      fVar23 = *(float *)(param_1 + 0x40);
      fVar39 = *(float *)(param_1 + 0x44);
      fStack_50 = *(float *)(param_1 + 0x48);
      if (fStack_50 * fStack_50 + fVar39 * fVar39 + fVar23 * fVar23 < 0.9) {
        fVar23 = 0.0;
        fVar39 = 1.0;
        fStack_50 = 0.0;
        fVar25 = 0.0;
      }
    }
    else {
      fVar32 = 0.0;
      if (0.0 < fVar23) {
        fVar39 = fVar23 * 0.5;
        fVar23 = (float)(0x5f375a86U - ((int)fVar23 >> 1) & (int)fVar23 + 0x7f800000 >> 0x1f);
        fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar39 * fVar23;
        fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar39 * fVar23;
        fVar32 = fVar23 * 1.5 - fVar23 * fVar23 * fVar39 * fVar23;
      }
      fVar23 = (float)local_58._0_4_ * fVar32;
      fVar39 = (float)local_58._4_4_ * fVar32;
      fStack_50 = fStack_50 * fVar32;
    }
  }
  else {
    fVar23 = *(float *)(param_1 + 0x40);
    fVar39 = *(float *)(param_1 + 0x44);
    fStack_50 = *(float *)(param_1 + 0x48);
  }
  uVar12 = (ulong)*(ushort *)(param_1 + 0x12);
  fVar24 = fStack_50 * (float)(&DAT_100b471c4)[uVar12 * 4] -
           fVar39 * (float)(&DAT_100b471c8)[uVar12 * 4];
  fVar21 = (float)(&DAT_100b471c8)[uVar12 * 4] * fVar23 -
           fStack_50 * (float)(&DAT_100b471c0)[uVar12 * 4];
  fVar32 = fVar39 * (float)(&DAT_100b471c0)[uVar12 * 4] -
           fVar23 * (float)(&DAT_100b471c4)[uVar12 * 4];
  if (fVar32 * fVar32 + fVar21 * fVar21 + fVar24 * fVar24 <= 0.1) {
    fVar21 = ABS(fVar23);
    fVar24 = ABS(fVar39);
    fVar32 = fVar24;
    if (fVar21 <= fVar24) {
      fVar32 = fVar21;
    }
    uVar11 = 2;
    if (fVar32 <= ABS(fStack_50)) {
      uVar11 = (ushort)(fVar24 < fVar21);
    }
    *(ushort *)(param_1 + 0x12) = uVar11;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar12 = (ulong)uVar11;
    fVar24 = fStack_50 * (float)(&DAT_100b471c4)[uVar12 * 4] -
             fVar39 * (float)(&DAT_100b471c8)[uVar12 * 4];
    fVar21 = (float)(&DAT_100b471c8)[uVar12 * 4] * fVar23 -
             fStack_50 * (float)(&DAT_100b471c0)[uVar12 * 4];
    fVar32 = (float)(&DAT_100b471c0)[uVar12 * 4] * fVar39 -
             (float)(&DAT_100b471c4)[uVar12 * 4] * fVar23;
  }
  fVar28 = fVar32 * fVar32 + fVar21 * fVar21 + fVar24 * fVar24;
  fVar30 = 0.0;
  if (0.0 < fVar28) {
    fVar30 = fVar28 * 0.5;
    fVar28 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
    fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar30 * fVar28;
    fVar28 = fVar28 * 1.5 - fVar28 * fVar28 * fVar30 * fVar28;
    fVar30 = fVar28 * 1.5 - fVar28 * fVar28 * fVar30 * fVar28;
  }
  fVar24 = fVar24 * fVar30;
  fVar21 = fVar21 * fVar30;
  fVar32 = fVar32 * fVar30;
  fVar38 = fVar39 * fVar32 - fStack_50 * fVar21;
  fVar35 = fStack_50 * fVar24 - fVar32 * fVar23;
  fVar36 = fVar21 * fVar23 - fVar39 * fVar24;
  local_68 = fVar16 * local_68;
  fStack_64 = fVar16 * fStack_64;
  fStack_60 = fVar16 * fStack_60;
  fVar28 = (float)((uint)*(ushort *)(param_1 + 0x14) << 0x10) * fVar25;
  pfVar19 = pfVar13;
  if (0.0 < fVar28) {
    fVar40 = *(float *)(param_2 + 0x18);
    fVar27 = *(float *)(param_2 + 0x24);
    fVar22 = -fVar38;
    fVar26 = *(float *)(lVar8 + 0x40) * fVar38;
    *pfVar13 = fVar26;
    fVar29 = *(float *)(lVar8 + 0x44) * fVar38;
    pfVar13[1] = fVar29;
    fVar31 = *(float *)(lVar8 + 0x48) * fVar38;
    pfVar13[2] = fVar31;
    fVar33 = *(float *)(lVar8 + 0x4c) * fVar38;
    pfVar13[3] = fVar33;
    fVar26 = *(float *)(lVar8 + 0x50) * fVar35 + fVar26;
    *pfVar13 = fVar26;
    fVar29 = *(float *)(lVar8 + 0x54) * fVar35 + fVar29;
    pfVar13[1] = fVar29;
    fVar31 = *(float *)(lVar8 + 0x58) * fVar35 + fVar31;
    pfVar13[2] = fVar31;
    fVar33 = *(float *)(lVar8 + 0x5c) * fVar35 + fVar33;
    pfVar13[3] = fVar33;
    fVar26 = *(float *)(lVar8 + 0x60) * fVar36 + fVar26;
    *pfVar13 = fVar26;
    fVar29 = *(float *)(lVar8 + 100) * fVar36 + fVar29;
    pfVar13[1] = fVar29;
    fVar31 = *(float *)(lVar8 + 0x68) * fVar36 + fVar31;
    pfVar13[2] = fVar31;
    pfVar13[3] = *(float *)(lVar8 + 0x6c) * fVar36 + fVar33;
    fVar34 = *(float *)(lVar9 + 0x40) * fVar22;
    pfVar13[4] = fVar34;
    fVar37 = *(float *)(lVar9 + 0x44) * fVar22;
    pfVar13[5] = fVar37;
    fVar33 = *(float *)(lVar9 + 0x48) * fVar22;
    pfVar13[6] = fVar33;
    fVar22 = fVar22 * *(float *)(lVar9 + 0x4c);
    pfVar13[7] = fVar22;
    fVar34 = fVar34 - *(float *)(lVar9 + 0x50) * fVar35;
    pfVar13[4] = fVar34;
    fVar37 = fVar37 - *(float *)(lVar9 + 0x54) * fVar35;
    pfVar13[5] = fVar37;
    fVar33 = fVar33 - *(float *)(lVar9 + 0x58) * fVar35;
    pfVar13[6] = fVar33;
    fVar22 = fVar22 - *(float *)(lVar9 + 0x5c) * fVar35;
    pfVar13[7] = fVar22;
    fVar34 = fVar34 - *(float *)(lVar9 + 0x60) * fVar36;
    pfVar13[4] = fVar34;
    fVar37 = fVar37 - *(float *)(lVar9 + 100) * fVar36;
    pfVar13[5] = fVar37;
    fVar33 = fVar33 - *(float *)(lVar9 + 0x68) * fVar36;
    pfVar13[6] = fVar33;
    pfVar13[7] = fVar22 - *(float *)(lVar9 + 0x6c) * fVar36;
    fVar26 = fVar37 * fVar37 * *(float *)(lVar9 + 0x34) + fVar29 * fVar29 * *(float *)(lVar8 + 0x34)
             + fVar34 * fVar34 * *(float *)(lVar9 + 0x30) +
               fVar26 * fVar26 * *(float *)(lVar8 + 0x30) +
             fVar33 * fVar33 * *(float *)(lVar9 + 0x38) + fVar31 * fVar31 * *(float *)(lVar8 + 0x38)
             + 1.1920929e-07;
    fVar22 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                    0x7f000000U - (int)fVar26);
    fVar22 = (2.0 - fVar26 * fVar22) * fVar22;
    fVar22 = (2.0 - fVar26 * fVar22) * fVar22;
    pfVar13[3] = (2.0 - fVar26 * fVar22) * fVar22 * fVar27;
    pfVar13[7] = (float)((uint)*(ushort *)(param_1 + 0x18) << 0x10) * *(float *)(param_2 + 0x28);
    fVar27 = *(float *)(param_2 + 0x24);
    fVar37 = -fVar24;
    fVar22 = *(float *)(lVar8 + 0x40) * fVar24;
    pfVar13[8] = fVar22;
    fVar26 = *(float *)(lVar8 + 0x44) * fVar24;
    pfVar13[9] = fVar26;
    fVar31 = *(float *)(lVar8 + 0x48) * fVar24;
    pfVar13[10] = fVar31;
    fVar29 = *(float *)(lVar8 + 0x4c) * fVar24;
    pfVar13[0xb] = fVar29;
    fVar22 = *(float *)(lVar8 + 0x50) * fVar21 + fVar22;
    pfVar13[8] = fVar22;
    fVar26 = *(float *)(lVar8 + 0x54) * fVar21 + fVar26;
    pfVar13[9] = fVar26;
    fVar31 = *(float *)(lVar8 + 0x58) * fVar21 + fVar31;
    pfVar13[10] = fVar31;
    fVar29 = *(float *)(lVar8 + 0x5c) * fVar21 + fVar29;
    pfVar13[0xb] = fVar29;
    fVar22 = *(float *)(lVar8 + 0x60) * fVar32 + fVar22;
    pfVar13[8] = fVar22;
    fVar26 = *(float *)(lVar8 + 100) * fVar32 + fVar26;
    pfVar13[9] = fVar26;
    fVar31 = *(float *)(lVar8 + 0x68) * fVar32 + fVar31;
    pfVar13[10] = fVar31;
    pfVar13[0xb] = *(float *)(lVar8 + 0x6c) * fVar32 + fVar29;
    fVar34 = *(float *)(lVar9 + 0x40) * fVar37;
    pfVar13[0xc] = fVar34;
    fVar29 = *(float *)(lVar9 + 0x44) * fVar37;
    pfVar13[0xd] = fVar29;
    fVar33 = *(float *)(lVar9 + 0x48) * fVar37;
    pfVar13[0xe] = fVar33;
    fVar37 = fVar37 * *(float *)(lVar9 + 0x4c);
    pfVar13[0xf] = fVar37;
    fVar34 = fVar34 - *(float *)(lVar9 + 0x50) * fVar21;
    pfVar13[0xc] = fVar34;
    fVar29 = fVar29 - *(float *)(lVar9 + 0x54) * fVar21;
    pfVar13[0xd] = fVar29;
    fVar33 = fVar33 - *(float *)(lVar9 + 0x58) * fVar21;
    pfVar13[0xe] = fVar33;
    fVar37 = fVar37 - *(float *)(lVar9 + 0x5c) * fVar21;
    pfVar13[0xf] = fVar37;
    fVar34 = fVar34 - *(float *)(lVar9 + 0x60) * fVar32;
    pfVar13[0xc] = fVar34;
    fVar29 = fVar29 - *(float *)(lVar9 + 100) * fVar32;
    pfVar13[0xd] = fVar29;
    fVar33 = fVar33 - *(float *)(lVar9 + 0x68) * fVar32;
    pfVar13[0xe] = fVar33;
    pfVar13[0xf] = fVar37 - *(float *)(lVar9 + 0x6c) * fVar32;
    fVar26 = fVar29 * fVar29 * *(float *)(lVar9 + 0x34) + fVar26 * fVar26 * *(float *)(lVar8 + 0x34)
             + fVar34 * fVar34 * *(float *)(lVar9 + 0x30) +
               fVar22 * fVar22 * *(float *)(lVar8 + 0x30) +
             fVar33 * fVar33 * *(float *)(lVar9 + 0x38) + fVar31 * fVar31 * *(float *)(lVar8 + 0x38)
             + 1.1920929e-07;
    fVar22 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                    0x7f000000U - (int)fVar26);
    fVar22 = (2.0 - fVar26 * fVar22) * fVar22;
    fVar22 = (2.0 - fVar26 * fVar22) * fVar22;
    pfVar13[0xb] = (2.0 - fVar26 * fVar22) * fVar22 * fVar27;
    pfVar13[0xf] = (float)((uint)*(ushort *)(param_1 + 0x1a) << 0x10) * *(float *)(param_2 + 0x28);
    uVar6 = *(undefined2 *)(param_1 + 0x14);
    pfVar13[0x10] = fVar28 * fVar40;
    *(ushort **)(pfVar13 + 0x12) = puVar1;
    *(undefined2 *)(pfVar13 + 0x14) = uVar6;
    *(undefined1 *)pfVar13 = 0x1c;
    pfVar19 = pfVar13 + 0x18;
  }
  fVar28 = *(float *)(param_2 + 0x24);
  *pfVar19 = fVar38;
  pfVar19[1] = fVar35;
  pfVar19[2] = fVar36;
  pfVar19[3] = 0.0;
  fVar26 = local_68 - *(float *)(lVar8 + 0x70);
  fVar40 = fStack_64 - *(float *)(lVar8 + 0x74);
  fVar31 = fStack_60 - *(float *)(lVar8 + 0x78);
  fVar29 = fStack_64 - *(float *)(lVar9 + 0x74);
  fVar22 = fStack_60 - *(float *)(lVar9 + 0x78);
  fVar27 = fVar36 * fVar40 - fVar35 * fVar31;
  fVar34 = fVar31 * fVar38 - fVar36 * fVar26;
  fVar31 = fVar26 * fVar35 - fVar40 * fVar38;
  fVar40 = fVar35 * fVar22 - fVar36 * fVar29;
  fVar26 = local_68 - *(float *)(lVar9 + 0x70);
  fVar33 = fVar36 * fVar26 - fVar22 * fVar38;
  fVar35 = fVar29 * fVar38 - fVar26 * fVar35;
  fVar22 = *(float *)(lVar8 + 0x40) * fVar27;
  pfVar19[4] = fVar22;
  fVar26 = *(float *)(lVar8 + 0x44) * fVar27;
  pfVar19[5] = fVar26;
  fVar29 = *(float *)(lVar8 + 0x48) * fVar27;
  pfVar19[6] = fVar29;
  fVar27 = fVar27 * *(float *)(lVar8 + 0x4c);
  pfVar19[7] = fVar27;
  fVar22 = *(float *)(lVar8 + 0x50) * fVar34 + fVar22;
  pfVar19[4] = fVar22;
  fVar26 = *(float *)(lVar8 + 0x54) * fVar34 + fVar26;
  pfVar19[5] = fVar26;
  fVar29 = *(float *)(lVar8 + 0x58) * fVar34 + fVar29;
  pfVar19[6] = fVar29;
  fVar27 = fVar34 * *(float *)(lVar8 + 0x5c) + fVar27;
  pfVar19[7] = fVar27;
  fVar22 = *(float *)(lVar8 + 0x60) * fVar31 + fVar22;
  pfVar19[4] = fVar22;
  fVar26 = *(float *)(lVar8 + 100) * fVar31 + fVar26;
  pfVar19[5] = fVar26;
  fVar29 = *(float *)(lVar8 + 0x68) * fVar31 + fVar29;
  pfVar19[6] = fVar29;
  pfVar19[7] = fVar31 * *(float *)(lVar8 + 0x6c) + fVar27;
  fVar38 = *(float *)(lVar9 + 0x40) * fVar40;
  pfVar19[8] = fVar38;
  fVar36 = *(float *)(lVar9 + 0x44) * fVar40;
  pfVar19[9] = fVar36;
  fVar27 = *(float *)(lVar9 + 0x48) * fVar40;
  pfVar19[10] = fVar27;
  fVar40 = fVar40 * *(float *)(lVar9 + 0x4c);
  pfVar19[0xb] = fVar40;
  fVar38 = *(float *)(lVar9 + 0x50) * fVar33 + fVar38;
  pfVar19[8] = fVar38;
  fVar36 = *(float *)(lVar9 + 0x54) * fVar33 + fVar36;
  pfVar19[9] = fVar36;
  fVar27 = *(float *)(lVar9 + 0x58) * fVar33 + fVar27;
  pfVar19[10] = fVar27;
  fVar40 = fVar33 * *(float *)(lVar9 + 0x5c) + fVar40;
  pfVar19[0xb] = fVar40;
  fVar38 = *(float *)(lVar9 + 0x60) * fVar35 + fVar38;
  pfVar19[8] = fVar38;
  fVar36 = *(float *)(lVar9 + 100) * fVar35 + fVar36;
  pfVar19[9] = fVar36;
  fVar27 = *(float *)(lVar9 + 0x68) * fVar35 + fVar27;
  pfVar19[10] = fVar27;
  pfVar19[0xb] = fVar35 * *(float *)(lVar9 + 0x6c) + fVar40;
  fVar35 = *(float *)(lVar8 + 0x3c) + *(float *)(lVar9 + 0x3c);
  if (fVar35 <= 1.4210855e-14) {
    fVar35 = 1.4210855e-14;
  }
  fVar35 = fVar36 * fVar36 * *(float *)(lVar9 + 0x34) + fVar26 * fVar26 * *(float *)(lVar8 + 0x34) +
           fVar38 * fVar38 * *(float *)(lVar9 + 0x30) + fVar22 * fVar22 * *(float *)(lVar8 + 0x30) +
           fVar27 * fVar27 * *(float *)(lVar9 + 0x38) + fVar29 * fVar29 * *(float *)(lVar8 + 0x38) +
           fVar35;
  pfVar19[0xb] = fVar35;
  fVar36 = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                  0x7f000000U - (int)fVar35);
  fVar36 = (2.0 - fVar35 * fVar36) * fVar36;
  fVar36 = (2.0 - fVar35 * fVar36) * fVar36;
  pfVar19[7] = (2.0 - fVar35 * fVar36) * fVar36 * fVar28;
  pfVar19[3] = *(float *)(param_1 + 0x28) * *(float *)(param_2 + 0x28);
  fVar28 = *(float *)(param_2 + 0x24);
  pfVar19[0xc] = fVar24;
  pfVar19[0xd] = fVar21;
  pfVar19[0xe] = fVar32;
  pfVar19[0xf] = fVar30 * 0.0;
  fVar27 = local_68 - *(float *)(lVar8 + 0x70);
  fVar36 = fStack_64 - *(float *)(lVar8 + 0x74);
  fVar30 = fStack_60 - *(float *)(lVar8 + 0x78);
  fVar38 = fStack_64 - *(float *)(lVar9 + 0x74);
  fVar40 = fStack_60 - *(float *)(lVar9 + 0x78);
  fVar35 = fVar32 * fVar36 - fVar21 * fVar30;
  fVar30 = fVar30 * fVar24 - fVar32 * fVar27;
  fVar27 = fVar27 * fVar21 - fVar36 * fVar24;
  fVar26 = fVar21 * fVar40 - fVar32 * fVar38;
  fVar36 = local_68 - *(float *)(lVar9 + 0x70);
  fVar22 = fVar32 * fVar36 - fVar40 * fVar24;
  fVar32 = fVar38 * fVar24 - fVar36 * fVar21;
  fVar36 = *(float *)(lVar8 + 0x40) * fVar35;
  pfVar19[0x10] = fVar36;
  fVar38 = *(float *)(lVar8 + 0x44) * fVar35;
  pfVar19[0x11] = fVar38;
  fVar40 = *(float *)(lVar8 + 0x48) * fVar35;
  pfVar19[0x12] = fVar40;
  fVar35 = fVar35 * *(float *)(lVar8 + 0x4c);
  pfVar19[0x13] = fVar35;
  fVar36 = *(float *)(lVar8 + 0x50) * fVar30 + fVar36;
  pfVar19[0x10] = fVar36;
  fVar38 = *(float *)(lVar8 + 0x54) * fVar30 + fVar38;
  pfVar19[0x11] = fVar38;
  fVar40 = *(float *)(lVar8 + 0x58) * fVar30 + fVar40;
  pfVar19[0x12] = fVar40;
  fVar35 = fVar30 * *(float *)(lVar8 + 0x5c) + fVar35;
  pfVar19[0x13] = fVar35;
  fVar36 = *(float *)(lVar8 + 0x60) * fVar27 + fVar36;
  pfVar19[0x10] = fVar36;
  fVar38 = *(float *)(lVar8 + 100) * fVar27 + fVar38;
  pfVar19[0x11] = fVar38;
  fVar40 = *(float *)(lVar8 + 0x68) * fVar27 + fVar40;
  pfVar19[0x12] = fVar40;
  pfVar19[0x13] = fVar27 * *(float *)(lVar8 + 0x6c) + fVar35;
  fVar21 = *(float *)(lVar9 + 0x40) * fVar26;
  pfVar19[0x14] = fVar21;
  fVar24 = *(float *)(lVar9 + 0x44) * fVar26;
  pfVar19[0x15] = fVar24;
  fVar30 = *(float *)(lVar9 + 0x48) * fVar26;
  pfVar19[0x16] = fVar30;
  fVar26 = fVar26 * *(float *)(lVar9 + 0x4c);
  pfVar19[0x17] = fVar26;
  fVar21 = *(float *)(lVar9 + 0x50) * fVar22 + fVar21;
  pfVar19[0x14] = fVar21;
  fVar24 = *(float *)(lVar9 + 0x54) * fVar22 + fVar24;
  pfVar19[0x15] = fVar24;
  fVar30 = *(float *)(lVar9 + 0x58) * fVar22 + fVar30;
  pfVar19[0x16] = fVar30;
  fVar26 = fVar22 * *(float *)(lVar9 + 0x5c) + fVar26;
  pfVar19[0x17] = fVar26;
  fVar21 = *(float *)(lVar9 + 0x60) * fVar32 + fVar21;
  pfVar19[0x14] = fVar21;
  fVar24 = *(float *)(lVar9 + 100) * fVar32 + fVar24;
  pfVar19[0x15] = fVar24;
  fVar30 = *(float *)(lVar9 + 0x68) * fVar32 + fVar30;
  pfVar19[0x16] = fVar30;
  pfVar19[0x17] = fVar32 * *(float *)(lVar9 + 0x6c) + fVar26;
  fVar32 = *(float *)(lVar8 + 0x3c) + *(float *)(lVar9 + 0x3c);
  if (fVar32 <= 1.4210855e-14) {
    fVar32 = 1.4210855e-14;
  }
  fVar32 = fVar24 * fVar24 * *(float *)(lVar9 + 0x34) + fVar38 * fVar38 * *(float *)(lVar8 + 0x34) +
           fVar21 * fVar21 * *(float *)(lVar9 + 0x30) + fVar36 * fVar36 * *(float *)(lVar8 + 0x30) +
           fVar30 * fVar30 * *(float *)(lVar9 + 0x38) + fVar40 * fVar40 * *(float *)(lVar8 + 0x38) +
           fVar32;
  pfVar19[0x17] = fVar32;
  fVar35 = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                  0x7f000000U - (int)fVar32);
  fVar35 = (2.0 - fVar32 * fVar35) * fVar35;
  fVar35 = (2.0 - fVar32 * fVar35) * fVar35;
  pfVar19[0x13] = (2.0 - fVar32 * fVar35) * fVar35 * fVar28;
  pfVar19[0xf] = *(float *)(param_1 + 0x2c) * *(float *)(param_2 + 0x28);
  fVar28 = *(float *)(lVar8 + 0x3c);
  fVar35 = *(float *)(lVar9 + 0x3c);
  fVar36 = pfVar19[0xb];
  fVar24 = fVar24 * pfVar19[9] * *(float *)(lVar9 + 0x34) +
           pfVar19[0x11] * pfVar19[5] * *(float *)(lVar8 + 0x34) +
           pfVar19[0xd] * pfVar19[1] * fVar35 + pfVar19[0xd] * pfVar19[1] * fVar28 +
           fVar21 * pfVar19[8] * *(float *)(lVar9 + 0x30) +
           pfVar19[0x10] * pfVar19[4] * *(float *)(lVar8 + 0x30) +
           pfVar19[0xc] * *pfVar19 * fVar35 + pfVar19[0xc] * *pfVar19 * fVar28 +
           fVar30 * pfVar19[10] * *(float *)(lVar9 + 0x38) +
           pfVar19[0x12] * pfVar19[6] * *(float *)(lVar8 + 0x38) +
           pfVar19[0xe] * pfVar19[2] * fVar35 + fVar28 * pfVar19[0xe] * pfVar19[2];
  fVar28 = fVar36 * fVar32 - fVar24 * fVar24;
  fVar21 = (float)((int)((int)fVar28 + 0x7f800000U ^ (uint)fVar28) >> 0x1f &
                  0x7f000000U - (int)fVar28);
  fVar21 = (2.0 - fVar28 * fVar21) * fVar21;
  fVar21 = (2.0 - fVar28 * fVar21) * fVar21;
  fVar21 = (2.0 - fVar28 * fVar21) * fVar21 * *(float *)(param_2 + 0x24);
  pfVar19[0xb] = fVar32 * fVar21;
  pfVar19[0x17] = fVar36 * fVar21;
  fVar25 = fVar25 * *(float *)(param_2 + 0x18);
  pfVar19[0x18] = -(fVar21 * fVar24);
  pfVar19[0x19] = fVar25;
  *(ushort **)(pfVar19 + 0x1a) = puVar1;
  *(undefined1 *)pfVar19 = 0x1a;
  pfVar13 = pfVar19 + 0x1c;
  if (uVar15 < 2) goto LAB_10077eb18;
  if ((*(ushort *)(param_1 + 0x10) & 4) == 0) {
    fVar16 = *(float *)(param_1 + 0x1c);
LAB_10077e7e2:
    fVar32 = *(float *)(param_2 + 0x24);
    fVar35 = -fVar23;
    fVar28 = *(float *)(lVar8 + 0x40) * fVar23;
    pfVar19[0x18] = fVar28;
    fVar30 = *(float *)(lVar8 + 0x44) * fVar23;
    pfVar19[0x19] = fVar30;
    fVar36 = *(float *)(lVar8 + 0x48) * fVar23;
    pfVar19[0x1a] = fVar36;
    fVar23 = *(float *)(lVar8 + 0x4c) * fVar23;
    pfVar19[0x1b] = fVar23;
    fVar28 = *(float *)(lVar8 + 0x50) * fVar39 + fVar28;
    pfVar19[0x18] = fVar28;
    fVar30 = *(float *)(lVar8 + 0x54) * fVar39 + fVar30;
    pfVar19[0x19] = fVar30;
    fVar36 = *(float *)(lVar8 + 0x58) * fVar39 + fVar36;
    pfVar19[0x1a] = fVar36;
    fVar23 = *(float *)(lVar8 + 0x5c) * fVar39 + fVar23;
    pfVar19[0x1b] = fVar23;
    fVar28 = *(float *)(lVar8 + 0x60) * fStack_50 + fVar28;
    pfVar19[0x18] = fVar28;
    fVar30 = *(float *)(lVar8 + 100) * fStack_50 + fVar30;
    pfVar19[0x19] = fVar30;
    fVar36 = *(float *)(lVar8 + 0x68) * fStack_50 + fVar36;
    pfVar19[0x1a] = fVar36;
    pfVar19[0x1b] = *(float *)(lVar8 + 0x6c) * fStack_50 + fVar23;
    fVar40 = *(float *)(lVar9 + 0x40) * fVar35;
    pfVar19[0x1c] = fVar40;
    fVar38 = *(float *)(lVar9 + 0x44) * fVar35;
    pfVar19[0x1d] = fVar38;
    fVar23 = *(float *)(lVar9 + 0x48) * fVar35;
    pfVar19[0x1e] = fVar23;
    fVar35 = fVar35 * *(float *)(lVar9 + 0x4c);
    pfVar19[0x1f] = fVar35;
    fVar40 = fVar40 - *(float *)(lVar9 + 0x50) * fVar39;
    pfVar19[0x1c] = fVar40;
    fVar38 = fVar38 - *(float *)(lVar9 + 0x54) * fVar39;
    pfVar19[0x1d] = fVar38;
    fVar23 = fVar23 - *(float *)(lVar9 + 0x58) * fVar39;
    pfVar19[0x1e] = fVar23;
    fVar35 = fVar35 - *(float *)(lVar9 + 0x5c) * fVar39;
    pfVar19[0x1f] = fVar35;
    fVar40 = fVar40 - *(float *)(lVar9 + 0x60) * fStack_50;
    pfVar19[0x1c] = fVar40;
    fVar38 = fVar38 - *(float *)(lVar9 + 100) * fStack_50;
    pfVar19[0x1d] = fVar38;
    fVar23 = fVar23 - *(float *)(lVar9 + 0x68) * fStack_50;
    pfVar19[0x1e] = fVar23;
    pfVar19[0x1f] = fVar35 - *(float *)(lVar9 + 0x6c) * fStack_50;
    fVar39 = fVar38 * fVar38 * *(float *)(lVar9 + 0x34) + fVar30 * fVar30 * *(float *)(lVar8 + 0x34)
             + fVar40 * fVar40 * *(float *)(lVar9 + 0x30) +
               fVar28 * fVar28 * *(float *)(lVar8 + 0x30) +
             fVar23 * fVar23 * *(float *)(lVar9 + 0x38) + fVar36 * fVar36 * *(float *)(lVar8 + 0x38)
             + 1.1920929e-07;
    fVar23 = (float)((int)((int)fVar39 + 0x7f800000U ^ (uint)fVar39) >> 0x1f &
                    0x7f000000U - (int)fVar39);
    fVar23 = (2.0 - fVar39 * fVar23) * fVar23;
    fVar23 = (2.0 - fVar39 * fVar23) * fVar23;
    fVar32 = (2.0 - fVar39 * fVar23) * fVar23 * fVar32;
    pfVar19[0x1b] = fVar32;
    pfVar19[0x1f] = *(float *)(param_1 + 0x24) * *(float *)(param_2 + 0x28);
    fVar23 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                    0x7f000000U - (int)fVar16);
    fVar23 = (2.0 - fVar16 * fVar23) * fVar23;
    fVar23 = (2.0 - fVar16 * fVar23) * fVar23;
    pfVar19[0x1b] = (2.0 - fVar16 * fVar23) * fVar23 * fVar32;
    pfVar19[0x20] = -(fVar21 * fVar24);
    pfVar19[0x21] = fVar25;
    pfVar19[0x22] = fVar16;
    *(ushort **)(pfVar19 + 0x24) = puVar1;
    *(undefined1 *)pfVar19 = 0x1b;
    pfVar13 = pfVar19 + 0x28;
  }
  else {
    fVar32 = 0.0;
    if (uVar5 != 0) {
      do {
        uVar15 = uVar15 - 1;
        fVar28 = (pfVar18[2] - fStack_60) * (pfVar18[2] - fStack_60) +
                 (pfVar18[1] - fStack_64) * (pfVar18[1] - fStack_64) +
                 (*pfVar18 - local_68) * (*pfVar18 - local_68);
        fVar30 = 0.0;
        if (0.0 < fVar28) {
          fVar30 = SQRT(fVar28);
        }
        fVar32 = fVar32 + fVar30;
        pfVar18 = pfVar18 + 8;
      } while (0 < (int)uVar15);
    }
    fVar16 = fVar16 * fVar32;
    if (1e-06 <= fVar16) {
      *puVar1 = *(ushort *)(param_1 + 0x10) & 0xfffb;
      goto LAB_10077e7e2;
    }
  }
  *(float *)(param_1 + 0x1c) = fVar16;
LAB_10077eb18:
  *param_4 = pfVar13;
  return;
}

