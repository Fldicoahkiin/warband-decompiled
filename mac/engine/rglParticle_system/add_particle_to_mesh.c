// rglParticle_system::add_particle_to_mesh(rglParticle const&, rglMatrix_frame&, rglMesh*, rglVec3 const&)  macOS 0x100a6478c

void FUN_100a6478c(long *param_1,long param_2)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  void *pvVar7;
  float *pfVar8;
  char cVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  undefined4 *puVar18;
  long lVar19;
  int iVar20;
  undefined8 *puVar21;
  byte bVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  float extraout_XMM0_Dc_01;
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  float extraout_XMM0_Dd_01;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 local_130;
  ulong local_128;
  void *local_10c;
  float local_104;
  short local_f8;
  uint local_f4;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 local_d8 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  uint local_ac;
  undefined1 local_a8 [8];
  float fStack_a0;
  float fStack_9c;
  undefined8 *local_90;
  undefined1 local_88 [8];
  float fStack_80;
  float fStack_7c;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  
  bVar22 = 0;
  if (((param_2 != 0) && (param_1[4] != param_1[3])) && (DAT_1014b3708 != 0 || DAT_101465168 != 0))
  {
    pvVar7 = (void *)*param_1;
    if ((void *)*param_1 == (void *)0x0) {
      lVar6 = param_1[1];
      local_130 = (void *)0x0;
      if (lVar6 == 0) {
        lVar6 = FUN_1009d22ba(&DAT_10384ba20);
      }
      uVar11 = *(long *)(param_2 + 0x160) - *(long *)(param_2 + 0x158) >> 3;
      if (uVar11 != 0) {
        uVar15 = 0;
        do {
          pvVar7 = *(void **)(*(long *)(param_2 + 0x158) + uVar15 * 8);
          if ((*(long *)((long)pvVar7 + 0x150) == lVar6) &&
             ((ulong)((*(long *)((long)pvVar7 + 0x1c0) - *(long *)((long)pvVar7 + 0x1b8) >> 3) *
                     -0x71c71c71c71c71c7) < 16000)) {
            local_130 = pvVar7;
            goto LAB_100a648f6;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar11);
      }
      pvVar7 = operator_new(0x3d0);
      FUN_1008d6e5c(pvVar7);
      *(long *)((long)pvVar7 + 0x150) = lVar6;
      if (*(int *)((long)pvVar7 + 0x2e4) != 1) {
        *(undefined4 *)((long)pvVar7 + 0x2e4) = 1;
        *(undefined1 *)((long)pvVar7 + 0x3c9) = 0;
      }
      if (*(int *)((long)pvVar7 + 0x2c4) != 1) {
        *(undefined4 *)((long)pvVar7 + 0x2c4) = 1;
        *(undefined1 *)((long)pvVar7 + 0x3c9) = 0;
      }
      local_130 = pvVar7;
      FUN_1008d8058(pvVar7);
      if (*(undefined8 **)(param_2 + 0x160) == *(undefined8 **)(param_2 + 0x168)) {
        FUN_1008d7c88(param_2 + 0x158,&local_130);
      }
      else {
        **(undefined8 **)(param_2 + 0x160) = pvVar7;
        *(long *)(param_2 + 0x160) = *(long *)(param_2 + 0x160) + 8;
      }
LAB_100a648f6:
      *param_1 = (long)local_130;
      pvVar7 = local_130;
    }
    local_48 = (float)param_1[0x1a];
    uStack_44 = (undefined4)((ulong)param_1[0x1a] >> 0x20);
    local_50 = (float)param_1[0x19];
    fStack_4c = (float)((ulong)param_1[0x19] >> 0x20);
    puVar21 = (undefined8 *)param_1[3];
    if (puVar21 != (undefined8 *)param_1[4]) {
      lVar6 = *(long *)((long)pvVar7 + 0x1e8);
      lVar19 = *(long *)((long)pvVar7 + 0x1f0);
      if ((ulong)((lVar19 - lVar6 >> 3) * -0x5555555555555555) < 16000) {
        do {
          local_d8._0_8_ = lVar19;
          uVar2 = (*(uint *)((long)param_1 + 0xfc) & 0xf00) - 0x100 >> 8;
          local_90 = puVar21;
          if (uVar2 < 4) {
                    /* WARNING: Switch is manually overridden */
            switch(uVar2) {
            case 0:
              fVar28 = (float)puVar21[6] - (float)*(undefined8 *)(param_2 + 0x3c0);
              fVar32 = (float)((ulong)puVar21[6] >> 0x20) -
                       (float)((ulong)*(undefined8 *)(param_2 + 0x3c0) >> 0x20);
              fVar23 = *(float *)(puVar21 + 7) - *(float *)(param_2 + 0x3c8);
              fVar33 = SQRT(fVar23 * fVar23 + fVar32 * fVar32 + fVar28 * fVar28);
              fVar26 = 0.0;
              fVar24 = 0.0;
              fVar27 = 1.0;
              if (1e-10 < fVar33) {
                fVar33 = 1.0 / fVar33;
                fVar24 = fVar28 * fVar33;
                fVar27 = fVar32 * fVar33;
                fVar26 = fVar23 * fVar33;
              }
              _local_a8 = ZEXT416((uint)local_48);
              local_70 = local_48 * fVar27 - fStack_4c * fVar26;
              fStack_6c = local_50 * fVar26 - local_48 * fVar24;
              local_68 = fStack_4c * fVar24 - fVar27 * local_50;
              fStack_64 = 0.0;
              fStack_54 = SQRT(local_68 * local_68 + local_70 * local_70 + fStack_6c * fStack_6c);
              if (fStack_54 <= 1e-10) {
                local_70 = 0.0;
                fStack_6c = 1.0;
                fStack_54 = 0.0;
              }
              else {
                fStack_54 = 1.0 / fStack_54;
                local_70 = local_70 * fStack_54;
                fStack_6c = fStack_6c * fStack_54;
                fStack_54 = local_68 * fStack_54;
              }
              local_c8 = CONCAT44(fStack_54,fStack_54);
              uStack_c0 = 0;
              local_60 = fStack_54 * fStack_4c - local_48 * fStack_6c;
              fStack_5c = local_70 * local_48 - local_50 * fStack_54;
              local_58 = fStack_6c * local_50 - fStack_4c * local_70;
              local_88._4_4_ = fStack_54;
              local_88._0_4_ = local_58;
              _fStack_80 = 0;
              uVar25 = ___sincosf_stret(*(undefined4 *)(puVar21 + 0xb));
              fStack_64 = (float)((ulong)uVar25 >> 0x20);
              fVar26 = (float)uVar25;
              fVar28 = fStack_64 * local_70 - fVar26 * local_50;
              fVar32 = fStack_64 * fStack_6c - fVar26 * fStack_4c;
              fVar33 = extraout_XMM0_Dd_00 * 0.0 - extraout_XMM0_Dc_00 * 0.0;
              fVar34 = extraout_XMM0_Dd_00 * 0.0 - extraout_XMM0_Dc_00 * 0.0;
              local_68 = fStack_64 * (float)local_c8 - fVar26 * (float)local_a8._0_4_;
              fVar24 = fVar26 * local_70;
              fVar27 = fVar26 * fStack_6c;
              fVar23 = fVar26 * (float)local_c8 + fStack_64 * (float)local_a8._0_4_;
              local_70 = fVar28;
              fStack_6c = fVar32;
              local_50 = fVar24 + local_50 * fStack_64;
              fStack_4c = fVar27 + fStack_4c * fStack_64;
              fVar24 = extraout_XMM0_Dd_00;
              goto LAB_100a65346;
            case 1:
              fVar24 = (float)puVar21[6] - (float)*(undefined8 *)(param_2 + 0x3c0);
              fVar27 = (float)((ulong)puVar21[6] >> 0x20) -
                       (float)((ulong)*(undefined8 *)(param_2 + 0x3c0) >> 0x20);
              fVar28 = *(float *)(puVar21 + 7) - *(float *)(param_2 + 0x3c8);
              fVar26 = SQRT(fVar28 * fVar28 + fVar27 * fVar27 + fVar24 * fVar24);
              local_58 = 0.0;
              local_60 = 0.0;
              fStack_64 = 1.0;
              if (1e-10 < fVar26) {
                fVar26 = 1.0 / fVar26;
                local_60 = fVar24 * fVar26;
                fStack_64 = fVar27 * fVar26;
                local_58 = fVar28 * fVar26;
              }
              fStack_54 = 0.0;
              local_70 = fStack_64 - local_58 * 0.0;
              fStack_6c = local_58 * 0.0 - local_60;
              local_a8._4_4_ = local_60 * 0.0 - fStack_64 * 0.0;
              local_68 = SQRT((float)local_a8._4_4_ * (float)local_a8._4_4_ +
                              local_70 * local_70 + fStack_6c * fStack_6c);
              if (local_68 <= 1e-10) {
                local_70 = 0.0;
                fStack_6c = 1.0;
                local_68 = 0.0;
                local_a8._4_4_ = 0.0;
              }
              else {
                local_68 = 1.0 / local_68;
                local_70 = local_70 * local_68;
                fStack_6c = fStack_6c * local_68;
                local_68 = (float)local_a8._4_4_ * local_68;
              }
              local_a8._0_4_ = local_68;
              local_e8 = local_58 * fStack_6c - fStack_64 * local_68;
              fStack_e4 = local_60 * local_68 - local_58 * local_70;
              fStack_e0 = 0.0 - fStack_64 * 0.0;
              fStack_dc = fStack_64 * 0.0 - 0.0;
              local_c8 = CONCAT44(fStack_64,fStack_64 * local_70 - local_60 * fStack_6c);
              uVar3 = *(undefined4 *)(puVar21 + 0xb);
              _local_88 = ZEXT416((uint)local_58);
              fStack_5c = fStack_64;
              goto LAB_100a652cd;
            case 2:
              fVar24 = (float)puVar21[6] - (float)*(undefined8 *)(param_2 + 0x3c0);
              fVar27 = (float)((ulong)puVar21[6] >> 0x20) -
                       (float)((ulong)*(undefined8 *)(param_2 + 0x3c0) >> 0x20);
              fVar28 = *(float *)(puVar21 + 7) - *(float *)(param_2 + 0x3c8);
              fVar26 = SQRT(fVar28 * fVar28 + fVar27 * fVar27 + fVar24 * fVar24);
              local_58 = 0.0;
              local_60 = 0.0;
              fStack_5c = 1.0;
              if (1e-10 < fVar26) {
                fVar26 = 1.0 / fVar26;
                local_60 = fVar24 * fVar26;
                fStack_5c = fVar27 * fVar26;
                local_58 = fVar28 * fVar26;
              }
              local_88._4_4_ = 0.0;
              fStack_54 = 0.0;
              local_48 = (float)puVar21[9];
              uStack_44 = (undefined4)((ulong)puVar21[9] >> 0x20);
              local_50 = (float)puVar21[8];
              fStack_4c = (float)((ulong)puVar21[8] >> 0x20);
              fStack_64 = SQRT(local_48 * local_48 + local_50 * local_50 + fStack_4c * fStack_4c);
              if (fStack_64 <= 1e-10) {
                local_50 = 0.0;
                fStack_4c = 1.0;
                fStack_64 = 0.0;
              }
              else {
                fStack_64 = 1.0 / fStack_64;
                local_50 = local_50 * fStack_64;
                fStack_4c = fStack_4c * fStack_64;
                fStack_64 = local_48 * fStack_64;
              }
              local_70 = fStack_64 * fStack_5c - local_58 * fStack_4c;
              fStack_6c = local_50 * local_58 - local_60 * fStack_64;
              local_a8._4_4_ = fStack_4c * local_60 - fStack_5c * local_50;
              local_68 = SQRT((float)local_a8._4_4_ * (float)local_a8._4_4_ +
                              local_70 * local_70 + fStack_6c * fStack_6c);
              if (local_68 <= 1e-10) {
                local_70 = 0.0;
                fStack_6c = 1.0;
                local_68 = 0.0;
                local_a8._4_4_ = 0.0;
              }
              else {
                local_68 = 1.0 / local_68;
                local_70 = local_70 * local_68;
                fStack_6c = fStack_6c * local_68;
                local_68 = (float)local_a8._4_4_ * local_68;
              }
              local_a8._0_4_ = local_68;
              local_e8 = local_58 * fStack_6c - fStack_5c * local_68;
              fStack_e4 = local_60 * local_68 - local_58 * local_70;
              fStack_e0 = 0.0 - local_58 * 0.0;
              fStack_dc = fStack_5c * 0.0 - 0.0;
              fVar24 = fStack_5c * local_70 - local_60 * fStack_6c;
              local_48 = fStack_64;
              break;
            case 3:
              local_58 = (float)puVar21[9];
              fStack_54 = (float)((ulong)puVar21[9] >> 0x20);
              local_60 = (float)puVar21[8];
              fStack_5c = (float)((ulong)puVar21[8] >> 0x20);
              fVar26 = SQRT(local_58 * local_58 + local_60 * local_60 + fStack_5c * fStack_5c);
              if (fVar26 <= 1e-10) {
                local_60 = 0.0;
                fStack_5c = 1.0;
                fVar26 = 0.0;
                local_58 = 0.0;
              }
              else {
                fVar26 = 1.0 / fVar26;
                local_60 = local_60 * fVar26;
                fStack_5c = fStack_5c * fVar26;
                fVar26 = local_58 * fVar26;
              }
              local_70 = local_48 * fStack_5c - fStack_4c * fVar26;
              fStack_6c = local_50 * fVar26 - local_48 * local_60;
              local_a8._4_4_ = fStack_4c * local_60 - fStack_5c * local_50;
              fStack_64 = 0.0;
              local_68 = SQRT((float)local_a8._4_4_ * (float)local_a8._4_4_ +
                              local_70 * local_70 + fStack_6c * fStack_6c);
              if (local_68 <= 1e-10) {
                local_70 = 0.0;
                fStack_6c = 1.0;
                local_68 = 0.0;
                local_a8._4_4_ = 0.0;
              }
              else {
                local_68 = 1.0 / local_68;
                local_70 = local_70 * local_68;
                fStack_6c = fStack_6c * local_68;
                local_68 = (float)local_a8._4_4_ * local_68;
              }
              local_a8._0_4_ = local_68;
              local_e8 = fVar26 * fStack_6c - fStack_5c * local_68;
              fStack_e4 = local_60 * local_68 - fVar26 * local_70;
              fStack_e0 = local_58 * 0.0 - fVar26 * 0.0;
              fStack_dc = 0.0 - local_58 * 0.0;
              fVar24 = fStack_5c * local_70 - fStack_6c * local_60;
              local_88._4_4_ = local_58;
              local_58 = fVar26;
            }
            local_c8 = CONCAT44(local_58,fVar24);
            uVar3 = *(undefined4 *)(puVar21 + 0xb);
            local_88._0_4_ = local_58;
            _fStack_80 = 0;
LAB_100a652cd:
            _fStack_a0 = 0;
            uStack_c0 = 0;
            uVar25 = ___sincosf_stret(uVar3);
            fStack_64 = (float)((ulong)uVar25 >> 0x20);
            fVar26 = (float)uVar25;
            fVar28 = fStack_64 * local_70 - fVar26 * local_e8;
            fVar32 = fStack_64 * fStack_6c - fVar26 * fStack_e4;
            fVar33 = extraout_XMM0_Dd_01 * 0.0 - extraout_XMM0_Dc_01 * fStack_e0;
            fVar34 = extraout_XMM0_Dd_01 * 0.0 - extraout_XMM0_Dc_01 * fStack_dc;
            local_68 = fStack_64 * (float)local_a8._0_4_ - fVar26 * (float)local_c8;
            fVar24 = fVar26 * local_70;
            fVar27 = fVar26 * fStack_6c;
            fVar23 = fVar26 * (float)local_a8._0_4_ + (float)local_c8 * fStack_64;
            local_70 = fVar28;
            fStack_6c = fVar32;
            local_50 = fVar24 + local_e8 * fStack_64;
            fStack_4c = fVar27 + fStack_e4 * fStack_64;
            fVar24 = extraout_XMM0_Dd_01;
LAB_100a65346:
            pfVar8 = &local_48;
            fVar26 = (float)local_88._0_4_;
            fVar27 = fVar24;
            local_70 = fVar28;
            fStack_6c = fVar32;
          }
          else {
            local_48 = (float)puVar21[5];
            uStack_44 = (undefined4)((ulong)puVar21[5] >> 0x20);
            local_50 = (float)puVar21[4];
            fStack_4c = (float)((ulong)puVar21[4] >> 0x20);
            local_58 = (float)puVar21[3];
            fStack_54 = (float)((ulong)puVar21[3] >> 0x20);
            local_60 = (float)puVar21[2];
            fVar27 = local_60;
            fStack_5c = (float)((ulong)puVar21[2] >> 0x20);
            fVar28 = fStack_5c;
            local_68 = (float)puVar21[1];
            fStack_64 = (float)((ulong)puVar21[1] >> 0x20);
            local_70 = (float)*puVar21;
            fVar26 = local_70;
            fStack_6c = (float)((ulong)*puVar21 >> 0x20);
            fVar24 = fStack_6c;
            uVar25 = ___sincosf_stret(*(undefined4 *)(puVar21 + 0xb));
            fStack_64 = (float)((ulong)uVar25 >> 0x20);
            fVar32 = (float)uVar25;
            fVar33 = extraout_XMM0_Dc * 0.0 + extraout_XMM0_Dd * 0.0;
            fVar34 = extraout_XMM0_Dc * 0.0 + extraout_XMM0_Dd * 0.0;
            fVar23 = fStack_64 * local_58 - fVar32 * local_68;
            local_70 = fVar32 * fVar27 + fStack_64 * fVar26;
            fStack_6c = fVar32 * fVar28 + fStack_64 * fVar24;
            local_68 = fVar32 * local_58 + fStack_64 * local_68;
            local_60 = fVar27 * fStack_64 - fVar32 * fVar26;
            fStack_5c = fVar28 * fStack_64 - fVar32 * fVar24;
            pfVar8 = &local_58;
            puVar21 = local_90;
            fVar26 = fVar23;
            fVar24 = extraout_XMM0_Dc;
            fVar27 = extraout_XMM0_Dd;
          }
          *(ulong *)pfVar8 = CONCAT44(fStack_64,fVar23);
          fVar28 = *(float *)(puVar21 + 10);
          fVar32 = *(float *)((long)param_1 + 0x4c);
          if (fVar32 <= fVar28) {
            if (fVar28 <= *(float *)((long)param_1 + 0x54)) {
              fVar32 = (*(float *)(param_1 + 0xb) - *(float *)(param_1 + 10)) *
                       ((fVar28 - fVar32) / (*(float *)((long)param_1 + 0x54) - fVar32)) +
                       *(float *)(param_1 + 10);
            }
            else {
              fVar32 = *(float *)(param_1 + 0xb);
            }
          }
          else {
            fVar32 = *(float *)(param_1 + 10);
          }
          fVar23 = *(float *)((long)param_1 + 0x5c);
          fVar31 = *(float *)((long)param_1 + 0xec);
          if (fVar23 <= fVar28) {
            if (fVar28 <= *(float *)((long)param_1 + 100)) {
              fVar23 = (*(float *)(param_1 + 0xd) - *(float *)(param_1 + 0xc)) *
                       ((fVar28 - fVar23) / (*(float *)((long)param_1 + 100) - fVar23)) +
                       *(float *)(param_1 + 0xc);
            }
            else {
              fVar23 = *(float *)(param_1 + 0xd);
            }
          }
          else {
            fVar23 = *(float *)(param_1 + 0xc);
          }
          fVar29 = *(float *)((long)param_1 + 0x6c);
          if (fVar29 <= fVar28) {
            if (fVar28 <= *(float *)((long)param_1 + 0x74)) {
              fVar29 = (*(float *)(param_1 + 0xf) - *(float *)(param_1 + 0xe)) *
                       ((fVar28 - fVar29) / (*(float *)((long)param_1 + 0x74) - fVar29)) +
                       *(float *)(param_1 + 0xe);
            }
            else {
              fVar29 = *(float *)(param_1 + 0xf);
            }
          }
          else {
            fVar29 = *(float *)(param_1 + 0xe);
          }
          fVar30 = *(float *)((long)param_1 + 0x3c);
          if (fVar30 <= fVar28) {
            fVar1 = *(float *)((long)param_1 + 0x44);
            if (fVar28 <= fVar1) {
              fVar30 = (*(float *)(param_1 + 9) - *(float *)(param_1 + 8)) *
                       ((fVar28 - fVar30) / (fVar1 - fVar30)) + *(float *)(param_1 + 8);
            }
            else {
              fVar30 = ((1.0 - fVar28) / (1.0 - fVar1)) * *(float *)(param_1 + 9);
            }
          }
          else {
            fVar30 = (fVar28 / fVar30) * *(float *)(param_1 + 8);
          }
          uVar2 = (uint)(long)(fVar30 * 256.0);
          if (0xfe < uVar2) {
            uVar2 = 0xff;
          }
          uVar10 = (uint)(long)(fVar32 * fVar31 * 256.0);
          if (0xfe < uVar10) {
            uVar10 = 0xff;
          }
          uVar14 = (uint)(long)(fVar23 * fVar31 * 256.0);
          if (0xfe < uVar14) {
            uVar14 = 0xff;
          }
          uVar17 = (uint)(long)(fVar29 * fVar31 * 256.0);
          if (0xfe < uVar17) {
            uVar17 = 0xff;
          }
          local_ac = uVar14 << 8 | uVar10 << 0x10 | uVar17 | uVar2 << 0x18;
          fVar32 = *(float *)((long)param_1 + 0x7c);
          if (fVar32 <= fVar28) {
            if (*(float *)((long)param_1 + 0x84) < fVar28) {
              fVar28 = *(float *)(param_1 + 0x11);
            }
            else {
              fVar28 = (*(float *)(param_1 + 0x11) - *(float *)(param_1 + 0x10)) *
                       ((fVar28 - fVar32) / (*(float *)((long)param_1 + 0x84) - fVar32)) +
                       *(float *)(param_1 + 0x10);
            }
          }
          else {
            fVar28 = *(float *)(param_1 + 0x10);
          }
          _local_88 = ZEXT416((uint)fVar28);
          lVar19 = param_1[2];
          if (lVar19 == 0) {
            fVar26 = *(float *)((long)param_1 + 0x8c);
            fVar32 = *(float *)(param_1 + 0x12);
            local_88._0_4_ = *(undefined4 *)(puVar21 + 0xc);
            fVar23 = fVar32 * local_50 * fVar28 * (float)local_88._0_4_;
            fVar31 = fVar32 * fStack_4c * fVar28 * (float)local_88._0_4_;
            fVar32 = fVar32 * local_48 * fVar28 * (float)local_88._0_4_;
            local_d8 = ZEXT416((uint)fVar32);
            local_a8._0_4_ = local_70 * fVar26 * fVar28 * (float)local_88._0_4_;
            local_a8._4_4_ = fStack_6c * fVar26 * fVar28 * (float)local_88._0_4_;
            fStack_a0 = fVar33 * 0.0 * 0.0 * 0.0;
            fStack_9c = fVar34 * 0.0 * 0.0 * 0.0;
            local_88._0_4_ = local_68 * fVar26 * fVar28 * (float)local_88._0_4_;
            local_88._4_4_ = fStack_64;
            fStack_80 = fVar24;
            fStack_7c = fVar27;
            local_130 = (void *)CONCAT44((float)((ulong)puVar21[6] >> 0x20) + fVar31 +
                                         (float)local_a8._4_4_,
                                         (float)puVar21[6] + fVar23 + (float)local_a8._0_4_);
            local_128 = (ulong)(uint)(*(float *)(puVar21 + 7) + fVar32 + (float)local_88._0_4_);
            uVar3 = FUN_1008d9404((long)pvVar7,&local_130);
            local_130 = (void *)CONCAT44(((float)((ulong)puVar21[6] >> 0x20) + fVar31) -
                                         (float)local_a8._4_4_,
                                         ((float)puVar21[6] + fVar23) - (float)local_a8._0_4_);
            local_128 = (ulong)(uint)((*(float *)(puVar21 + 7) + (float)local_d8._0_4_) -
                                     (float)local_88._0_4_);
            uVar4 = FUN_1008d9404((long)pvVar7,&local_130);
            local_c8 = CONCAT44(local_c8._4_4_,uVar4);
            local_130 = (void *)CONCAT44(((float)((ulong)puVar21[6] >> 0x20) - fVar31) -
                                         (float)local_a8._4_4_,
                                         ((float)puVar21[6] - fVar23) - (float)local_a8._0_4_);
            local_128 = (ulong)(uint)((*(float *)(puVar21 + 7) - (float)local_d8._0_4_) -
                                     (float)local_88._0_4_);
            local_e8 = (float)FUN_1008d9404((long)pvVar7,&local_130);
            local_130._0_4_ = ((float)puVar21[6] - fVar23) + (float)local_a8._0_4_;
            local_130._4_4_ = ((float)((ulong)puVar21[6] >> 0x20) - fVar31) + (float)local_a8._4_4_;
            local_128 = (ulong)(uint)((*(float *)(puVar21 + 7) - (float)local_d8._0_4_) +
                                     (float)local_88._0_4_);
            uVar4 = FUN_1008d9404((long)pvVar7,&local_130);
            local_88._0_4_ = uVar4;
            local_130 = (void *)((ulong)(uint)local_130._4_4_ << 0x20);
            uVar3 = FUN_1008d94a4((long)pvVar7,(short)uVar3,(undefined8 *)((long)param_1 + 0x94),
                                  &local_ac,(undefined8 *)&local_60,(undefined4 *)&local_130);
            local_130 = (void *)((ulong)local_130 & 0xffffffff00000000);
            uVar4 = FUN_1008d94a4((long)pvVar7,(short)local_c8,(undefined8 *)((long)param_1 + 0x9c),
                                  &local_ac,(undefined8 *)&local_60,(undefined4 *)&local_130);
            local_d8._0_4_ = uVar4;
            local_130 = (void *)((ulong)local_130 & 0xffffffff00000000);
            uVar4 = FUN_1008d94a4((long)pvVar7,SUB42(local_e8,0),
                                  (undefined8 *)((long)param_1 + 0xa4),&local_ac,
                                  (undefined8 *)&local_60,(undefined4 *)&local_130);
            local_130 = (void *)((ulong)local_130 & 0xffffffff00000000);
            uVar5 = FUN_1008d94a4((long)pvVar7,local_88._0_2_,(undefined8 *)((long)param_1 + 0xac),
                                  &local_ac,(undefined8 *)&local_60,(undefined4 *)&local_130);
            FUN_1008d9584(pvVar7,uVar3,local_d8._0_4_,uVar4);
            FUN_1008d9584(pvVar7,uVar3,uVar4,uVar5);
          }
          else {
            local_38 = puVar21[7];
            local_40 = puVar21[6];
            local_a8 = (undefined1  [8])
                       (*(long *)((long)pvVar7 + 0x1c0) - *(long *)((long)pvVar7 + 0x1b8));
            cVar9 = *(char *)(lVar19 + 0x231);
            lVar16 = lVar19;
            if (cVar9 == '\0') {
              do {
                lVar16 = *(long *)(lVar16 + 0xb0);
              } while (*(char *)(lVar16 + 0x231) == '\0');
            }
            lVar13 = *(long *)(lVar16 + 0x1e8);
            if (*(long *)(lVar16 + 0x1f0) != lVar13) {
              lVar19 = 8;
              uVar11 = 1;
              while( true ) {
                fVar24 = *(float *)(local_90 + 0xc) * (float)local_88._0_4_;
                uVar25 = *(undefined8 *)(lVar13 + -8 + lVar19);
                fVar27 = fVar24 * (float)uVar25;
                fVar28 = fVar24 * (float)((ulong)uVar25 >> 0x20);
                fVar24 = fVar24 * *(float *)(lVar13 + lVar19);
                local_130 = (void *)CONCAT44((float)((ulong)local_40 >> 0x20) +
                                             fVar24 * fStack_4c +
                                             fStack_5c * fVar28 + fVar27 * fStack_6c,
                                             (float)local_40 +
                                             fVar24 * local_50 +
                                             local_60 * fVar28 + fVar27 * local_70);
                local_128 = CONCAT44(local_128._4_4_,
                                     fVar24 * local_48 + fVar26 * fVar28 + fVar27 * local_68 +
                                     (float)local_38);
                FUN_1008d9404((long)pvVar7,&local_130);
                lVar13 = *(long *)(lVar16 + 0x1e8);
                if ((ulong)((*(long *)(lVar16 + 0x1f0) - lVar13 >> 3) * -0x5555555555555555) <=
                    uVar11) break;
                uVar11 = uVar11 + 1;
                lVar19 = lVar19 + 0x18;
                fVar26 = local_58;
              }
              lVar19 = param_1[2];
              cVar9 = *(char *)(lVar19 + 0x231);
            }
            lVar16 = lVar19;
            if (cVar9 == '\0') {
              do {
                lVar16 = *(long *)(lVar16 + 0xb0);
              } while (*(char *)(lVar16 + 0x231) == '\0');
            }
            lVar13 = *(long *)(lVar16 + 0x1b8);
            if (*(long *)(lVar16 + 0x1c0) != lVar13) {
              lVar6 = local_d8._0_8_ - lVar6;
              local_88 = (undefined1  [8])((long)pvVar7 + 0x1b8);
              lVar19 = 0;
              uVar11 = 0;
              do {
                puVar18 = (undefined4 *)(lVar13 + lVar19);
                puVar21 = &local_130;
                for (lVar12 = 0x12; lVar12 != 0; lVar12 = lVar12 + -1) {
                  *(undefined4 *)puVar21 = *puVar18;
                  puVar18 = puVar18 + (ulong)bVar22 * -2 + 1;
                  puVar21 = (undefined8 *)((long)puVar21 + (ulong)bVar22 * -8 + 4);
                }
                local_f8 = local_f8 + (short)(lVar6 >> 3) * -0x5555;
                fVar26 = *(float *)(lVar13 + lVar19);
                fVar24 = *(float *)(lVar13 + 4 + lVar19);
                fVar27 = *(float *)(lVar13 + 8 + lVar19);
                local_104 = fVar27 * local_48 + fVar24 * local_58 + fVar26 * local_68;
                local_130 = (void *)CONCAT44(fVar27 * fStack_4c +
                                             fVar24 * fStack_5c + fVar26 * fStack_6c,
                                             fVar27 * local_50 +
                                             fVar24 * local_60 + fVar26 * local_70);
                local_128 = CONCAT44(local_128._4_4_,local_104);
                local_10c = local_130;
                local_f4 = local_ac;
                if (*(undefined4 **)((long)pvVar7 + 0x1c0) == *(undefined4 **)((long)pvVar7 + 0x1c8)
                   ) {
                  FUN_10092ced2(local_88,&local_130);
                }
                else {
                  puVar21 = &local_130;
                  puVar18 = *(undefined4 **)((long)pvVar7 + 0x1c0);
                  for (lVar13 = 0x12; lVar13 != 0; lVar13 = lVar13 + -1) {
                    *puVar18 = *(undefined4 *)puVar21;
                    puVar21 = (undefined8 *)((long)puVar21 + (ulong)bVar22 * -8 + 4);
                    puVar18 = puVar18 + (ulong)bVar22 * -2 + 1;
                  }
                  *(long *)((long)pvVar7 + 0x1c0) = *(long *)((long)pvVar7 + 0x1c0) + 0x48;
                }
                uVar11 = uVar11 + 1;
                lVar13 = *(long *)(lVar16 + 0x1b8);
                lVar19 = lVar19 + 0x48;
              } while (uVar11 < (ulong)((*(long *)(lVar16 + 0x1c0) - lVar13 >> 3) *
                                       -0x71c71c71c71c71c7));
              lVar19 = param_1[2];
            }
            for (; *(char *)(lVar19 + 0x230) == '\0'; lVar19 = *(long *)(lVar19 + 0xb0)) {
            }
            lVar6 = *(long *)(lVar19 + 0x218);
            if (*(long *)(lVar19 + 0x220) != lVar6) {
              iVar20 = (int)((ulong)local_a8 >> 3) * 0x38e38e39;
              lVar16 = 4;
              uVar11 = 0;
              do {
                FUN_1008d9584(pvVar7,(uint)*(ushort *)(lVar6 + -4 + lVar16) + iVar20,
                              (uint)*(ushort *)(lVar6 + -2 + lVar16) + iVar20,
                              (uint)*(ushort *)(lVar6 + lVar16) + iVar20);
                uVar11 = uVar11 + 1;
                lVar6 = *(long *)(lVar19 + 0x218);
                lVar16 = lVar16 + 6;
              } while (uVar11 < (ulong)((*(long *)(lVar19 + 0x220) - lVar6 >> 1) *
                                       -0x5555555555555555));
            }
          }
          puVar21 = (undefined8 *)((long)local_90 + 100);
          if (puVar21 == (undefined8 *)param_1[4]) {
            return;
          }
          pvVar7 = (void *)*param_1;
          lVar6 = *(long *)((long)pvVar7 + 0x1e8);
          lVar19 = *(long *)((long)pvVar7 + 0x1f0);
        } while ((ulong)((lVar19 - lVar6 >> 3) * -0x5555555555555555) < 16000);
      }
    }
  }
  return;
}

