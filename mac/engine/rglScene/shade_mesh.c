// rglScene::shade_mesh(rglMesh*, rglMatrix_frame const&, int)  macOS 0x1009018f4

void FUN_1009018f4(long param_1,long param_2,undefined8 *param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  ulong uVar15;
  float *pfVar16;
  uint *puVar17;
  long lVar18;
  long lVar19;
  uint *puVar20;
  byte bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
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
  float fVar41;
  float fVar42;
  two_doubles tVar43;
  float local_1e8;
  float local_1d8;
  float fStack_1d4;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  float local_178;
  float fStack_174;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_148 [16];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  float local_100;
  float local_fc;
  float local_f8;
  long local_f0;
  undefined1 local_e8 [16];
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [8];
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float local_88;
  undefined1 auStack_84 [12];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  long local_60;
  uint local_54;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  byte local_31;
  
  local_50 = param_4;
  FUN_1008d8058(param_2);
  tVar43 = FUN_1008e15d6(param_3,(float *)(param_2 + 0x2a8));
  bVar21 = DAT_102822d78;
  fVar22 = *(float *)(param_2 + 0x278);
  fVar24 = *(float *)(param_2 + 0x27c);
  local_1a8 = ZEXT416(*(uint *)(param_2 + 0x280));
  uVar1 = *param_3;
  fVar34 = (float)uVar1;
  fVar36 = (float)((ulong)uVar1 >> 0x20);
  uVar2 = param_3[2];
  local_158._0_4_ = (float)uVar2;
  local_158._4_4_ = (float)((ulong)uVar2 >> 0x20);
  uStack_150._0_4_ = 0.0;
  uStack_150._4_4_ = 0.0;
  uVar3 = param_3[4];
  local_118._0_4_ = (float)uVar3;
  local_118._4_4_ = (float)((ulong)uVar3 >> 0x20);
  local_168 = *(float *)(param_3 + 1);
  fVar30 = *(float *)(param_3 + 3);
  fVar42 = *(float *)(param_3 + 5);
  fVar31 = *(float *)(param_2 + 0x288);
  fVar25 = *(float *)(param_2 + 0x298);
  fVar32 = *(float *)(param_2 + 0x29c);
  fVar27 = *(float *)(param_2 + 0x2a0);
  lVar19 = *(long *)(*(long *)(param_2 + 0x150) + 0x168);
  local_54 = *(uint *)(lVar19 + 0x324) & 0x1f;
  fVar29 = *(float *)(param_2 + 0x28c);
  local_198 = ZEXT416(*(uint *)(param_2 + 0x290));
  if (local_54 == 0x18) {
    uVar15 = CONCAT71((int7)((ulong)lVar19 >> 8),*(undefined1 *)(lVar19 + 0xac)) &
             0xffffffffffffff40;
    local_98 = (float)CONCAT71((int7)(uVar15 >> 8),(byte)uVar15 >> 6);
  }
  else {
    local_98 = 0.0;
  }
  fVar28 = fVar32 * fVar30 + fVar25 * local_168 + fVar27 * fVar42;
  local_178 = fVar32 * (float)local_158 + fVar25 * fVar34 + fVar27 * (float)local_118;
  fStack_174 = fVar32 * local_158._4_4_ + fVar25 * fVar36 + fVar27 * local_118._4_4_;
  uStack_170._0_4_ = 0.0;
  uStack_170._4_4_ = 0.0;
  local_a8 = *(undefined8 *)(param_1 + 0xa0);
  local_d8 = *(undefined8 *)(param_1 + 0xa8);
  uStack_d0 = 0;
  uStack_a0 = 0;
  local_1d8 = tVar43.low._0_4_;
  local_1e8 = tVar43.high._0_4_;
  local_60 = param_2;
  local_88 = fVar42;
  if ((*(byte *)(*(long *)(param_2 + 0x150) + 0xb0) & 0x40) == 0) {
    local_31 = SUB41(local_98,0) ^ 1;
    local_188 = ZEXT416((uint)fVar28);
    uStack_170 = 0;
    fVar42 = 0.0;
    fVar25 = 0.0;
    fVar32 = 0.0;
    fVar27 = 0.0;
    fVar33 = 0.0;
    fVar37 = 0.0;
    fVar38 = 0.0;
    fVar39 = 0.0;
    local_f0 = param_1;
    if ((DAT_102822d78 == 0) && (local_31 == 0)) {
      local_a8._4_4_ = (float)((ulong)local_a8 >> 0x20);
      local_c8 = local_a8._4_4_;
      uStack_c4 = local_a8._4_4_;
      uStack_c0 = 0;
      uStack_bc = 0;
      local_1b8 = ZEXT416((uint)fVar24);
      uStack_110 = 0;
      local_e8._0_4_ = fVar30;
      _local_b8 = ZEXT416((uint)fVar31);
      uStack_150 = 0;
      local_148 = ZEXT416((uint)fVar22);
      uStack_130 = 0;
      local_128 = ZEXT416((uint)fVar29);
      local_158 = uVar2;
      local_138 = uVar1;
      local_118 = uVar3;
      uVar9 = (float)local_a8;
      local_4c = (float)_powf(uVar9,0x3ee8ba2e);
      local_c8 = (float)_powf(local_c8,0x3ee8ba2e);
      fVar22 = (float)_powf((float)local_d8,0x3ee8ba2e);
      uVar10 = (uint)(long)(local_4c * 256.0);
      if (0xfe < uVar10) {
        uVar10 = 0xff;
      }
      uVar11 = (uint)(long)(local_c8 * 256.0);
      if (0xfe < uVar11) {
        uVar11 = 0xff;
      }
      uVar14 = (uint)(long)(fVar22 * 256.0);
      uVar12 = 0xff;
      if (uVar14 < 0xff) {
        uVar12 = uVar14;
      }
      *(uint *)(local_60 + 0x164) = uVar12 | uVar10 << 0x10 | uVar11 << 8 | 0xff000000;
      fVar28 = (float)local_188._0_4_;
      fVar22 = (float)local_148._0_4_;
      fVar42 = (float)local_148._8_4_;
      fVar29 = (float)local_128._0_4_;
      fVar25 = (float)local_128._8_4_;
      fVar34 = (float)local_138;
      fVar36 = local_138._4_4_;
      fVar32 = (float)uStack_130;
      fVar27 = uStack_130._4_4_;
      fVar24 = (float)local_1b8._0_4_;
      fVar33 = (float)local_1b8._8_4_;
      fVar37 = (float)uStack_110;
      fVar38 = uStack_110._4_4_;
      fVar30 = (float)local_e8._0_4_;
      fVar31 = (float)local_b8._0_4_;
      fVar39 = fStack_b0;
    }
    fVar7 = fStack_174;
    fVar6 = local_178;
    lVar19 = *(long *)(local_60 + 0x1b8);
    uVar15 = (*(long *)(local_60 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7;
    if (0 < (int)uVar15) {
      fVar40 = (float)local_1a8._0_4_ * (float)local_118 +
               fVar24 * (float)local_158 + fVar22 * fVar34;
      fVar41 = (float)local_1a8._0_4_ * local_118._4_4_ + fVar24 * local_158._4_4_ + fVar22 * fVar36
      ;
      fStack_160 = (float)local_1a8._8_4_ * fVar37 + fVar33 * (float)uStack_150 + fVar42 * fVar32;
      fStack_15c = (float)local_1a8._8_4_ * fVar38 + fVar33 * uStack_150._4_4_ + fVar42 * fVar27;
      fVar34 = (float)local_198._0_4_ * (float)local_118 +
               fVar29 * (float)local_158 + fVar31 * fVar34;
      fVar36 = (float)local_198._0_4_ * local_118._4_4_ + fVar29 * local_158._4_4_ + fVar31 * fVar36
      ;
      uStack_150._0_4_ =
           (float)local_198._8_4_ * fVar37 + fVar25 * (float)uStack_150 + fVar39 * fVar32;
      uStack_150._4_4_ =
           (float)local_198._8_4_ * fVar38 + fVar25 * uStack_150._4_4_ + fVar39 * fVar27;
      fVar25 = (float)local_1a8._0_4_ * local_88 + fVar24 * fVar30 + fVar22 * local_168;
      fVar31 = (float)local_198._0_4_ * local_88 + fVar29 * fVar30 + fVar31 * local_168;
      local_148[0] = local_54 == 0x18 | SUB41(local_98,0);
      local_128[0] = local_54 != 0x18 | SUB41(local_98,0);
      fVar22 = local_a8._4_4_;
      local_c8 = (float)(local_50 | 2);
      local_4c = (float)(local_50 | 4);
      local_1a8._0_4_ = fVar25;
      local_198._0_4_ = fVar31;
      local_118 = 0;
      lVar18 = 0x44;
      fVar24 = (float)uStack_170;
      fVar30 = uStack_170._4_4_;
      fVar42 = fVar28;
      uVar15 = uVar15 & 0xffffffff;
      local_168 = fVar40;
      fStack_164 = fVar41;
      local_158._0_4_ = fVar34;
      local_158._4_4_ = fVar36;
      do {
        lVar8 = local_f0;
        fVar32 = 1.0;
        if (local_98._0_1_ != '\0') {
          fVar32 = (float)*(byte *)(lVar19 + -8 + lVar18) / 255.0;
        }
        local_1b8._0_8_ = uVar15 - 1;
        uVar15 = (ulong)*(ushort *)(lVar19 + -0xc + lVar18);
        lVar4 = *(long *)(local_60 + 0x1e8);
        fVar27 = *(float *)(lVar4 + uVar15 * 0x18);
        fVar29 = *(float *)(lVar4 + 4 + uVar15 * 0x18);
        fVar33 = *(float *)(lVar4 + 8 + uVar15 * 0x18);
        fStack_1d4 = tVar43.low._4_4_;
        fVar23 = fVar33 * local_178 + fVar29 * (float)local_158 + fVar27 * local_168 + local_1d8;
        fVar26 = fVar33 * fVar42 + fVar29 * (float)local_198._0_4_ + fVar27 * (float)local_1a8._0_4_
                 + local_1e8;
        fVar37 = *(float *)(lVar19 + -0x44 + lVar18);
        fVar38 = *(float *)(lVar19 + -0x40 + lVar18);
        fVar39 = *(float *)(lVar19 + -0x3c + lVar18);
        fVar35 = fVar39 * local_178 + fVar38 * (float)local_158 + fVar37 * local_168;
        fVar42 = fVar39 * fVar42 + fVar38 * (float)local_198._0_4_ + fVar37 * (float)local_1a8._0_4_
        ;
        if ((bVar21 & 1) == 0) {
          pfVar16 = &local_100;
          pfVar13 = &local_48;
        }
        else {
          local_e8 = ZEXT416((uint)fVar26);
          local_138 = CONCAT44(fVar33 * fStack_174 + fVar29 * local_158._4_4_ + fVar27 * fStack_164
                               + fStack_1d4,fVar23);
          uStack_130 = CONCAT44(fVar30 * 0.0 + uStack_150._4_4_ * 0.0 + fStack_15c * 0.0 +
                                extraout_XMM0_Dd,
                                fVar24 * 0.0 + (float)uStack_150 * 0.0 + fStack_160 * 0.0 +
                                extraout_XMM0_Dc);
          auStack_84 = (undefined1  [12])0x0;
          local_b8._4_4_ = fVar39 * fStack_174 + fVar38 * local_158._4_4_ + fVar37 * fStack_164;
          local_b8._0_4_ = fVar35;
          fStack_b0 = fVar24 * 0.0 + (float)uStack_150 * 0.0 + fStack_160 * 0.0;
          fStack_ac = fVar30 * 0.0 + uStack_150._4_4_ * 0.0 + fStack_15c * 0.0;
          local_88 = fVar42;
          FUN_100902534(fVar23,fVar26,fVar35,fVar42,0x3f800000,local_f0,&local_100,&local_48,
                        local_c8);
          pfVar16 = &local_70;
          pfVar13 = &local_1c8;
          fVar32 = 1.0;
          fVar23 = (float)local_138;
          fVar26 = (float)local_e8._0_4_;
          fVar35 = (float)local_b8._0_4_;
          fVar42 = local_88;
        }
        FUN_100902534(fVar23,fVar26,fVar35,fVar42,fVar32,lVar8,pfVar16,pfVar13);
        if (local_148[0] == '\0') {
          bVar21 = DAT_102822d78;
        }
        else {
          puVar20 = (uint *)(lVar19 + -4 + lVar18);
          fVar24 = (float)puVar20[-0x10];
          fVar30 = (float)puVar20[-0xf];
          fVar42 = (float)puVar20[-0xe];
          fVar37 = fVar42 * fVar7 + fVar30 * fVar36 + fVar24 * fVar41;
          fVar38 = fVar42 * fVar6 + fVar30 * fVar34 + fVar24 * fVar40;
          fVar39 = fVar42 * fVar28 + fVar30 * fVar31 + fVar24 * fVar25;
          fVar24 = (float)puVar20[-0xd];
          fVar30 = (float)puVar20[-0xc];
          fVar42 = (float)puVar20[-0xb];
          fVar23 = fVar7 * fVar42 + fVar36 * fVar30 + fVar41 * fVar24;
          fVar32 = fVar42 * fVar6 + fVar30 * fVar34 + fVar24 * fVar40;
          fVar27 = fVar42 * fVar28 + fVar30 * fVar31 + fVar24 * fVar25;
          fVar24 = (float)puVar20[-10];
          fVar30 = (float)puVar20[-9];
          fVar42 = (float)puVar20[-8];
          fVar26 = fVar7 * fVar42 + fVar36 * fVar30 + fVar41 * fVar24;
          fVar29 = fVar42 * fVar6 + fVar30 * fVar34 + fVar24 * fVar40;
          fVar30 = fVar42 * fVar28 + fVar30 * fVar31 + fVar24 * fVar25;
          fVar42 = -local_100;
          fVar33 = -local_f8;
          fVar24 = (local_48 + local_44 + local_40) * 0.33;
          uVar10 = (uint)(long)(((fVar32 * fVar42 - fVar23 * local_fc) + fVar27 * fVar33) * fVar24 *
                                128.0 + 128.0);
          if (0xfe < uVar10) {
            uVar10 = 0xff;
          }
          uVar11 = (uint)(long)(((fVar29 * fVar42 - fVar26 * local_fc) + fVar30 * fVar33) * fVar24 *
                                128.0 + 128.0);
          if (0xfe < uVar11) {
            uVar11 = 0xff;
          }
          uVar12 = (uint)(long)(fVar24 * ((fVar42 * fVar38 - local_fc * fVar37) + fVar33 * fVar39) *
                                128.0 + 128.0);
          if (0xfe < uVar12) {
            uVar12 = 0xff;
          }
          puVar17 = (uint *)(lVar19 + lVar18);
          if (local_98._0_1_ != 0) {
            puVar17 = puVar20;
          }
          *puVar17 = *puVar17 & 0xff000000 | uVar12 | uVar11 << 8 | uVar10 << 0x10;
          bVar21 = DAT_102822d78;
          if (((~DAT_102822d78 | local_31) & 1) == 0) {
            fVar24 = -local_70;
            fVar33 = -local_68;
            fVar42 = (local_1c8 + local_1c4 + local_1c0) * 0.33;
            uVar10 = (uint)(long)(((fVar32 * fVar24 - fVar23 * local_6c) + fVar27 * fVar33) * fVar42
                                  * 128.0 + 128.0);
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            uVar11 = (uint)(long)(((fVar29 * fVar24 - fVar26 * local_6c) + fVar30 * fVar33) * fVar42
                                  * -128.0 + 128.0);
            if (0xfe < uVar11) {
              uVar11 = 0xff;
            }
            uVar12 = (uint)(long)(fVar42 * ((fVar38 * fVar24 - fVar37 * local_6c) + fVar39 * fVar33)
                                  * 128.0 + 128.0);
            if (0xfe < uVar12) {
              uVar12 = 0xff;
            }
            *(uint *)(lVar19 + lVar18) = uVar12 | uVar11 << 8 | uVar10 << 0x10;
          }
        }
        if ((local_54 == 0x18) || (((local_98._0_1_ | bVar21) & 1) != 0)) {
          if ((bVar21 & 1) == 0) goto LAB_1009022e3;
          bVar5 = false;
          fVar24 = local_48;
          fVar30 = local_44;
        }
        else {
          local_48 = local_48 + (float)local_a8;
          local_44 = local_44 + fVar22;
          local_40 = local_40 + (float)local_d8;
LAB_1009022e3:
          local_88 = local_44;
          local_b8._0_4_ = local_40;
          local_48 = (float)_powf(local_48,0x3ee8ba2e);
          local_e8._0_4_ = local_48;
          local_44 = (float)_powf(local_88,0x3ee8ba2e);
          local_88 = local_44;
          local_40 = (float)_powf(local_b8._0_4_,0x3ee8ba2e);
          bVar5 = true;
          fVar24 = (float)local_e8._0_4_;
          fVar30 = local_88;
        }
        uVar10 = *(uint *)(lVar19 + -8 + lVar18);
        uVar11 = (uint)(long)(((float)(uVar10 >> 0x10 & 0xff) / 255.0) * fVar24 * 256.0);
        if (0xfe < uVar11) {
          uVar11 = 0xff;
        }
        uVar12 = (uint)(long)(((float)(uVar10 >> 8 & 0xff) / 255.0) * fVar30 * 256.0);
        if (0xfe < uVar12) {
          uVar12 = 0xff;
        }
        uVar14 = (uint)(long)(((float)(uVar10 & 0xff) / 255.0) * local_40 * 256.0);
        if (0xfe < uVar14) {
          uVar14 = 0xff;
        }
        if ((local_54 == 0x18) || (bVar5)) {
          if (local_128[0] != '\0') {
            uVar10 = uVar10 & 0xff000000;
            *(uint *)(lVar19 + -8 + lVar18) = uVar10;
            puVar20 = (uint *)(lVar19 + 0x3c + local_118 * 0x48);
            goto LAB_100902413;
          }
        }
        else {
          *(undefined4 *)(lVar19 + lVar18) = 0;
          puVar20 = (uint *)(lVar19 + lVar18);
          uVar10 = 0;
LAB_100902413:
          *puVar20 = uVar14 & 0xffffff | uVar12 << 8 | uVar11 << 0x10 | uVar10;
        }
        if (local_1b8._0_8_ == 0) {
          return;
        }
        local_118 = local_118 + 1;
        lVar19 = *(long *)(local_60 + 0x1b8);
        lVar18 = lVar18 + 0x48;
        fVar24 = (float)uStack_170;
        fVar30 = uStack_170._4_4_;
        fVar42 = (float)local_188._0_4_;
        uVar15 = local_1b8._0_8_;
      } while( true );
    }
  }
  else {
    FUN_100902534(local_1d8,local_1e8,local_178,fVar28,0x3f800000,param_1,&local_100,&local_48,
                  local_50);
    local_70 = local_48 * 0.7 + (float)local_a8;
    local_6c = local_a8._4_4_ + local_44 * 0.7;
    local_68 = local_40 * 0.7 + (float)local_d8;
    local_64 = 0x3f800000;
    if (DAT_102822d78 == 0) {
      fStack_94 = local_a8._4_4_;
      uStack_90 = uStack_a0._4_4_;
      uStack_8c = uStack_a0._4_4_;
      local_98 = local_6c;
      local_88 = local_68;
      local_70 = (float)_powf(local_70,0x3ee8ba2e);
      local_6c = (float)_powf(local_98,0x3ee8ba2e);
      local_68 = (float)_powf(local_88,0x3ee8ba2e);
    }
    FUN_100902950(local_60,&local_70);
  }
  return;
}

