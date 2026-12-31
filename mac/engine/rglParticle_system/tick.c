// rglParticle_system::tick(float const&, rglMatrix_frame const&)  macOS 0x100a65bf8

/* WARNING: Removing unreachable block (ram,0x000100a66105) */

void FUN_100a65bf8(long param_1,float *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  float *pfVar13;
  size_t sVar14;
  ulong uVar15;
  float *pfVar16;
  undefined8 *puVar17;
  uint uVar18;
  byte bVar19;
  float fVar20;
  float fVar21;
  float extraout_XMM0_Da;
  float extraout_XMM0_Db;
  undefined8 uVar22;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  float fVar23;
  undefined1 auVar24 [12];
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [12];
  undefined1 auVar29 [12];
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined4 uVar50;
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
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar65 [16];
  undefined8 local_148;
  undefined8 local_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined1 local_108 [8];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  long *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [8];
  float fStack_40;
  float fStack_3c;
  float local_34;
  
  bVar19 = 0;
  auVar65 = FUN_1008e15d6(param_3,param_1 + 0x178);
  fVar20 = *(float *)(param_1 + 0x148);
  fVar21 = *(float *)(param_1 + 0x14c);
  fVar23 = *(float *)(param_1 + 0x150);
  fVar41 = (float)*param_3;
  fVar43 = (float)((ulong)*param_3 >> 0x20);
  fVar46 = (float)param_3[2];
  fVar47 = (float)((ulong)param_3[2] >> 0x20);
  fVar42 = (float)param_3[4];
  fVar48 = (float)((ulong)param_3[4] >> 0x20);
  fVar49 = 0.0;
  uVar50 = 0;
  fVar57 = fVar23 * fVar42 + fVar21 * fVar46 + fVar20 * fVar41;
  fVar58 = fVar23 * fVar48 + fVar21 * fVar47 + fVar20 * fVar43;
  fVar59 = 0.0;
  fVar60 = 0.0;
  fVar25 = *(float *)(param_3 + 1);
  fVar27 = *(float *)(param_3 + 3);
  fVar51 = 0.0;
  fVar52 = 0.0;
  fVar53 = 0.0;
  fVar31 = *(float *)(param_3 + 5);
  fVar54 = 0.0;
  fVar55 = 0.0;
  fVar56 = 0.0;
  fVar61 = fVar23 * fVar31 + fVar21 * fVar27 + fVar20 * fVar25;
  fVar63 = 0.0;
  fVar62 = 0.0;
  fVar64 = 0.0;
  fVar20 = *(float *)(param_1 + 0x158);
  fVar21 = *(float *)(param_1 + 0x15c);
  fVar23 = *(float *)(param_1 + 0x160);
  fVar37 = fVar23 * fVar42 + fVar21 * fVar46 + fVar20 * fVar41;
  fVar38 = fVar23 * fVar48 + fVar21 * fVar47 + fVar20 * fVar43;
  fVar39 = 0.0;
  fVar40 = 0.0;
  fVar35 = *(float *)(param_1 + 0x168);
  fVar30 = *(float *)(param_1 + 0x16c);
  fVar26 = *(float *)(param_1 + 0x170);
  fVar36 = 0.0;
  fVar41 = fVar30 * fVar46 + fVar35 * fVar41;
  fVar43 = fVar30 * fVar47 + fVar35 * fVar43;
  uVar44 = 0;
  uVar45 = 0;
  fVar30 = fVar30 * fVar27 + fVar35 * fVar25;
  fVar35 = fVar26 * fVar31 + fVar30;
  *(ulong *)(param_1 + 0x108) = CONCAT44(fVar58,fVar57);
  *(ulong *)(param_1 + 0x110) = (ulong)(uint)fVar61;
  *(ulong *)(param_1 + 0x118) = CONCAT44(fVar38,fVar37);
  *(ulong *)(param_1 + 0x120) = (ulong)(uint)(fVar23 * fVar31 + fVar21 * fVar27 + fVar20 * fVar25);
  *(ulong *)(param_1 + 0x128) = CONCAT44(fVar26 * fVar48 + fVar43,fVar26 * fVar42 + fVar41);
  *(ulong *)(param_1 + 0x130) = (ulong)(uint)fVar35;
  *(undefined1 (*) [16])(param_1 + 0x138) = auVar65;
  local_d0 = (long *)(param_1 + 0x18);
  pfVar13 = *(float **)(param_1 + 0x18);
  if (pfVar13 == *(float **)(param_1 + 0x20)) {
    fVar20 = 0.0;
    pfVar16 = pfVar13;
  }
  else {
    fVar35 = 0.0;
    pfVar16 = pfVar13 + 0xc;
    do {
      pfVar13 = pfVar16;
      fVar20 = *(float *)(param_1 + 0xe8);
      fVar21 = *(float *)(param_1 + 0xdc);
      fVar23 = *param_2;
      fVar25 = pfVar13[4] + fVar23 * *(float *)(param_1 + 0xd8) * fVar20;
      fVar26 = pfVar13[6] + fVar23 * *(float *)(param_1 + 0xe0) * fVar20;
      pfVar13[4] = fVar25;
      fVar20 = fVar20 * fVar21 * fVar23 + pfVar13[5];
      pfVar13[5] = fVar20;
      pfVar13[6] = fVar26;
      fVar21 = fVar35;
      if (0.01 < *(float *)(param_1 + 0x34)) {
        local_48._0_4_ = fVar35;
        local_148 = *(undefined8 *)pfVar13;
        local_140 = *(undefined8 *)(pfVar13 + 2);
        local_68 = CONCAT44(local_68._4_4_,*(float *)(param_1 + 0x30));
        local_58 = CONCAT44(local_58._4_4_,*(float *)(param_1 + 0x30) * 0.2);
        fVar20 = (float)_fmodf((float)(long)(&DAT_101843d90)[*(int *)(param_1 + 0x1cc)] / 100000.0);
        local_140 = CONCAT44(local_140._4_4_,fVar20 * (float)local_58 + (float)local_140);
        FUN_1009066a9(&local_148,&local_b0);
        if ((*(byte *)(param_1 + 0xfe) & 1) == 0) {
          fVar20 = SUB84(local_a8,0);
        }
        else {
          local_a8 = (undefined8 *)((ulong)local_a8 & 0xffffffff00000000);
          fVar20 = 0.0;
        }
        fVar21 = *(float *)(param_1 + 0x34) * *param_2;
        fVar25 = pfVar13[4] + (float)local_b0 * fVar21;
        fVar26 = pfVar13[6] + fVar20 * fVar21;
        pfVar13[4] = fVar25;
        fVar20 = fVar21 * local_b0._4_4_ + pfVar13[5];
        pfVar13[5] = fVar20;
        pfVar13[6] = fVar26;
        fVar21 = (float)local_48._0_4_;
      }
      fVar30 = 0.01;
      fVar23 = *(float *)(param_1 + 0x38) * *param_2;
      auVar28 = ZEXT812(0x3f800000);
      if (fVar23 <= auVar28._0_4_) {
        auVar28._4_8_ = auVar28._4_8_;
        auVar28._0_4_ = fVar23;
      }
      fVar35 = 1.0 - auVar28._0_4_;
      pfVar13[4] = fVar35 * fVar25;
      pfVar13[5] = fVar35 * fVar20;
      pfVar13[6] = fVar35 * fVar26;
      fVar23 = *param_2;
      fVar25 = *pfVar13 + fVar23 * fVar35 * fVar25;
      fVar36 = pfVar13[2] + fVar23 * fVar35 * fVar26;
      *pfVar13 = fVar25;
      fVar20 = fVar35 * fVar20 * fVar23 + pfVar13[1];
      pfVar13[1] = fVar20;
      pfVar13[2] = fVar36;
      fVar23 = *(float *)(param_1 + 0x1c8) * *param_2;
      auVar29 = ZEXT812(0x3f800000);
      if (fVar23 <= auVar29._0_4_) {
        auVar29._4_8_ = auVar29._4_8_;
        auVar29._0_4_ = fVar23;
      }
      fVar23 = (1.0 - auVar29._0_4_) * pfVar13[0xb];
      pfVar13[0xb] = fVar23;
      pfVar13[10] = fVar23 * *param_2 + pfVar13[10];
      pfVar13[8] = *param_2 / *(float *)(param_1 + 0xb4) + pfVar13[8];
      fVar20 = fVar20 - *(float *)(param_1 + 0x13c);
      fVar25 = fVar25 - *(float *)(param_1 + 0x138);
      fVar36 = fVar36 - *(float *)(param_1 + 0x140);
      fVar36 = fVar36 * fVar36;
      fVar35 = fVar36 + fVar20 * fVar20 + fVar25 * fVar25;
      if (fVar35 <= fVar21) {
        fVar35 = fVar21;
      }
      pfVar16 = pfVar13 + 0x19;
    } while (pfVar13 + 0xd != *(float **)(param_1 + 0x20));
    pfVar13 = pfVar13 + 0xd;
    pfVar16 = (float *)*local_d0;
    fVar20 = fVar35;
  }
  plVar5 = local_d0;
  fVar21 = 0.0;
  *(float *)(param_1 + 0x1c0) = SQRT(fVar20);
  iVar6 = (int)((ulong)((long)pfVar13 - (long)pfVar16) >> 2) * -0x3d70a3d7;
  if (0 < iVar6) {
    iVar11 = 0;
    while( true ) {
      if (1.0 <= pfVar16[(long)iVar11 * 0x19 + 0x14]) {
        iVar6 = iVar6 + -1;
        pfVar13 = pfVar16 + (long)iVar6 * 0x19;
        pfVar16 = pfVar16 + (long)iVar11 * 0x19;
        for (lVar12 = 0x19; lVar12 != 0; lVar12 = lVar12 + -1) {
          *pfVar16 = *pfVar13;
          pfVar13 = pfVar13 + (ulong)bVar19 * -2 + 1;
          pfVar16 = pfVar16 + (ulong)bVar19 * -2 + 1;
        }
      }
      else {
        iVar11 = iVar11 + 1;
      }
      if (iVar6 <= iVar11) break;
      pfVar16 = (float *)*local_d0;
    }
    pfVar16 = *(float **)(param_1 + 0x18);
    pfVar13 = *(float **)(param_1 + 0x20);
  }
  if (((ulong)(long)iVar6 < (ulong)(((long)pfVar13 - (long)pfVar16 >> 2) * -0x70a3d70a3d70a3d7)) &&
     (pfVar16 + (long)iVar6 * 0x19 != pfVar13)) {
    *(float **)(param_1 + 0x20) = pfVar16 + (long)iVar6 * 0x19;
  }
  uVar34 = 0;
  uVar33 = 0;
  uVar32 = 0;
  if (0 < *(int *)(param_1 + 0x1b0)) {
    fVar20 = ((float)*(int *)(param_1 + 0x1b0) + 10.0) / ((float)*(int *)(param_1 + 0x1b4) + 10.0);
    auVar24 = ZEXT812(0x3f800000);
    if (fVar20 <= auVar24._0_4_) {
      auVar24._4_8_ = auVar24._4_8_;
      auVar24._0_4_ = fVar20;
    }
    fVar20 = (float)(~-(uint)(fVar20 < 0.0) & auVar24._0_4_) * *(float *)(param_1 + 0x1ac) *
             *param_2 + *(float *)(param_1 + 0x1b8);
    *(float *)(param_1 + 0x1b8) = fVar20;
    fVar23 = fVar21;
    while( true ) {
      uVar9 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar7 = uVar9 * 0x343fd + 0x269ec3;
      fVar25 = (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
               (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      DAT_1012c4b10 = uVar7;
      if ((fVar20 <= fVar25) || (*(int *)(param_1 + 0x1b0) < 1)) break;
      fVar20 = fVar20 - fVar25;
      *(float *)(param_1 + 0x1b8) = fVar20;
      uVar9 = *(int *)(param_1 + 0x1b0) - 1;
      *(uint *)(param_1 + 0x1b0) = uVar9;
      if ((DAT_101465168 != 0) || ((uVar9 == (uVar9 / 3) * 3 && (DAT_1014b3708 != 0)))) {
        if (*(int *)(param_1 + 0x104) == 0) {
          uVar7 = uVar7 * 0x343fd + 0x269ec3;
          fVar20 = (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
          fVar20 = fVar20 + fVar20;
          uVar7 = uVar7 * 0x343fd + 0x269ec3;
          fVar21 = (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
          fVar21 = fVar21 + fVar21;
          uVar9 = uVar7 * 0x343fd + 0x269ec3;
          fVar23 = (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
          fVar23 = fVar23 + fVar23;
          fVar25 = *(float *)(param_1 + 0x188) * fVar20;
          fVar26 = *(float *)(param_1 + 0x18c) * fVar21;
          fVar43 = 0.0;
          uVar44 = 0;
          uVar45 = 0;
          fVar42 = *(float *)(param_1 + 400) * fVar23;
          uVar22 = *(undefined8 *)(param_1 + 0x108);
          fVar35 = (float)uVar22;
          fVar36 = (float)((ulong)uVar22 >> 0x20);
          uVar2 = *(undefined8 *)(param_1 + 0x110);
          fVar27 = (float)uVar2;
          local_58 = *(undefined8 *)(param_1 + 0x118);
          fVar31 = (float)local_58;
          fVar54 = (float)((ulong)local_58 >> 0x20);
          uVar3 = *(undefined8 *)(param_1 + 0x120);
          fVar57 = (float)uVar3;
          fVar58 = (float)((ulong)uVar3 >> 0x20);
          local_48 = *(undefined1 (*) [8])(param_1 + 0x128);
          fVar37 = (float)((ulong)local_48 >> 0x20);
          uVar4 = *(undefined8 *)(param_1 + 0x130);
          fVar30 = (float)uVar4;
          uVar32 = (undefined4)((ulong)uVar4 >> 0x20);
          uStack_50 = 0;
          uStack_60 = 0;
          fVar59 = 0.0;
          fVar60 = 0.0;
          uVar33 = 0;
          uVar34 = 0;
          local_138 = *(float *)(param_1 + 0x138);
          fStack_134 = *(float *)(param_1 + 0x13c);
          fStack_130 = 0.0;
          fStack_12c = 0.0;
          fVar41 = fVar42 * fVar30 + fVar26 * fVar57 + fVar25 * fVar27 + *(float *)(param_1 + 0x140)
          ;
          uVar7 = *(uint *)(param_1 + 0xfc);
          if ((uVar7 & 0x20) != 0) {
            fVar41 = *(float *)(param_1 + 0x100);
          }
          _fStack_40 = 0;
          fVar51 = *(float *)(param_1 + 0x1a8);
          fVar61 = fVar20 * fVar51 + *(float *)(param_1 + 0x198);
          local_128 = fVar21 * fVar51 + *(float *)(param_1 + 0x19c);
          fVar20 = fVar23 * fVar51 + *(float *)(param_1 + 0x1a0);
          if ((uVar7 & 0x10) == 0) {
            fVar23 = local_128 * fVar31;
            fVar21 = fVar20 * SUB84(local_48,0);
            fVar38 = fVar20 * fVar37 + local_128 * fVar54 + fVar61 * fVar36;
            fVar39 = fVar49 * 0.0 + fVar39 * 0.0 + 0.0;
            fVar20 = fVar20 * fVar30 + fVar57 * local_128 + fVar27 * fVar61;
            local_128 = fVar38;
            fVar40 = fVar39;
            fVar61 = fVar21 + fVar23 + fVar61 * fVar35;
          }
          fVar23 = 0.0;
          fVar21 = 0.0;
          local_c8._0_4_ = fVar25 * fVar35 + fVar26 * fVar31 + fVar42 * SUB84(local_48,0);
          local_c8._4_4_ = fVar25 * fVar36 + fVar26 * fVar54 + fVar42 * fVar37;
          uStack_c0 = 0;
          uVar9 = uVar9 * 0x343fd + 0x269ec3;
          uVar18 = uVar9 * 0x343fd + 0x269ec3;
          fVar42 = (float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                   (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
          fVar61 = fVar61 * fVar42;
          fVar62 = 0.0;
          local_128 = local_128 * fVar42;
          fVar42 = fVar42 * fVar20;
          fVar37 = 0.0;
          uStack_50._0_4_ = 0.0;
          uStack_50._4_4_ = 0.0;
          local_68._4_4_ = (float)((ulong)uVar2 >> 0x20);
          fVar51 = local_68._4_4_;
          fVar55 = (float)uStack_50;
          fVar56 = uStack_50._4_4_;
          fStack_124 = fVar38;
          fStack_120 = fVar39;
          fStack_11c = fVar40;
          local_68 = uVar2;
          if ((uVar7 & 0x1000) == 0) {
            uStack_60._0_4_ = 0.0;
            uStack_60._4_4_ = 0.0;
            fVar52 = (float)uStack_60;
            fVar53 = uStack_60._4_4_;
          }
          else {
            uStack_60._0_4_ = 0.0;
            uStack_60._4_4_ = 0.0;
            fVar52 = (float)uStack_60;
            fVar53 = uStack_60._4_4_;
            if ((uVar7 & 0xf00) == 0) {
              uVar9 = uVar18 * 0x343fd + 0x269ec3;
              fVar21 = ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
              _local_108 = ZEXT416((uint)fVar41);
              uStack_80 = 0;
              uStack_f0 = 0;
              fStack_e4 = 0.0;
              fStack_e0 = 0.0;
              fStack_dc = 0.0;
              uStack_70 = 0;
              DAT_1012c4b10 = uVar18;
              local_118 = fVar20;
              fStack_114 = fVar48;
              fStack_110 = fVar49;
              uStack_10c = uVar50;
              local_f8 = uVar22;
              local_e8 = fVar61;
              local_88 = uVar4;
              local_78 = uVar3;
              local_34 = fVar42;
              ___sincosf_stret(fVar21 + fVar21);
              fVar60 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
              fVar59 = (float)extraout_XMM0_Qb;
              fVar31 = extraout_XMM0_Da * (float)local_48._0_4_ + extraout_XMM0_Db * (float)local_58
              ;
              fVar26 = extraout_XMM0_Da * (float)local_48._4_4_ + extraout_XMM0_Db * local_58._4_4_;
              fVar41 = fVar59 * fStack_40 + fVar60 * (float)uStack_50;
              fVar42 = fVar59 * fStack_3c + fVar60 * uStack_50._4_4_;
              fVar30 = extraout_XMM0_Da * (float)local_88 + extraout_XMM0_Db * (float)local_78;
              local_48._4_4_ =
                   (float)local_48._4_4_ * extraout_XMM0_Db - extraout_XMM0_Da * local_58._4_4_;
              local_48._0_4_ =
                   (float)local_48._0_4_ * extraout_XMM0_Db - extraout_XMM0_Da * (float)local_58;
              fStack_40 = fStack_40 * fVar60 - fVar59 * (float)uStack_50;
              fStack_3c = fStack_3c * fVar60 - fVar59 * uStack_50._4_4_;
              local_58 = CONCAT44(extraout_XMM0_Db,
                                  extraout_XMM0_Db * (float)local_88 -
                                  extraout_XMM0_Da * (float)local_78);
              uStack_50 = CONCAT44(fVar60,fVar60);
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              fVar20 = ((float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
              uVar22 = ___sincosf_stret(fVar20 + fVar20);
              fVar20 = (float)uVar22;
              fVar21 = (float)((ulong)uVar22 >> 0x20);
              fVar23 = (float)extraout_XMM0_Qb_00;
              fVar25 = (float)((ulong)extraout_XMM0_Qb_00 >> 0x20);
              fVar27 = fVar20 * (float)local_58;
              fVar35 = (float)local_58 * fVar21;
              local_58 = CONCAT44(fVar21 * local_f8._4_4_ - fVar20 * (float)local_48._4_4_,
                                  fVar21 * (float)local_f8 - fVar20 * (float)local_48._0_4_);
              uStack_50 = CONCAT44(fVar25 * uStack_f0._4_4_ - fVar23 * fStack_3c,
                                   fVar25 * (float)uStack_f0 - fVar23 * fStack_40);
              local_78 = CONCAT44(fVar21,fVar21 * (float)local_68 - fVar27);
              uStack_70 = CONCAT44(fVar25,fVar25);
              local_48._0_4_ = (float)local_48._0_4_ * fVar21 + fVar20 * (float)local_f8;
              local_48._4_4_ = (float)local_48._4_4_ * fVar21 + fVar20 * local_f8._4_4_;
              fStack_40 = fStack_40 * fVar25 + fVar23 * (float)uStack_f0;
              fStack_3c = fStack_3c * fVar25 + fVar23 * uStack_f0._4_4_;
              local_88 = CONCAT44(fVar21,fVar20 * (float)local_68 + fVar35);
              uVar18 = uVar9 * 0x343fd + 0x269ec3;
              fVar20 = ((float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
              DAT_1012c4b10 = uVar18;
              uStack_80 = extraout_XMM0_Qb_00;
              uVar22 = ___sincosf_stret(fVar20 + fVar20);
              fVar20 = (float)uVar22;
              fVar51 = (float)((ulong)uVar22 >> 0x20);
              fVar52 = (float)extraout_XMM0_Qb_01;
              fVar53 = (float)((ulong)extraout_XMM0_Qb_01 >> 0x20);
              fVar35 = fVar20 * fVar31 + fVar51 * (float)local_58;
              fVar36 = fVar20 * fVar26 + fVar51 * local_58._4_4_;
              fVar21 = fVar52 * fVar41 + fVar53 * (float)uStack_50;
              fVar23 = fVar52 * fVar42 + fVar53 * uStack_50._4_4_;
              fVar27 = fVar20 * fVar30 + fVar51 * (float)local_78;
              fVar31 = fVar31 * fVar51 - (float)local_58 * fVar20;
              fVar54 = fVar26 * fVar51 - local_58._4_4_ * fVar20;
              fVar55 = fVar41 * fVar53 - (float)uStack_50 * fVar52;
              fVar56 = fVar42 * fVar53 - uStack_50._4_4_ * fVar52;
              fVar57 = fVar30 * fVar51 - (float)local_78 * fVar20;
              fVar42 = local_34;
              fVar30 = (float)local_88;
              uVar32 = local_88._4_4_;
              uVar33 = (undefined4)uStack_80;
              uVar34 = uStack_80._4_4_;
              fVar41 = (float)local_108._0_4_;
              fVar43 = (float)local_108._4_4_;
              uVar44 = uStack_100;
              uVar45 = uStack_fc;
              fVar48 = fStack_114;
              fVar49 = fStack_110;
              uVar50 = uStack_10c;
              fVar58 = extraout_XMM0_Db;
              fVar61 = local_e8;
              fVar62 = fStack_e4;
            }
            uVar18 = uVar18 * 0x343fd + 0x269ec3;
            fVar37 = ((float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
            fVar37 = fVar37 + fVar37;
          }
          fVar40 = 0.0;
          fVar39 = 0.0;
          fVar38 = 0.0;
          local_138 = local_138 + (float)local_c8;
          fStack_134 = fStack_134 + local_c8._4_4_;
          fStack_130 = fStack_130 + (float)uStack_c0;
          fStack_12c = fStack_12c + uStack_c0._4_4_;
          DAT_1012c4b10 = uVar18 * 0x343fd + 0x269ec3;
          fVar20 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
          fVar20 = (fVar20 + fVar20 + -1.0) * *(float *)(param_1 + 0x1c4);
          fVar63 = local_128;
          fVar64 = fStack_124;
          local_128 = fVar20;
          if ((uVar7 & 0x2000) == 0) {
            local_c8 = 0x3f800000;
            uStack_c0 = 0;
          }
          else {
            uVar7 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            DAT_1012c4b10 = uVar7 * 0x343fd + 0x269ec3;
            fVar20 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
            uVar7 = -(uint)(0.5 < (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
            local_c8 = (ulong)(uint)((float)(~uVar7 & (uint)(fVar20 * 0.6) |
                                            (uint)(fVar20 * -0.4) & uVar7) + 1.0);
            uStack_c0 = 0;
          }
        }
        puVar10 = *(undefined8 **)(param_1 + 0x20);
        if (puVar10 == *(undefined8 **)(param_1 + 0x28)) {
          lVar12 = ((long)puVar10 - *plVar5 >> 2) * -0x70a3d70a3d70a3d7;
          uVar1 = lVar12 + 1;
          if (0x28f5c28f5c28f5c < uVar1) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_58 = CONCAT44(fVar54,fVar31);
          uStack_50 = CONCAT44(fVar56,fVar55);
          local_78 = CONCAT44(fVar58,fVar57);
          uStack_70 = CONCAT44(fVar60,fVar59);
          local_68 = CONCAT44(fVar51,fVar27);
          uStack_60 = CONCAT44(fVar53,fVar52);
          local_f8 = CONCAT44(fVar36,fVar35);
          uStack_f0 = CONCAT44(fVar23,fVar21);
          local_88 = CONCAT44(uVar32,fVar30);
          uStack_80 = CONCAT44(uVar34,uVar33);
          local_108._4_4_ = fVar43;
          local_108._0_4_ = fVar41;
          uStack_100 = uVar44;
          uStack_fc = uVar45;
          lVar8 = (long)*(undefined8 **)(param_1 + 0x28) - *plVar5 >> 2;
          uVar15 = 0x28f5c28f5c28f5c;
          if (((ulong)(lVar8 * -0x70a3d70a3d70a3d7) < 0x147ae147ae147ae) &&
             (uVar15 = lVar8 * 0x1eb851eb851eb852, uVar15 < uVar1)) {
            uVar15 = uVar1;
          }
          local_118 = fVar42;
          fStack_114 = fVar48;
          fStack_110 = fVar49;
          uStack_10c = uVar50;
          local_e8 = fVar61;
          fStack_e4 = fVar63;
          fStack_e0 = fVar62;
          fStack_dc = fVar64;
          local_34 = fVar37;
          FUN_10091211c(&local_b0,uVar15,lVar12,param_1 + 0x28);
          *puStack_a0 = local_f8;
          puStack_a0[1] = local_68;
          puStack_a0[2] = local_58;
          puStack_a0[3] = local_78;
          puStack_a0[4] = local_48;
          puStack_a0[5] = local_88;
          puStack_a0[6] = CONCAT44(fStack_134,local_138);
          puStack_a0[7] = local_108;
          puStack_a0[8] = CONCAT44(fStack_e4,local_e8);
          puStack_a0[9] = CONCAT44(fStack_114,local_118);
          *(undefined4 *)(puStack_a0 + 10) = 0;
          *(float *)(puStack_a0 + 0xb) = local_34;
          *(float *)((long)puStack_a0 + 0x5c) = local_128;
          *(float *)(puStack_a0 + 0xc) = (float)local_c8;
          puStack_a0 = (undefined8 *)((long)puStack_a0 + 100);
          puVar10 = *(undefined8 **)(param_1 + 0x18);
          puVar17 = *(undefined8 **)(param_1 + 0x20);
          sVar14 = (long)puVar17 - (long)puVar10;
          lVar12 = SUB168(SEXT816((long)sVar14) * SEXT816(0x5c28f5c28f5c28f5),8) - sVar14;
          local_a8 = (undefined8 *)(((lVar12 >> 6) - (lVar12 >> 0x3f)) * 100 + (long)local_a8);
          if (0 < (long)sVar14) {
            _memcpy(local_a8,puVar10,sVar14);
            puVar10 = *(undefined8 **)(param_1 + 0x18);
            puVar17 = *(undefined8 **)(param_1 + 0x20);
          }
          *(undefined8 **)(param_1 + 0x18) = local_a8;
          *(undefined8 **)(param_1 + 0x20) = puStack_a0;
          uVar22 = *(undefined8 *)(param_1 + 0x28);
          *(undefined8 *)(param_1 + 0x28) = local_98;
          puStack_a0 = puVar17;
          if (puVar17 != puVar10) {
            puStack_a0 = (undefined8 *)
                         (~((ulong)((long)puVar17 + (-100 - (long)puVar10)) / 100) * 100 +
                         (long)puVar17);
          }
          local_b0 = puVar10;
          local_a8 = puVar10;
          local_98 = uVar22;
          if (puVar10 != (undefined8 *)0x0) {
            operator_delete(puVar10);
          }
          fVar38 = 0.0;
          fVar39 = 0.0;
          fVar40 = 0.0;
          fVar30 = (float)local_88;
          uVar32 = local_88._4_4_;
          uVar33 = (undefined4)uStack_80;
          uVar34 = uStack_80._4_4_;
          fVar35 = (float)local_f8;
          fVar36 = local_f8._4_4_;
          fVar21 = (float)uStack_f0;
          fVar23 = uStack_f0._4_4_;
          fVar37 = local_34;
          fVar41 = (float)local_108._0_4_;
          fVar43 = (float)local_108._4_4_;
          uVar44 = uStack_100;
          uVar45 = uStack_fc;
          fVar42 = local_118;
          fVar48 = fStack_114;
          fVar49 = fStack_110;
          uVar50 = uStack_10c;
          fVar27 = (float)local_68;
          fVar51 = local_68._4_4_;
          fVar52 = (float)uStack_60;
          fVar53 = uStack_60._4_4_;
          fVar31 = (float)local_58;
          fVar54 = local_58._4_4_;
          fVar55 = (float)uStack_50;
          fVar56 = uStack_50._4_4_;
          fVar57 = (float)local_78;
          fVar58 = local_78._4_4_;
          fVar59 = (float)uStack_70;
          fVar60 = uStack_70._4_4_;
          fVar61 = local_e8;
          fVar63 = fStack_e4;
          fVar62 = fStack_e0;
          fVar64 = fStack_dc;
        }
        else {
          *puVar10 = CONCAT44(fVar36,fVar35);
          puVar10[1] = CONCAT44(fVar51,fVar27);
          puVar10[2] = CONCAT44(fVar54,fVar31);
          puVar10[3] = CONCAT44(fVar58,fVar57);
          puVar10[4] = local_48;
          puVar10[5] = CONCAT44(uVar32,fVar30);
          puVar10[6] = CONCAT44(fStack_134,local_138);
          puVar10[7] = CONCAT44(fVar43,fVar41);
          *(float *)(puVar10 + 8) = fVar61;
          *(float *)((long)puVar10 + 0x44) = fVar63;
          puVar10[9] = CONCAT44(fVar48,fVar42);
          *(undefined4 *)(puVar10 + 10) = 0;
          *(float *)(puVar10 + 0xb) = fVar37;
          *(float *)((long)puVar10 + 0x5c) = local_128;
          *(float *)(puVar10 + 0xc) = (float)local_c8;
          *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 100;
        }
        fVar20 = *(float *)(param_1 + 0x1b8);
      }
    }
  }
  return;
}

