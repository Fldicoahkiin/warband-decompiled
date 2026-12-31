// buildConstraintMatrixLuDecompositionForBallAndSocketChain(int, float, hkp1Lin2AngJacobian*, hkpVelocityAccumulatorOffset const*, hkpVelocityAccumulator const*, hkpConstraintChainMatrixTriple*, int)  Linux 0x140bfb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* buildConstraintMatrixLuDecompositionForBallAndSocketChain(int, float, hkp1Lin2AngJacobian*,
   hkpVelocityAccumulatorOffset const*, hkpVelocityAccumulator const*,
   hkpConstraintChainMatrixTriple*, int) */

void buildConstraintMatrixLuDecompositionForBallAndSocketChain
               (int param_1,float param_2,hkp1Lin2AngJacobian *param_3,
               hkpVelocityAccumulatorOffset *param_4,hkpVelocityAccumulator *param_5,
               hkpConstraintChainMatrixTriple *param_6,int param_7)

{
  hkp1Lin2AngJacobian *phVar1;
  hkp1Lin2AngJacobian *phVar2;
  hkpConstraintChainMatrixTriple *phVar3;
  hkpVelocityAccumulator *phVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  hkp1Lin2AngJacobian *phVar14;
  hkp1Lin2AngJacobian *phVar15;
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
  int iVar26;
  float *pfVar27;
  hkp1Lin2AngJacobian *phVar28;
  long lVar29;
  long lVar30;
  float *pfVar31;
  hkp1Lin2AngJacobian *phVar32;
  int iVar33;
  long lVar34;
  hkp1Lin2AngJacobian *phVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  hkpVelocityAccumulatorOffset *local_100;
  hkpConstraintChainMatrixTriple *local_f8;
  int local_f0;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (0 < param_1) {
    fVar55 = 0.0;
    fVar56 = 0.0;
    fVar57 = 0.0;
    lVar29 = 0;
    fVar58 = 0.0;
    fVar59 = 0.0;
    fVar60 = 0.0;
    fVar52 = 0.0;
    fVar53 = 0.0;
    fVar54 = 0.0;
    local_e8 = 0.0;
    fStack_e4 = 0.0;
    local_d8 = 0.0;
    fStack_d4 = 0.0;
    local_f0 = 0;
    phVar35 = param_3;
    fVar49 = 0.0;
    fVar50 = 0.0;
    fVar51 = 0.0;
    local_100 = param_4;
    local_f8 = param_6;
    fVar24 = 0.0;
    fVar25 = 0.0;
    while( true ) {
      lVar34 = -lVar29;
      iVar33 = 0;
      pfVar31 = &local_68;
      phVar4 = param_5 + (ulong)*(uint *)local_100 + 0x30;
      fVar37 = *(float *)phVar4;
      fVar38 = *(float *)(phVar4 + 4);
      fVar41 = *(float *)(phVar4 + 8);
      fVar45 = *(float *)(phVar4 + 0xc);
      phVar4 = param_5 + (ulong)*(uint *)(local_100 + 4) + 0x30;
      fVar47 = *(float *)phVar4;
      fVar48 = *(float *)(phVar4 + 4);
      fVar7 = *(float *)(phVar4 + 8);
      fVar8 = *(float *)(phVar4 + 0xc);
      phVar32 = phVar35;
      do {
        fVar39 = *(float *)phVar32;
        fVar40 = *(float *)(phVar32 + 4);
        fVar42 = *(float *)(phVar32 + 8);
        phVar28 = param_3 + (long)(phVar32 + ((lVar29 + 0x20) - (long)(param_3 + lVar29)));
        fVar46 = *(float *)phVar28;
        fVar9 = *(float *)(phVar28 + 4);
        fVar10 = *(float *)(phVar28 + 8);
        phVar28 = param_3 + (long)(phVar32 + ((lVar29 + 0x10) - (long)(param_3 + lVar29)));
        fVar11 = *(float *)phVar28;
        fVar12 = *(float *)(phVar28 + 4);
        fVar13 = *(float *)(phVar28 + 8);
        pfVar27 = pfVar31 + iVar33;
        phVar28 = phVar32;
        fVar44 = param_2;
        iVar26 = iVar33;
        do {
          phVar1 = phVar28 + (lVar34 - (long)param_3);
          fVar36 = *(float *)phVar28;
          phVar14 = phVar28 + 4;
          phVar15 = phVar28 + 8;
          phVar2 = phVar1 + (long)(phVar32 + 0x10);
          phVar28 = phVar28 + 0x30;
          phVar1 = phVar1 + (long)(phVar32 + 0x20);
          lVar30 = (long)iVar26;
          iVar26 = iVar26 + 1;
          fVar36 = *(float *)(phVar2 + 8) * fVar13 * fVar41 +
                   *(float *)(phVar1 + 8) * fVar10 * fVar7 +
                   (fVar8 + fVar45) * *(float *)phVar15 * fVar42 +
                   *(float *)(phVar2 + 4) * fVar12 * fVar38 +
                   *(float *)(phVar1 + 4) * fVar9 * fVar48 +
                   (fVar8 + fVar45) * *(float *)phVar14 * fVar40 +
                   *(float *)phVar2 * fVar11 * fVar37 + *(float *)phVar1 * fVar46 * fVar47 +
                   (fVar8 + fVar45) * fVar36 * fVar39 + fVar44;
          fVar44 = 0.0;
          *pfVar27 = fVar36;
          pfVar27 = pfVar27 + 4;
          pfVar31[lVar30] = fVar36;
        } while (iVar26 < 3);
        iVar33 = iVar33 + 1;
        phVar32 = phVar32 + 0x30;
        pfVar31 = pfVar31 + 4;
        lVar34 = lVar34 + -0x30;
      } while (iVar33 != 3);
      if (local_f0 < param_1 + -1) {
        fVar42 = *(float *)(phVar35 + 0x60);
        fVar46 = *(float *)(phVar35 + 100);
        fVar9 = *(float *)(phVar35 + 0x68);
        phVar32 = param_3 + lVar29 + 0x80;
        fVar10 = *(float *)phVar32;
        fVar11 = *(float *)(phVar32 + 4);
        fVar12 = *(float *)(phVar32 + 8);
        fVar38 = *(float *)(phVar35 + 0x90);
        fVar41 = *(float *)(phVar35 + 0x94);
        fVar45 = *(float *)(phVar35 + 0x98);
        phVar32 = param_3 + lVar29 + 0xa0;
        fVar39 = *(float *)phVar32;
        fVar13 = *(float *)(phVar32 + 4);
        fVar44 = *(float *)(phVar32 + 8);
        fVar40 = (fVar12 * fVar44 * fVar7 - fVar9 * fVar45 * fVar8) +
                 (fVar11 * fVar13 * fVar48 - fVar46 * fVar41 * fVar8) +
                 (fVar10 * fVar39 * fVar47 - fVar42 * fVar38 * fVar8);
        phVar32 = param_3 + lVar29 + 0x50;
        fVar37 = (*(float *)(phVar32 + 8) * fVar44 * fVar7 -
                 *(float *)(phVar35 + 0x38) * fVar45 * fVar8) +
                 (*(float *)(phVar32 + 4) * fVar13 * fVar48 -
                 *(float *)(phVar35 + 0x34) * fVar41 * fVar8) +
                 (*(float *)phVar32 * fVar39 * fVar47 - *(float *)(phVar35 + 0x30) * fVar38 * fVar8)
        ;
        phVar32 = param_3 + lVar29 + 0x20;
        fVar36 = *(float *)phVar32;
        fVar16 = *(float *)(phVar32 + 4);
        fVar17 = *(float *)(phVar32 + 8);
        fVar18 = *(float *)(phVar35 + 0xc0);
        fVar19 = *(float *)(phVar35 + 0xc4);
        fVar20 = *(float *)(phVar35 + 200);
        fVar39 = (fVar44 * fVar17 * fVar7 - fVar45 * *(float *)(phVar35 + 8) * fVar8) +
                 (fVar13 * fVar16 * fVar48 - fVar41 * *(float *)(phVar35 + 4) * fVar8) +
                 (fVar39 * fVar36 * fVar47 - fVar38 * *(float *)phVar35 * fVar8);
        phVar32 = param_3 + lVar29 + 0xd0;
        fVar38 = *(float *)phVar32;
        fVar13 = *(float *)(phVar32 + 4);
        fVar44 = *(float *)(phVar32 + 8);
        fVar45 = (fVar12 * fVar44 * fVar7 - fVar9 * fVar20 * fVar8) +
                 (fVar11 * fVar13 * fVar48 - fVar46 * fVar19 * fVar8) +
                 (fVar10 * fVar38 * fVar47 - fVar42 * fVar18 * fVar8);
        phVar32 = param_3 + lVar29 + 0x50;
        fVar41 = (*(float *)(phVar32 + 8) * fVar44 * fVar7 -
                 *(float *)(phVar35 + 0x38) * fVar20 * fVar8) +
                 (*(float *)(phVar32 + 4) * fVar13 * fVar48 -
                 *(float *)(phVar35 + 0x34) * fVar19 * fVar8) +
                 (*(float *)phVar32 * fVar38 * fVar47 - *(float *)(phVar35 + 0x30) * fVar18 * fVar8)
        ;
        fVar21 = *(float *)(phVar35 + 0xf0);
        fVar22 = *(float *)(phVar35 + 0xf4);
        fVar23 = *(float *)(phVar35 + 0xf8);
        fVar38 = (fVar44 * fVar17 * fVar7 - fVar20 * *(float *)(phVar35 + 8) * fVar8) +
                 (fVar13 * fVar16 * fVar48 - fVar19 * *(float *)(phVar35 + 4) * fVar8) +
                 (fVar38 * fVar36 * fVar47 - fVar18 * *(float *)phVar35 * fVar8);
        phVar32 = param_3 + lVar29 + 0x100;
        fVar13 = *(float *)phVar32;
        fVar44 = *(float *)(phVar32 + 4);
        fVar18 = *(float *)(phVar32 + 8);
        fVar46 = (fVar12 * fVar18 * fVar7 - fVar9 * fVar23 * fVar8) +
                 (fVar11 * fVar44 * fVar48 - fVar46 * fVar22 * fVar8) +
                 (fVar10 * fVar13 * fVar47 - fVar42 * fVar21 * fVar8);
        phVar32 = param_3 + lVar29 + 0x50;
        fVar42 = (*(float *)(phVar32 + 8) * fVar18 * fVar7 -
                 *(float *)(phVar35 + 0x38) * fVar23 * fVar8) +
                 (*(float *)(phVar32 + 4) * fVar44 * fVar48 -
                 *(float *)(phVar35 + 0x34) * fVar22 * fVar8) +
                 (*(float *)phVar32 * fVar13 * fVar47 - *(float *)(phVar35 + 0x30) * fVar21 * fVar8)
        ;
        fVar47 = (fVar18 * fVar17 * fVar7 - fVar23 * *(float *)(phVar35 + 8) * fVar8) +
                 (fVar44 * fVar16 * fVar48 - fVar22 * *(float *)(phVar35 + 4) * fVar8) +
                 (fVar13 * fVar36 * fVar47 - fVar21 * *(float *)phVar35 * fVar8);
      }
      else {
        fVar47 = 0.0;
        fVar42 = 0.0;
        fVar46 = 0.0;
        fVar38 = 0.0;
        fVar41 = 0.0;
        fVar45 = 0.0;
        fVar39 = 0.0;
        fVar37 = 0.0;
        fVar40 = 0.0;
      }
      phVar35 = phVar35 + 0x90;
      *(float *)local_f8 = local_e8;
      *(float *)(local_f8 + 4) = local_d8;
      *(float *)(local_f8 + 8) = fVar49;
      *(float *)(local_f8 + 0xc) = fVar50;
      phVar3 = param_6 + lVar29 + 0x10;
      *(float *)phVar3 = fStack_e4;
      *(float *)(phVar3 + 4) = fStack_d4;
      *(float *)(phVar3 + 8) = fVar50;
      *(undefined4 *)(phVar3 + 0xc) = 0;
      phVar3 = param_6 + lVar29 + 0x20;
      *(float *)phVar3 = fVar24;
      *(float *)(phVar3 + 4) = fVar25;
      *(float *)(phVar3 + 8) = fVar51;
      *(float *)(phVar3 + 0xc) = 0.0;
      fVar48 = fStack_5c - (fVar52 * fVar50 + fVar53 * 0.0 + fVar54 * 0.0);
      auVar43._4_4_ = fStack_54 - (fVar58 * local_d8 + fVar59 * fStack_d4 + fVar60 * fVar25);
      auVar43._0_4_ = local_68 - (fVar52 * local_e8 + fVar53 * fStack_e4 + fVar54 * fVar24);
      auVar43._8_4_ = 0;
      auVar43._12_4_ = fVar48;
      auVar43 = maxps(ZEXT416((uint)(fStack_40 -
                                    (fVar55 * fVar49 + fVar56 * fVar50 + fVar57 * fVar51))) << 0x40
                      | auVar43,_DAT_014f92d0);
      phVar3 = param_6 + lVar29 + 0x30;
      *(int *)phVar3 = auVar43._0_4_;
      *(float *)(phVar3 + 4) =
           fStack_64 - (fVar52 * local_d8 + fVar53 * fStack_d4 + fVar54 * fVar25);
      *(float *)(phVar3 + 8) = fStack_60 - (fVar52 * fVar49 + fVar53 * fVar50 + fVar54 * fVar51);
      *(float *)(phVar3 + 0xc) = fVar48;
      auVar5._4_4_ = 0;
      auVar5._0_4_ = local_58 - (fVar58 * local_e8 + fVar59 * fStack_e4 + fVar60 * fVar24);
      auVar5._8_4_ = fStack_50 - (fVar58 * fVar49 + fVar59 * fVar50 + fVar60 * fVar51);
      auVar5._12_4_ = fStack_4c - (fVar58 * fVar50 + fVar59 * 0.0 + fVar60 * 0.0);
      *(undefined1 (*) [16])(param_6 + lVar29 + 0x40) = ZEXT416(auVar43._4_4_) << 0x20 | auVar5;
      auVar6._4_4_ = fStack_44 - (fVar55 * local_d8 + fVar56 * fStack_d4 + fVar57 * fVar25);
      auVar6._0_4_ = local_48 - (fVar55 * local_e8 + fVar56 * fStack_e4 + fVar57 * fVar24);
      auVar6._8_4_ = 0;
      auVar6._12_4_ = fStack_3c - (fVar55 * fVar50 + fVar56 * 0.0 + fVar57 * 0.0);
      *(undefined1 (*) [16])(param_6 + lVar29 + 0x50) = ZEXT416(auVar43._8_4_) << 0x40 | auVar6;
      hkMatrix3f_invertSymmetric(local_f8 + 0x30);
      local_f0 = local_f0 + 1;
      phVar3 = param_6 + lVar29 + 0x30;
      fVar24 = *(float *)phVar3;
      fVar25 = *(float *)(phVar3 + 4);
      fVar49 = *(float *)(phVar3 + 8);
      fVar50 = *(float *)(phVar3 + 0xc);
      phVar3 = param_6 + lVar29 + 0x40;
      fVar51 = *(float *)phVar3;
      fVar56 = *(float *)(phVar3 + 4);
      fVar57 = *(float *)(phVar3 + 8);
      fVar48 = *(float *)(phVar3 + 0xc);
      local_100 = local_100 + 4;
      local_f8 = local_f8 + 0x90;
      phVar3 = param_6 + lVar29 + 0x50;
      fVar55 = *(float *)phVar3;
      fVar7 = *(float *)(phVar3 + 4);
      fVar8 = *(float *)(phVar3 + 8);
      fVar9 = *(float *)(phVar3 + 0xc);
      fVar52 = fVar39 * fVar24 + fVar37 * fVar51 + fVar40 * fVar55;
      fVar53 = fVar39 * fVar25 + fVar37 * fVar56 + fVar40 * fVar7;
      fVar54 = fVar39 * fVar49 + fVar37 * fVar57 + fVar40 * fVar8;
      phVar3 = param_6 + lVar29 + 0x60;
      *(float *)phVar3 = fVar52;
      *(float *)(phVar3 + 4) = fVar53;
      *(float *)(phVar3 + 8) = fVar54;
      *(float *)(phVar3 + 0xc) = fVar39 * fVar50 + fVar37 * fVar48 + fVar40 * fVar9;
      fVar58 = fVar38 * fVar24 + fVar41 * fVar51 + fVar45 * fVar55;
      fVar59 = fVar38 * fVar25 + fVar41 * fVar56 + fVar45 * fVar7;
      fVar60 = fVar38 * fVar49 + fVar41 * fVar57 + fVar45 * fVar8;
      phVar3 = param_6 + lVar29 + 0x70;
      *(float *)phVar3 = fVar58;
      *(float *)(phVar3 + 4) = fVar59;
      *(float *)(phVar3 + 8) = fVar60;
      *(float *)(phVar3 + 0xc) = fVar38 * fVar50 + fVar41 * fVar48 + fVar45 * fVar9;
      fVar55 = fVar47 * fVar24 + fVar42 * fVar51 + fVar46 * fVar55;
      fVar56 = fVar47 * fVar25 + fVar42 * fVar56 + fVar46 * fVar7;
      fVar57 = fVar47 * fVar49 + fVar42 * fVar57 + fVar46 * fVar8;
      phVar3 = param_6 + lVar29 + 0x80;
      *(float *)phVar3 = fVar55;
      *(float *)(phVar3 + 4) = fVar56;
      *(float *)(phVar3 + 8) = fVar57;
      *(float *)(phVar3 + 0xc) = fVar47 * fVar50 + fVar42 * fVar48 + fVar46 * fVar9;
      lVar29 = lVar29 + 0x90;
      if (local_f0 == param_1) break;
      fVar49 = fVar47;
      fVar50 = fVar42;
      fVar51 = fVar46;
      local_e8 = fVar39;
      fStack_e4 = fVar37;
      local_d8 = fVar38;
      fStack_d4 = fVar41;
      fVar24 = fVar40;
      fVar25 = fVar45;
    }
  }
  return;
}

