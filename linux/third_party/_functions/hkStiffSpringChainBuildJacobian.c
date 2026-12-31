// _hkStiffSpringChainBuildJacobian  Linux 0x140c8a0

void hkStiffSpringChainBuildJacobian
               (undefined4 param_1,undefined4 param_2,float param_3,ulong param_4,long param_5,
               long param_6,undefined8 param_7,undefined8 param_8,long *param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float *pfVar12;
  long lVar13;
  float *pfVar14;
  int iVar15;
  short sVar16;
  float fVar17;
  float fVar19;
  float fVar20;
  undefined1 auVar18 [16];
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
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  sVar16 = (short)(param_4 >> 0x10);
  puVar4 = (undefined1 *)*param_9;
  *puVar4 = 0x28;
  *(ushort *)(puVar4 + 4) = (ushort)param_4;
  *(undefined4 *)(puVar4 + 0xc) = param_1;
  *(undefined4 *)(puVar4 + 0x10) = param_2;
  *(uint *)(puVar4 + 8) =
       (((int)(puVar4 + (param_4 & 0xffff) * 0x3c + 0x20) + (uint)(ushort)param_4 * 8) - (int)puVar4
       ) + 0x17 & 0xfffffff0;
  if (-1 < sVar16) {
    lVar13 = 0;
    do {
      *(undefined4 *)
       (puVar4 + (param_4 & 0xffff) * 0x3c + 0x20 + lVar13 * 4 + (param_4 & 0xffff) * 4 + 4) =
           *(undefined4 *)(param_5 + lVar13 * 4);
      auVar11 = (undefined1  [16])g_vectorfConstants._576_16_;
      auVar10 = (undefined1  [16])g_vectorfConstants._560_16_;
      lVar13 = lVar13 + 1;
      iVar5 = (int)param_4;
    } while ((int)lVar13 <= iVar5);
    lVar13 = *param_9;
    pfVar1 = (float *)(lVar13 + 0x20);
    pfVar12 = (float *)(puVar4 + (ulong)*(ushort *)(puVar4 + 4) * 0x30 + 0x20);
    if (iVar5 == 0 || sVar16 < 0) goto LAB_0140ca73;
    fVar21 = 0.0;
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar24 = 0.0;
    iVar15 = 0;
    pfVar14 = pfVar1;
    fVar33 = 0.0;
    fVar34 = 0.0;
    fVar35 = 0.0;
    fVar36 = 0.0;
    pfVar6 = pfVar12 + (ulong)*(ushort *)(puVar4 + 4) * 4;
    while( true ) {
      pfVar2 = (float *)((long)pfVar14 + ((lVar13 + 0x40) - (long)pfVar1));
      fVar7 = *pfVar2;
      fVar8 = pfVar2[1];
      fVar9 = pfVar2[2];
      pfVar2 = (float *)((long)pfVar14 + ((lVar13 + 0x30) - (long)pfVar1));
      pfVar3 = (float *)(param_6 + 0x30 + (ulong)(uint)pfVar6[1]);
      auVar31 = *(undefined1 (*) [16])(param_6 + 0x30 + (ulong)(uint)pfVar6[2]);
      fVar26 = auVar31._0_4_;
      fVar28 = auVar31._4_4_;
      fVar30 = auVar31._8_4_;
      fVar29 = auVar31._12_4_;
      auVar32._0_4_ = *pfVar3 + fVar26;
      auVar32._4_4_ = pfVar3[1] + fVar28;
      auVar32._8_4_ = pfVar3[2] + fVar30;
      auVar32._12_4_ = pfVar3[3] + fVar29;
      auVar32 = maxps(auVar32,auVar11);
      fVar17 = *pfVar2 * *pfVar2 * *pfVar3 + fVar7 * fVar7 * fVar26;
      fVar19 = pfVar2[1] * pfVar2[1] * pfVar3[1] + fVar8 * fVar8 * fVar28;
      fVar20 = pfVar2[2] * pfVar2[2] * pfVar3[2] + fVar9 * fVar9 * fVar30;
      fVar25 = fVar20 + fVar17;
      fVar27 = auVar32._12_4_ + fVar19;
      fVar17 = fVar17 + fVar20;
      fVar19 = fVar19 + auVar32._12_4_;
      if (iVar15 < iVar5 + -1) {
        fVar26 = pfVar14[0x10] * fVar7 * fVar26 - fVar29 * *pfVar14 * pfVar14[0xc];
        fVar28 = pfVar14[0x11] * fVar8 * fVar28 - fVar29 * pfVar14[1] * pfVar14[0xd];
        fVar30 = pfVar14[0x12] * fVar9 * fVar30 - fVar29 * pfVar14[2] * pfVar14[0xe];
        auVar31._0_4_ = fVar28 + fVar26;
        auVar31._4_4_ = fVar28 + fVar26;
        auVar31._8_4_ = fVar28 + fVar26;
        auVar31._12_4_ = fVar28 + fVar26;
        fVar26 = fVar30 + auVar31._0_4_;
        fVar28 = fVar30 + auVar31._4_4_;
        fVar29 = fVar30 + auVar31._8_4_;
        fVar30 = fVar30 + auVar31._12_4_;
      }
      else {
        fVar26 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar30 = 0.0;
      }
      iVar15 = iVar15 + 1;
      *pfVar12 = fVar33;
      pfVar14 = pfVar14 + 0xc;
      auVar18._0_4_ = (fVar27 + fVar25 + param_3) - fVar21 * fVar33;
      auVar18._4_4_ = (fVar25 + fVar27 + param_3) - fVar22 * fVar34;
      auVar18._8_4_ = (fVar19 + fVar17 + param_3) - fVar23 * fVar35;
      auVar18._12_4_ = (fVar17 + fVar19 + param_3) - fVar24 * fVar36;
      auVar32 = maxps(auVar18,auVar10);
      auVar31 = rcpps(auVar31,auVar32);
      pfVar12[1] = auVar32._0_4_;
      fVar21 = ((float)0x40000000 - auVar32._0_4_ * auVar31._0_4_) * auVar31._0_4_ * fVar26;
      fVar22 = ((float)0x40000000 - auVar32._4_4_ * auVar31._4_4_) * auVar31._4_4_ * fVar28;
      fVar23 = ((float)0x40000000 - auVar32._8_4_ * auVar31._8_4_) * auVar31._8_4_ * fVar29;
      fVar24 = ((float)0x40000000 - auVar32._12_4_ * auVar31._12_4_) * auVar31._12_4_ * fVar30;
      pfVar12[2] = fVar21;
      pfVar12 = pfVar12 + 3;
      if (iVar15 == iVar5) break;
      fVar33 = fVar26;
      fVar34 = fVar28;
      fVar35 = fVar29;
      fVar36 = fVar30;
      pfVar6 = pfVar6 + 1;
    }
  }
  lVar13 = *param_9;
LAB_0140ca73:
  *param_9 = lVar13 + (ulong)*(uint *)(puVar4 + 8);
  return;
}

