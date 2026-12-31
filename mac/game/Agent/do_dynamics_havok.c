// Agent::do_dynamics_havok(float const&, bool const&)  macOS 0x100a93a54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a93a54(long param_1,float *param_2,undefined8 param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined8 *puVar10;
  char cVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  long lVar16;
  float *pfVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  undefined7 uVar24;
  uint7 uVar25;
  float *pfVar21;
  ulong uVar22;
  long lVar23;
  long lVar26;
  undefined1 auVar27 [4];
  bool bVar28;
  int iVar29;
  uint uVar30;
  undefined4 *puVar31;
  int iVar32;
  bool bVar33;
  float fVar34;
  undefined4 uVar35;
  undefined8 extraout_XMM0_Qb;
  float extraout_XMM1_Dc;
  undefined1 auVar36 [12];
  undefined1 auVar37 [16];
  float fVar39;
  undefined1 auVar38 [16];
  float fVar40;
  float fVar41;
  ulong uVar42;
  undefined1 auVar43 [12];
  undefined1 auVar44 [16];
  float fVar45;
  undefined1 auVar46 [12];
  float fVar47;
  float fVar48;
  undefined8 uVar49;
  float fVar51;
  undefined1 auVar50 [16];
  float fVar52;
  undefined1 auVar54 [12];
  float fVar53;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar57;
  float fVar60;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar61 [12];
  float local_b38;
  float fStack_b34;
  float local_b28;
  float fStack_b24;
  undefined1 local_ae8 [8];
  float local_ae0;
  int local_adc;
  undefined1 local_ad8 [8];
  float local_ad0;
  float local_acc;
  undefined1 local_ac8 [16];
  undefined8 local_ab8;
  undefined8 uStack_ab0;
  float local_aa8;
  float fStack_aa4;
  float fStack_aa0;
  float fStack_a9c;
  undefined8 local_a98;
  undefined8 uStack_a90;
  undefined1 local_a88 [16];
  undefined8 local_a78;
  undefined8 uStack_a70;
  undefined1 local_a68 [16];
  float local_a58;
  float local_a54;
  long local_a50;
  float local_a48;
  float fStack_a44;
  float fStack_a40;
  float fStack_a3c;
  ulong local_a30;
  ulong local_a28;
  ulong local_a20;
  ulong local_a18;
  int *local_a10;
  undefined1 local_a08 [16];
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined1 local_9e8 [4];
  undefined1 auStack_9e4 [8];
  float fStack_9dc;
  float local_9d8;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  undefined8 local_9c0;
  undefined8 local_9b8;
  undefined8 local_9b0;
  undefined8 local_9a8;
  undefined8 local_9a0;
  undefined8 local_998;
  undefined8 local_990;
  undefined8 local_988;
  undefined8 local_980;
  float local_978;
  undefined4 uStack_974;
  undefined8 local_970;
  float *local_968;
  float local_960;
  float *local_958;
  undefined8 *local_950;
  long *local_948;
  long *plStack_940;
  undefined8 local_938;
  undefined1 local_928 [16];
  long local_910;
  undefined1 local_908 [16];
  long local_8f8;
  long local_8f0;
  undefined1 local_8e8 [8];
  undefined8 uStack_8e0;
  undefined1 local_8c9;
  undefined1 local_8c8 [28];
  float local_8ac;
  float local_8a8;
  float fStack_8a4;
  float local_8a0;
  undefined4 uStack_89c;
  undefined1 local_898 [8];
  float fStack_890;
  undefined4 uStack_88c;
  long local_888;
  uint local_87c;
  int local_878;
  uint uStack_874;
  undefined4 uStack_870;
  float fStack_86c;
  float *local_868;
  undefined8 local_860;
  ulong local_858;
  ulong local_850;
  ulong local_848;
  undefined8 local_840;
  float local_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 local_828;
  undefined8 local_820;
  undefined2 local_818;
  undefined1 local_816;
  undefined4 local_7f4;
  undefined8 local_66c;
  undefined8 local_664;
  undefined4 local_65c;
  undefined8 local_658;
  undefined8 local_648;
  undefined8 uStack_640;
  ulong uStack_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined8 local_620;
  undefined1 local_618 [16];
  float local_608;
  undefined4 uStack_604;
  undefined4 local_600;
  undefined4 uStack_5fc;
  undefined8 local_5f8;
  ulong local_5f0;
  ulong local_5e8;
  ulong local_5e0;
  float local_5d8;
  float local_5d4;
  float local_5d0;
  float local_5c8;
  float local_5c4;
  float local_5c0;
  void *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (((*(long *)(param_1 + 0xa38) == 0) || ((long)*(int *)(param_1 + 0x7f8) == -1)) ||
     ((long)*(int *)(param_1 + 0x800) == -1)) {
    local_a98 = 0;
    local_a88 = ZEXT816(0);
  }
  else {
    lVar18 = (long)*(int *)(param_1 + 0x7f8) * 0x148;
    local_a98 = 0;
    local_a88 = ZEXT816(0);
    if ((*(byte *)(**(long **)(param_1 + 0x858) + 0xa5 + lVar18) & 0x40) != 0) {
      lVar18 = *(long *)(**(long **)(param_1 + 0x858) + 0x98 + lVar18);
      lVar12 = (long)*(int *)(param_1 + 0x800) * 0x148;
      fVar34 = *(float *)(lVar18 + 0x130 + lVar12);
      fVar41 = *(float *)(lVar18 + 0x134 + lVar12);
      fVar45 = *(float *)(lVar18 + 0x138 + lVar12);
      fVar40 = SUB124(ZEXT812(0x3f800000),0) / *(float *)(lVar18 + 0x18 + lVar12);
      local_a98 = CONCAT44(fVar40 * (fVar45 * (float)((ulong)*(undefined8 *)(param_1 + 0xa8) >> 0x20
                                                     ) +
                                    fVar41 * (float)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20)
                                    + fVar34 * (float)((ulong)*(undefined8 *)(param_1 + 0x88) >>
                                                      0x20)),
                           fVar40 * (fVar45 * (float)*(undefined8 *)(param_1 + 0xa8) +
                                    fVar41 * (float)*(undefined8 *)(param_1 + 0x98) +
                                    fVar34 * (float)*(undefined8 *)(param_1 + 0x88)));
      local_a88._0_4_ =
           fVar40 * (fVar45 * *(float *)(param_1 + 0xb0) +
                    fVar41 * *(float *)(param_1 + 0xa0) + fVar34 * *(float *)(param_1 + 0x90));
      local_a88._4_8_ = SUB128(ZEXT812(0x3f800000),4);
      local_a88._12_4_ = 0;
    }
  }
  uStack_a90 = 0;
  if (*(long *)(param_1 + 0x7f0) == 0) {
    FUN_100a97a28(param_1);
  }
  local_988 = *(undefined8 *)(param_1 + 0xc0);
  local_990 = *(undefined8 *)(param_1 + 0xb8);
  local_998 = *(undefined8 *)(param_1 + 0xb0);
  local_9a0 = *(undefined8 *)(param_1 + 0xa8);
  local_9a8 = *(undefined8 *)(param_1 + 0xa0);
  local_9c0 = *(undefined8 *)(param_1 + 0x88);
  local_9b8 = *(undefined8 *)(param_1 + 0x90);
  local_9b0 = *(undefined8 *)(param_1 + 0x14);
  FUN_100994f1a(&local_9c0);
  local_950 = (undefined8 *)(param_1 + 0x44);
  local_990 = *(undefined8 *)(param_1 + 0x44);
  local_988 = *(undefined8 *)(param_1 + 0x4c);
  local_620 = local_998;
  local_628 = local_9a0;
  local_630 = local_9a8;
  uStack_638 = local_9b0;
  uStack_640 = local_9b8;
  local_648 = (undefined **)local_9c0;
  piVar20 = &local_878;
  FUN_1008e30e4(piVar20);
  local_ae0 = fStack_86c;
  local_adc = local_878;
  local_ad0 = *param_2;
  local_acc = 1.0 / local_ad0;
  local_aa8 = 0.0;
  fStack_aa4 = 0.0;
  fStack_aa0 = 0.0;
  fStack_a9c = 0.0;
  auVar50 = ZEXT816(0);
  if ((*(byte *)(param_1 + 0x134) & 1) != 0) {
    local_aa8 = 0.0;
    fStack_aa4 = 0.0;
    fStack_aa0 = 0.0;
    fStack_a9c = 0.0;
    auVar50 = ZEXT816(0);
    if (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) /
               100000.0) {
      lVar18 = *(long *)(param_1 + 0x370);
      if ((*(uint *)(lVar18 + 0xc) & 0x80010) == 0) {
        uVar14 = *(undefined8 *)(param_1 + 0x2f4);
        fVar34 = (float)((ulong)uVar14 >> 0x20);
        fVar41 = (float)local_9b0 * fVar34;
        fVar34 = fVar34 * (float)local_9a8;
        fVar45 = local_9b0._4_4_;
      }
      else {
        fVar45 = *(float *)(lVar18 + 0xd0);
        fVar41 = (float)*(undefined8 *)(lVar18 + 0xd4);
        fVar40 = (float)((ulong)*(undefined8 *)(lVar18 + 0xd4) >> 0x20);
        fVar47 = (float)local_9a8 * fVar45 - fVar40 * (float)local_9b0;
        fVar57 = fVar41 * (float)local_9b0 - fVar45 * local_9b0._4_4_;
        fVar60 = fVar40 * local_9b0._4_4_ -
                 (float)((ulong)*(undefined8 *)(lVar18 + 0xd0) >> 0x20) * (float)local_9a8;
        fVar34 = fVar45 * fVar47 - fVar60 * fVar41;
        if (0.8 <= fVar40) {
          fVar41 = fVar41 * fVar57 - fVar47 * fVar40;
          fVar45 = fVar40 * fVar60 - fVar57 * fVar45;
        }
        else {
          fVar40 = SQRT(fVar34 * fVar34 +
                        local_9b0._4_4_ * local_9b0._4_4_ + (float)local_9b0 * (float)local_9b0);
          if (fVar40 <= 1e-10) {
            fVar34 = 0.0;
            fVar41 = 0.0;
            fVar45 = 1.0;
          }
          else {
            fVar40 = 1.0 / fVar40;
            fVar41 = (float)local_9b0 * fVar40;
            fVar45 = local_9b0._4_4_ * fVar40;
            fVar34 = fVar34 * fVar40;
          }
        }
        uVar14 = *(undefined8 *)(param_1 + 0x2f4);
        fVar40 = (float)((ulong)uVar14 >> 0x20);
        fVar41 = fVar41 * fVar40;
        fVar34 = fVar34 * fVar40;
      }
      fVar40 = (float)uVar14;
      fVar47 = (float)((ulong)uVar14 >> 0x20);
      *(ulong *)(param_1 + 0x91f0) =
           CONCAT44(local_9c0._4_4_ * fVar40 + fVar45 * fVar47,fVar41 + (float)local_9c0 * fVar40);
      *(ulong *)(param_1 + 0x91f8) = CONCAT44(fVar47,fVar40 * (float)local_9b8 + fVar34);
      if ((-1 < *(int *)(lVar18 + 0x10)) &&
         (plVar13 = (long *)FUN_10090cc2a(*DAT_1018450c8), plVar13 != (long *)0x0)) {
        cVar11 = (**(code **)(*plVar13 + 0x90))(plVar13);
        local_aa8 = 0.0;
        fStack_aa4 = 0.0;
        fStack_aa0 = 0.0;
        fStack_a9c = 0.0;
        if (cVar11 != '\0') {
          auVar50 = ZEXT816(0);
          if (0.0 < *param_2) {
            local_aa8 = 0.0;
            fStack_aa4 = 0.0;
            fStack_aa0 = 0.0;
            fStack_a9c = 0.0;
            auVar50 = ZEXT816(0);
            if (*(int *)(param_1 + 0x378) < 1) {
              fVar34 = *(float *)((long)plVar13 + 0x17c);
              fVar41 = *(float *)(plVar13 + 0x30);
              fVar45 = *(float *)((long)plVar13 + 0x184);
              if (((fVar34 != 1.0) || (NAN(fVar34))) || ((fVar41 != 1.0 || (NAN(fVar41))))) {
LAB_100a93f40:
                auVar37._4_4_ = fVar41;
                auVar37._0_4_ = fVar34;
                auVar37._8_8_ = 0;
                auVar50 = divps(_DAT_100b4c9a0,auVar37);
                fVar45 = 1.0 / fVar45;
                fVar53 = auVar50._0_4_;
                fVar48 = auVar50._4_4_;
                fVar51 = auVar50._8_4_;
                fVar52 = auVar50._12_4_;
                local_8c8._0_8_ = plVar13[0x13];
                local_8c8._8_8_ = 0;
                auVar50 = (undefined1  [16])local_8c8._0_16_;
                fVar40 = *(float *)(param_1 + 0x44) - *(float *)(plVar13 + 0xb);
                fVar34 = (float)*(undefined8 *)(param_1 + 0x48) -
                         (float)*(undefined8 *)((long)plVar13 + 0x5c);
                fVar41 = (float)((ulong)*(undefined8 *)(param_1 + 0x48) >> 0x20) -
                         (float)((ulong)*(undefined8 *)((long)plVar13 + 0x5c) >> 0x20);
                fVar47 = fVar41 * *(float *)(plVar13 + 6) * fVar53 +
                         fVar34 * *(float *)((long)plVar13 + 0x2c) * fVar53 +
                         fVar40 * *(float *)(plVar13 + 5) * fVar53;
                fVar57 = fVar41 * *(float *)(plVar13 + 8) * fVar48 +
                         fVar34 * *(float *)((long)plVar13 + 0x3c) * fVar48 +
                         fVar40 * *(float *)(plVar13 + 7) * fVar48;
                fVar60 = fVar51 * 0.0 * 0.0 + fVar51 * 0.0 * 0.0 + fVar51 * 0.0 * 0.0;
                fVar39 = fVar52 * 0.0 * 0.0 + fVar52 * 0.0 * 0.0 + fVar52 * 0.0 * 0.0;
                fVar40 = fVar41 * (float)((ulong)*(undefined8 *)((long)plVar13 + 0x4c) >> 0x20) *
                                  fVar45 +
                         fVar40 * *(float *)(plVar13 + 9) * fVar45 +
                         fVar34 * (float)*(undefined8 *)((long)plVar13 + 0x4c) * fVar45;
                fVar34 = fVar52 * 0.0 * fVar39 + fVar60 * fVar51 * 0.0 + 0.0;
                fVar41 = fVar52 * 0.0 * fVar39 + fVar60 * fVar51 * 0.0 + 0.0;
                local_8c8._4_4_ = SUB84((ulong)local_8c8._0_8_ >> 0x20,0);
                fVar60 = fVar40 * (float)plVar13[0x11] * fVar45 +
                         (float)plVar13[0xf] * fVar48 * fVar57 +
                         fVar47 * fVar53 * (float)plVar13[0xd] + (float)local_8c8._0_4_;
                fVar39 = fVar40 * (float)((ulong)plVar13[0x11] >> 0x20) * fVar45 +
                         (float)((ulong)plVar13[0xf] >> 0x20) * fVar48 * fVar57 +
                         fVar47 * fVar53 * (float)((ulong)plVar13[0xd] >> 0x20) +
                         (float)local_8c8._4_4_;
                fVar45 = fVar40 * fVar45 * *(float *)(plVar13 + 0x12) +
                         *(float *)(plVar13 + 0x10) * fVar48 * fVar57 +
                         fVar47 * *(float *)(plVar13 + 0xe) * fVar53;
                local_8c8._0_16_ = auVar50;
              }
              else {
                fVar41 = 1.0;
                if ((fVar45 != 1.0) || (NAN(fVar45))) goto LAB_100a93f40;
                auVar61 = FUN_1008fe6c8(plVar13 + 5,local_950);
                fVar47 = auVar61._8_4_;
                fVar40 = auVar61._4_4_;
                fVar41 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
                fVar45 = auVar61._0_4_;
                fVar34 = extraout_XMM1_Dc * 0.0 + fVar41 * 0.0 + (float)extraout_XMM0_Qb * 0.0;
                fVar41 = extraout_XMM1_Dc * 0.0 + fVar41 * 0.0 + (float)extraout_XMM0_Qb * 0.0;
                fVar60 = (float)plVar13[0x13] +
                         fVar47 * (float)plVar13[0x11] +
                         (float)plVar13[0xf] * fVar40 + fVar45 * (float)plVar13[0xd];
                fVar39 = (float)((ulong)plVar13[0x13] >> 0x20) +
                         fVar47 * (float)((ulong)plVar13[0x11] >> 0x20) +
                         (float)((ulong)plVar13[0xf] >> 0x20) * fVar40 +
                         fVar45 * (float)((ulong)plVar13[0xd] >> 0x20);
                fVar45 = *(float *)(plVar13 + 0x12) * fVar47 +
                         *(float *)(plVar13 + 0x10) * fVar40 + *(float *)(plVar13 + 0xe) * fVar45;
              }
              local_aa8 = 0.0;
              fStack_aa4 = 0.0;
              fStack_aa0 = 0.0;
              fStack_a9c = 0.0;
              auVar50 = ZEXT816(0);
              if (0.0 < *param_2) {
                fVar40 = SUB124(ZEXT812(0x3f800000),0) / *param_2;
                local_aa8 = fVar40 * (fVar60 - (float)*(undefined8 *)(param_1 + 0x44));
                fStack_aa4 = fVar40 * (fVar39 - (float)((ulong)*(undefined8 *)(param_1 + 0x44) >>
                                                       0x20));
                fStack_aa0 = ((fVar34 + 0.0) - 0.0) * 0.0;
                fStack_a9c = ((fVar41 + 0.0) - 0.0) * 0.0;
                auVar50._0_4_ =
                     fVar40 * ((fVar45 + *(float *)(plVar13 + 0x14)) - *(float *)(param_1 + 0x4c));
                auVar50._4_8_ = SUB128(ZEXT812(0x3f800000),4);
                auVar50._12_4_ = 0;
              }
            }
          }
          goto LAB_100a940d2;
        }
      }
      local_aa8 = 0.0;
      fStack_aa4 = 0.0;
      fStack_aa0 = 0.0;
      fStack_a9c = 0.0;
      auVar50 = ZEXT816(0);
    }
  }
LAB_100a940d2:
  if (0.0 < *(float *)(param_1 + 0x91e8)) {
    fVar34 = *(float *)(param_1 + 0x91f8);
    fVar41 = *(float *)(param_1 + 0x91e8) * 1.5;
    if (fVar41 < fVar34) {
      if (fVar41 <= fVar34) {
        fVar34 = fVar41;
      }
      *(float *)(param_1 + 0x91f8) = fVar34;
    }
  }
  *(float *)(param_1 + 0x9430) = (1.0 - *param_2) * *(float *)(param_1 + 0x9430);
  auVar61 = auVar50._4_12_;
  if ((*(byte *)(param_1 + 0x134) & 1) == 0) {
    local_aa8 = (float)*(undefined8 *)(param_1 + 0x91f0);
    fStack_aa4 = (float)((ulong)*(undefined8 *)(param_1 + 0x91f0) >> 0x20);
    fVar41 = *(float *)(param_1 + 0x91f8);
    auVar61 = ZEXT812(0);
    fVar34 = (fVar41 * fVar41 + fStack_aa4 * fStack_aa4 + local_aa8 * local_aa8) * -0.002 * *param_2
             + 1.0;
    local_aa8 = fVar34 * local_aa8;
    fStack_aa4 = fVar34 * fStack_aa4;
    fStack_aa0 = 0.0;
    fStack_a9c = 0.0;
    *(float *)(param_1 + 0x91f0) = local_aa8;
    *(float *)(param_1 + 0x91f4) = fStack_aa4;
    fVar34 = fVar34 * fVar41;
LAB_100a9427f:
    *(float *)(param_1 + 0x91f8) = fVar34;
  }
  else {
    fVar34 = *param_2 * -0.4 + 1.0;
    local_aa8 = local_aa8 + fVar34 * (float)*(undefined8 *)(param_1 + 0x91f0);
    fStack_aa4 = fStack_aa4 + fVar34 * (float)((ulong)*(undefined8 *)(param_1 + 0x91f0) >> 0x20);
    fStack_aa0 = fStack_aa0 + 0.0;
    fStack_a9c = fStack_a9c + 0.0;
    *(float *)(param_1 + 0x91f0) = local_aa8;
    *(float *)(param_1 + 0x91f4) = fStack_aa4;
    fVar34 = auVar50._0_4_ + fVar34 * *(float *)(param_1 + 0x91f8);
    *(float *)(param_1 + 0x91f8) = fVar34;
    if ((float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) / 100000.0
        < 0.0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        fVar41 = *param_2 * -0.75;
      }
      else {
        fVar41 = *param_2 * -0.2;
      }
      fVar41 = fVar41 + 1.0;
      local_aa8 = local_aa8 * fVar41;
      fStack_aa4 = fStack_aa4 * fVar41;
      fStack_aa0 = fStack_aa0 * 0.0;
      fStack_a9c = fStack_a9c * 0.0;
      *(float *)(param_1 + 0x91f0) = local_aa8;
      *(float *)(param_1 + 0x91f4) = fStack_aa4;
      fVar34 = fVar34 * fVar41;
      goto LAB_100a9427f;
    }
  }
  local_aa8 = local_aa8 + (float)local_a98;
  fStack_aa4 = fStack_aa4 + local_a98._4_4_;
  fStack_aa0 = fStack_aa0 + (float)uStack_a90;
  fStack_a9c = fStack_a9c + uStack_a90._4_4_;
  local_ac8._0_4_ = fVar34 + (float)local_a88._0_4_;
  local_ac8._4_12_ = auVar61;
  local_908 = ZEXT416((uint)*param_2);
  local_a78 = *(undefined8 *)(param_1 + 0x44);
  local_a58 = *(float *)(param_1 + 0x4c);
  uStack_a70 = 0;
  local_958 = param_2;
  if (*(int *)(param_1 + 0x2c) == 0) {
    local_648 = (undefined **)CONCAT44(*(undefined4 *)(param_1 + 0x48),(int)local_a78);
    uStack_640 = CONCAT44(0x3f800000,local_a58);
    FUN_10081f290(*(undefined8 *)(param_1 + 0x7f0));
  }
  else {
    local_618._0_8_ = CONCAT44(*(undefined4 *)(param_1 + 0x48),(int)local_a78);
    local_618._8_8_ = CONCAT44(0x3f800000,local_a58);
    piVar20 = (int *)&local_648;
    FUN_1008061a0(piVar20,local_ae8);
    uVar14 = FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
    FUN_1007e0120(uVar14,piVar20);
  }
  local_648 = (undefined **)CONCAT44(fStack_aa4,local_aa8);
  uStack_640 = CONCAT44(0x3f800000,local_ac8._0_4_);
  FUN_1008213c0(*(undefined8 *)(param_1 + 0x7f0));
  lVar18 = param_1 + 0x390;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0x7f7fffee;
  lVar12 = param_1 + 0x5c0;
  *(undefined4 *)(param_1 + 0x5d8) = 0;
  *(undefined4 *)(param_1 + 0x5c8) = 0x7f7fffee;
  FUN_1008211c0(*(undefined8 *)(param_1 + 0x7f0),local_ad8,DAT_1014b3828 + 0x20,lVar18,lVar12);
  puVar15 = (undefined8 *)FUN_10081f280(*(undefined8 *)(param_1 + 0x7f0));
  local_9f8 = *puVar15;
  uStack_9f0 = 0;
  local_898 = (undefined1  [8])puVar15[1];
  uStack_8e0 = 0;
  local_8e8 = (undefined1  [8])*(ulong *)(param_1 + 0x44);
  uVar22 = (ulong)local_898 >> 0x20;
  fVar41 = SUB84(local_898,0) - *(float *)(param_1 + 0x4c);
  fVar34 = *(float *)(param_1 + 0x91e8);
  local_a08 = ZEXT816(0);
  if (fVar34 <= 0.0) {
    fVar34 = 0.0;
  }
  fVar34 = SUB124(ZEXT812(0x40900000),0) * *local_958 + fVar34;
  auVar61._4_8_ = SUB128(ZEXT812(0x40900000),4);
  auVar61._0_4_ = fVar34;
  uVar42 = auVar61._0_8_;
  if (fVar34 < fVar41) {
    local_898 = (undefined1  [8])
                CONCAT44((int)((ulong)local_898 >> 0x20),*(float *)(param_1 + 0x4c) + fVar34);
    fVar41 = fVar34;
  }
  local_8c8._4_8_ = uVar22;
  local_8c8._0_4_ = fVar41;
  local_8c8._12_4_ = 0;
  _fStack_890 = 0;
  if (*(int *)(param_1 + 0x2c) == 1) {
    local_a08 = ZEXT416((uint)(*local_958 * *(float *)(param_1 + 0x9238)));
    uVar42 = CONCAT44(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18)) ^
             0x8000000000000000;
  }
  uStack_640 = 0x8ffffffff;
  uStack_638 = 0x5f5e100ffffffff;
  local_630 = 0xfa0a1f0005f5e100;
  local_628 = CONCAT44(local_628._4_4_,0xfa0a1f00);
  local_608 = 0.0;
  uStack_604 = 0;
  local_600 = 0;
  local_618._8_8_ = local_618._8_8_ & 0xffffffff00000000;
  local_618._0_8_ = 0;
  local_620 = 0;
  local_648 = &PTR_FUN_1012c2418;
  FUN_100a86016(param_1);
  local_a48 = (float)local_9f8 - (float)local_8e8._0_4_;
  fStack_a44 = local_9f8._4_4_ - (float)local_8e8._4_4_;
  fStack_a40 = (float)uStack_9f0 - (float)uStack_8e0;
  fStack_a3c = uStack_9f0._4_4_ - uStack_8e0._4_4_;
  local_8a0 = local_8c8._0_4_;
  uStack_89c = local_8c8._4_4_;
  local_990 = local_9f8;
  local_988 = local_898;
  fVar34 = (float)((ulong)local_9c0 >> 0x20);
  fVar41 = (float)((ulong)local_9b0 >> 0x20);
  fVar45 = (float)((ulong)local_9a0 >> 0x20);
  local_5f8 = CONCAT44(local_5d0 * fVar45 + local_5d4 * fVar41 + local_5d8 * fVar34 +
                       local_9f8._4_4_,
                       local_5d0 * (float)local_9a0 +
                       local_5d4 * (float)local_9b0 + local_5d8 * (float)local_9c0 +
                       (float)local_9f8);
  local_5f0 = (ulong)(uint)(local_5d0 * (float)local_998 +
                            local_5d4 * (float)local_9a8 + local_5d8 * (float)local_9b8 +
                           (float)local_898._0_4_);
  local_5e8 = CONCAT44(local_5c0 * fVar45 + local_5c4 * fVar41 + local_5c8 * fVar34 +
                       local_9f8._4_4_,
                       local_5c0 * (float)local_9a0 +
                       local_5c4 * (float)local_9b0 + local_5c8 * (float)local_9c0 +
                       (float)local_9f8);
  local_5e0 = (ulong)(uint)(local_5c0 * (float)local_998 +
                            local_5c4 * (float)local_9a8 + local_5c8 * (float)local_9b8 +
                           (float)local_898._0_4_);
  local_8a8 = local_a48;
  fStack_8a4 = fStack_a44;
  (*(code *)local_648[0xf])();
  local_a68._0_8_ = param_3;
  local_618 = (*(code *)local_648[0xd])();
  pfVar21 = (float *)&local_648;
  auVar50 = (*(code *)local_648[0xe])(pfVar21);
  local_608 = auVar50._0_4_;
  uStack_604 = auVar50._4_4_;
  local_600 = auVar50._8_4_;
  uStack_5fc = auVar50._12_4_;
  uVar24 = (undefined7)((ulong)piVar20 >> 8);
  local_888 = param_1;
  if ((1e-10 < local_8a0 * local_8a0 + local_a48 * local_a48 + fStack_8a4 * fStack_8a4) ||
     (1e-05 < ABS((float)local_a08._0_4_))) {
    puVar15 = (undefined8 *)(*(code *)local_648[0xb])();
    local_a20 = CONCAT44((float)((ulong)*puVar15 >> 0x20) + -0.1,(float)*puVar15 + -0.1);
    local_a18 = (ulong)(uint)(*(float *)(puVar15 + 1) + -0.1);
    puVar15 = (undefined8 *)(*(code *)local_648[0xc])();
    local_a30 = CONCAT44((float)((ulong)*puVar15 >> 0x20) + 0.1,(float)*puVar15 + 0.1);
    local_a28 = (ulong)(uint)(*(float *)(puVar15 + 1) + 0.1);
    local_938 = 0;
    local_948 = (long *)0x0;
    plStack_940 = (long *)0x0;
    FUN_100a82168(*DAT_1018450c8,&local_a20);
    uVar30 = (uint)CONCAT71(uVar24,1);
    auVar50 = (undefined1  [16])local_8c8._0_16_;
    auVar37 = _local_898;
    if (local_948 < plStack_940) {
      local_a50 = param_1 + 0x2d4;
      uVar22 = CONCAT71(uVar24,1);
      plVar13 = local_948;
      lVar23 = param_1;
      local_8e8 = (undefined1  [8])local_a08._0_8_;
      uStack_8e0 = local_a08._8_8_;
      do {
        lVar4 = *plVar13;
        lVar16 = *(long *)(lVar4 + 0xa8);
        if (lVar16 == 0) goto LAB_100a95ac9;
        if (*(int *)(lVar4 + 0x18) == 0) {
          local_878 = 0;
          FUN_100aab7c6(&local_648,lVar16,1,&local_980,&local_878);
          if (local_878 != 0) {
            fVar41 = local_960 * (float)local_980;
            fVar45 = local_960 * (float)(local_980 >> 0x20);
            fVar34 = local_960 * local_978;
            local_8a8 = local_8a8 + fVar41;
            fStack_8a4 = fVar45 + fStack_8a4;
            local_8a0 = local_8a0 + fVar34;
            local_5f8 = CONCAT44((float)((ulong)local_5f8 >> 0x20) + fVar45,
                                 (float)local_5f8 + fVar41);
            local_5e8 = CONCAT44((float)(local_5e8 >> 0x20) + fVar45,(float)local_5e8 + fVar41);
            local_5f0 = (ulong)(uint)((float)local_5f0 + fVar34);
            local_5e0 = (ulong)(uint)(fVar34 + (float)local_5e0);
            (*(code *)local_648[0xf])(&local_648);
            auVar50 = (undefined1  [16])local_8c8._0_16_;
            auVar37 = _local_898;
            goto LAB_100a95ac9;
          }
LAB_100a95637:
          auVar50 = (undefined1  [16])local_8c8._0_16_;
          auVar37 = _local_898;
        }
        else if (*(int *)(lVar4 + 0x18) == 0xb) {
          uVar30 = *(uint *)(lVar4 + 0x14);
          if (uVar30 != *(uint *)(lVar23 + 0xc)) {
            if (uVar30 != *(uint *)(lVar23 + 0x120)) {
              if (uVar30 != *(uint *)(lVar23 + 0x124)) {
                lVar4 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar30 >> 4) * 8);
                lVar26 = (ulong)(uVar30 & 0xf) * 0x94a0;
                local_87c = (uint)uVar22;
                if ((DAT_101464ca8 == 1) &&
                   (*(int *)(lVar23 + 0x929c) == *(int *)(lVar4 + 0xc + lVar26))) {
                  bVar5 = (float)DAT_101843da0 / 100000.0 < *(float *)(lVar23 + 0x92a4);
                }
                else {
                  bVar5 = false;
                }
                if (*(int *)(lVar4 + 0x34 + lVar26) == 1) {
                  if ((((*(int *)(lVar4 + 0x2c + lVar26) != 1) &&
                       (uVar30 = *(uint *)(lVar4 + 0x120 + lVar26), -1 < (int)uVar30)) &&
                      ((int)uVar30 < *(int *)((long)DAT_1018450c8 + 0xc))) &&
                     (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar30 >> 4) * 8) + 8 +
                              (ulong)(uVar30 & 0xf) * 0x94a0) != 0)) {
                    if ((*(byte *)(lVar23 + 0x134) & 1) != 0) goto LAB_100a95ac3;
                  }
                  if (0.0 <= (float)((&DAT_101843d90)[*(int *)(lVar4 + 0x140 + lVar26)] -
                                    *(long *)(lVar4 + 0x148 + lVar26)) / 100000.0) {
                    if (bVar5) {
                      if (*(char *)(lVar23 + 0x92a0) != '\0') goto LAB_100a95ac3;
                    }
                    local_878 = 0;
                    puVar15 = &local_980;
                    local_8f8 = lVar4;
                    local_8f0 = lVar26;
                    FUN_100aab7c6(&local_648,lVar16,1,puVar15,&local_878);
                    fVar34 = local_8a0;
                    auVar50 = (undefined1  [16])local_8c8._0_16_;
                    auVar37 = _local_898;
                    if (local_878 != 0) {
                      if (bVar5) {
                        *(undefined1 *)(lVar23 + 0x92a0) = 1;
                      }
                      piVar20 = (int *)(local_8f8 + 0x2c + local_8f0);
                      auVar27 = *(undefined1 (*) [4])(lVar23 + 0x2c);
                      if (auVar27 == (undefined1  [4])0x1) {
                        if (*piVar20 == 1) {
                          puVar15 = (undefined8 *)0xc350;
                          *(long *)(lVar23 + 0x9348) =
                               (&DAT_101843d90)[*(int *)(lVar23 + 0x9340)] + 50000;
                        }
                      }
                      else {
                        uVar22 = (ulong)local_87c;
                        if (((auVar27 == (undefined1  [4])0x0) && (*piVar20 == 1)) &&
                           (puVar15 = &DAT_101843d90,
                           (float)((&DAT_101843d90)[*(int *)(lVar23 + 0x92b8)] -
                                  *(long *)(lVar23 + 0x92c0)) / 100000.0 <= -1.0))
                        goto LAB_100a95ac9;
                      }
                      puVar10 = DAT_1018450c8;
                      uVar22 = (ulong)local_87c;
                      auVar55._4_4_ = fStack_8a4;
                      auVar55._0_4_ = local_8a8;
                      auVar55._8_8_ = 0;
                      fVar41 = (-(fStack_8a4 * local_980._4_4_) - (float)local_980 * local_8a8) -
                               local_978 * local_8a0;
                      auVar36 = ZEXT812(0);
                      if (0.0 <= fVar41) {
                        auVar36._4_8_ = 0;
                        auVar36._0_4_ = fVar41;
                      }
                      fVar40 = auVar36._0_4_;
                      fVar47 = auVar36._8_4_;
                      local_8a8 = (float)local_980 * fVar40 + local_8a8;
                      fStack_8a4 = local_980._4_4_ * fVar40 + fStack_8a4;
                      fVar41 = fVar47 * 0.0 + 0.0;
                      fVar45 = fVar47 * 0.0 + 0.0;
                      local_8a0 = local_978 * fVar40 + local_8a0;
                      if (0.0 < fVar40) {
                        local_8a8 = local_8a8 - fVar40 * local_8a8 * 0.4;
                        fStack_8a4 = fStack_8a4 - fVar40 * fStack_8a4 * 0.4;
                        fVar41 = fVar41 - fVar47 * fVar41 * 0.0;
                        fVar45 = fVar45 - fVar47 * fVar45 * 0.0;
                        local_8a0 = local_8a0 - fVar40 * local_8a0 * 0.4;
                      }
                      auVar58 = ZEXT416((uint)local_8a0);
                      if ((float)local_8e8._0_4_ != 0.0) {
                        local_b38 = (float)uVar42;
                        fStack_b34 = (float)(uVar42 >> 0x20);
                        fVar40 = local_980._4_4_ * fStack_b34 + (float)local_980 * local_b38;
                        puVar15 = (undefined8 *)&DAT_100b4d748;
                        uVar30 = -(uint)(*(float *)(&DAT_100b4d748 + (ulong)(*piVar20 == 1) * 4) <
                                        ABS(fVar40));
                        local_8e8._0_4_ =
                             ~uVar30 & local_8e8._0_4_ |
                             ~-(uint)(0.0 < (float)local_8e8._0_4_ * fVar40) & local_8e8._0_4_ &
                             uVar30;
                      }
                      local_910 = local_8f8 + local_8f0;
                      local_a10 = piVar20;
                      if (auVar27 == (undefined1  [4])0x1) {
                        fVar40 = local_8a8;
                        fVar47 = fStack_8a4;
                        if ((0.0 < *(float *)(lVar23 + 0x2f8)) && (*piVar20 == 0)) {
                          if (*(int *)(local_8f8 + 0x120 + local_8f0) != -1) goto LAB_100a94f90;
                          local_8ac = fVar34;
                          uVar30 = *(uint *)(lVar23 + 0x124);
                          _local_9e8 = auVar55;
                          local_9d8 = local_8a8;
                          fStack_9d4 = fStack_8a4;
                          fStack_9d0 = fVar41;
                          fStack_9cc = fVar45;
                          local_928 = auVar58;
                          if ((-1 < (int)uVar30) &&
                             ((int)uVar30 < *(int *)((long)DAT_1018450c8 + 0xc))) {
                            puVar15 = (undefined8 *)DAT_1018450c8[5];
                            lVar23 = (ulong)(uVar30 & 0xf) * 0x94a0;
                            if (*(int *)(puVar15[uVar30 >> 4] + 8 + lVar23) != 0) {
                              cVar11 = FUN_100a6fb64(puVar15[uVar30 >> 4] + lVar23,local_910);
                              if (cVar11 == '\0') {
                                auVar58._4_12_ = local_928._4_12_;
                                local_8a8 = (local_8a8 - (float)local_9e8) * 0.4 + (float)local_9e8;
                                fStack_8a4 = (fStack_8a4 - (float)auStack_9e4._0_4_) * 0.4 +
                                             (float)auStack_9e4._0_4_;
                                fVar41 = (0.0 - (float)auStack_9e4._4_4_) * 0.0 +
                                         (float)auStack_9e4._4_4_;
                                fVar45 = (0.0 - fStack_9dc) * 0.0 + fStack_9dc;
                                auVar58._0_4_ = (local_928._0_4_ - local_8ac) * 0.4 + local_8ac;
                                uStack_89c = local_928._4_4_;
                                lVar23 = local_888;
                                local_8a0 = auVar58._0_4_;
                                goto LAB_100a95423;
                              }
                            }
                          }
                          iVar32 = FUN_1008db7bc(local_a50);
                          fVar34 = (float)iVar32 * 0.014 + 0.25;
                          if ((int)uVar30 < 0) {
LAB_100a94fc1:
                          }
                          else if ((int)uVar30 < *(int *)((long)puVar10 + 0xc)) {
                            lVar23 = *(long *)(puVar10[5] + (ulong)(uVar30 >> 4) * 8);
                            puVar15 = (undefined8 *)((ulong)(uVar30 & 0xf) * 0x94a0);
                            if (*(int *)(lVar23 + 8 + (long)puVar15) != 0) {
                              local_ab8 = CONCAT44(local_ab8._4_4_,fVar34);
                              puVar1 = (undefined *)(lVar23 + 0x2d0 + (long)puVar15);
                              local_878 = 0x18;
                              puVar15 = (undefined8 *)0x0;
                              iVar32 = FUN_1009098b0(DAT_1018450c0,puVar1,&local_878,1);
                              fVar34 = (float)local_ab8 + (float)iVar32 * 0.014;
                              goto LAB_100a94fc1;
                            }
                          }
                          uVar22 = (ulong)local_87c;
                          fVar40 = 0.0;
                          if ((0.0 <= fVar34) && (fVar40 = fVar34, 0.7 < fVar34)) {
                            fVar40 = 0.7;
                          }
                          fVar40 = 1.0 - fVar40;
                          auVar58._4_12_ = local_928._4_12_;
                          local_8a8 = fVar40 * (local_9d8 - (float)local_9e8) + (float)local_9e8;
                          fStack_8a4 = fVar40 * (fStack_9d4 - (float)auStack_9e4._0_4_) +
                                       (float)auStack_9e4._0_4_;
                          fVar41 = (fStack_9d0 - (float)auStack_9e4._4_4_) * 0.0 +
                                   (float)auStack_9e4._4_4_;
                          fVar45 = (fStack_9cc - fStack_9dc) * 0.0 + fStack_9dc;
                          auVar58._0_4_ = (local_928._0_4_ - local_8ac) * fVar40 + local_8ac;
                          uStack_89c = local_928._4_4_;
                          auVar27 = *(undefined1 (*) [4])(local_888 + 0x2c);
                          lVar23 = local_888;
                          local_8a0 = auVar58._0_4_;
                          goto LAB_100a95049;
                        }
                        if (*piVar20 != 1) goto LAB_100a94f90;
                        if (*(float *)(lVar23 + 0x2f8) <= 0.5) {
LAB_100a95423:
                          auVar27 = (undefined1  [4])0x1;
                          uVar19 = 0;
                          uVar22 = 0;
                          fVar40 = local_8a8;
                          fVar47 = fStack_8a4;
                          goto LAB_100a95425;
                        }
                        uVar14 = *(undefined8 *)(local_8f8 + 0xb8 + local_8f0);
                        fVar60 = (float)uVar14;
                        fVar39 = (float)((ulong)uVar14 >> 0x20);
                        fVar34 = (float)*(undefined8 *)(lVar23 + 0x14);
                        fVar57 = (float)((ulong)*(undefined8 *)(lVar23 + 0x14) >> 0x20);
                        if ((fVar39 - (float)((ulong)*(undefined8 *)(lVar23 + 0xb8) >> 0x20)) *
                            fVar57 + (fVar60 - (float)*(undefined8 *)(lVar23 + 0xb8)) * fVar34 <=
                            0.0) goto LAB_100a95423;
                        uVar25 = (uint7)(uint3)(local_87c >> 8);
                        uVar22 = CONCAT71(uVar25,1);
                        pfVar17 = (float *)(local_8f8 + 0x2f8 + local_8f0);
                        if (!(0.5 < *pfVar17 || *pfVar17 == 0.5)) {
LAB_100a94f90:
                          auVar27 = (undefined1  [4])0x1;
                          uVar19 = 0;
                          goto LAB_100a95425;
                        }
                        for (fVar53 = *(float *)(local_8f8 + 0x24 + local_8f0) -
                                      *(float *)(lVar23 + 0x24); fVar53 < -1.5707964;
                            fVar53 = fVar53 + 3.1415927) {
                        }
                        for (; 1.5707964 < fVar53; fVar53 = fVar53 + -3.1415927) {
                        }
                        uVar14 = *(undefined8 *)(local_8f8 + 0x14 + local_8f0);
                        fVar51 = (float)uVar14;
                        fVar52 = (float)((ulong)uVar14 >> 0x20);
                        fVar48 = fVar57 * fVar52 + fVar34 * fVar51;
                        if (0.15707964 <= ABS(fVar53)) {
                          if (ABS(fVar53) < 0.7853982) {
                            if (0.0 < (fVar52 * ((float)((ulong)local_970 >> 0x20) - fVar39) +
                                      fVar51 * ((float)local_970 - fVar60)) * fVar48)
                            goto LAB_100a953c8;
                            if (fVar48 < 0.0) goto LAB_100a94884;
LAB_100a9489a:
                            uVar22 = 0;
                            lVar23 = local_888;
                          }
                          goto LAB_100a94f90;
                        }
                        if (fVar57 * local_980._4_4_ + fVar34 * (float)local_980 < -0.9) {
                          if (0.0 <= fVar48) {
                            if (ABS(fVar52 * local_980._4_4_ + fVar51 * (float)local_980) <= 0.8)
                            goto LAB_100a9489a;
                            goto LAB_100a953c8;
                          }
LAB_100a94884:
                          uVar19 = 0;
                          uVar22 = CONCAT71(uVar25,1);
                          auVar27 = (undefined1  [4])0x1;
                          lVar23 = local_888;
                          goto LAB_100a95425;
                        }
LAB_100a953c8:
                        if (DAT_101464ca8 != 1) {
                          uVar35 = 0xffffffff;
                          if (0.0 < fVar53) {
                            uVar35 = 1;
                          }
                          *(undefined4 *)(local_888 + 0x9360) = uVar35;
                          *(long *)(local_888 + 0x9338) =
                               (&DAT_101843d90)[*(int *)(local_888 + 0x9330)] + 21000;
                          lVar23 = local_888;
                          goto LAB_100a95423;
                        }
                        uVar22 = 0;
                        lVar23 = local_888;
                      }
                      else {
LAB_100a95049:
                        uVar19 = CONCAT71((int7)((ulong)puVar15 >> 8),
                                          auVar27 == (undefined1  [4])0x0);
                        fVar40 = local_8a8;
                        fVar47 = fStack_8a4;
                        if (auVar27 == (undefined1  [4])0x0) {
                          if (*local_a10 == 0) {
                            if (*(int *)(local_8f8 + 0x120 + local_8f0) == -1) {
                              if (DAT_101464ca8 == 1) goto LAB_100a95432;
                              local_8ac = (float)uVar19;
                              auVar9._12_4_ = 0;
                              auVar9._0_12_ = _auStack_9e4;
                              _local_9e8 = auVar9 << 0x20;
                              local_a54 = *(float *)(local_8f8 + 0x44 + local_8f0);
                              local_ab8 = *(undefined8 *)(lVar23 + 0x44);
                              uStack_ab0 = 0;
                              uVar14 = *(undefined8 *)(local_8f8 + 0x48 + local_8f0);
                              fVar34 = *(float *)(lVar23 + 0x4c);
                              local_9d8 = local_8a8;
                              fStack_9d4 = fStack_8a4;
                              fStack_9d0 = fVar41;
                              fStack_9cc = fVar45;
                              local_928 = auVar58;
                              cVar11 = FUN_100a6fb64(lVar23,local_910);
                              if (cVar11 != '\0') {
                                local_b28 = (float)uVar14;
                                fStack_b24 = (float)((ulong)uVar14 >> 0x20);
                                fStack_b24 = fStack_b24 - fVar34;
                                if (0.0 < (float)*(undefined8 *)(lVar23 + 0x9460) * fStack_b24 +
                                          (local_a54 - (float)local_ab8) *
                                          (float)*(undefined8 *)(lVar23 + 0x9458) +
                                          (float)((ulong)*(undefined8 *)(lVar23 + 0x9458) >> 0x20) *
                                          (local_b28 - local_ab8._4_4_)) {
                                  uVar14 = *(undefined8 *)(local_8f8 + 0x9458 + local_8f0);
                                  if (fStack_b24 *
                                      (float)*(undefined8 *)(local_8f8 + 0x9460 + local_8f0) +
                                      (local_a54 - (float)local_ab8) * (float)uVar14 +
                                      (local_b28 - local_ab8._4_4_) * (float)((ulong)uVar14 >> 0x20)
                                      < 0.0) {
                                    iVar32 = FUN_100a6fa64(local_910,0);
                                    if ((((-1 < iVar32) &&
                                         (uVar22 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 +
                                                                   (long)iVar32 * 0xd28),
                                         uVar22 < 0x12)) &&
                                        ((0x30700UL >> (uVar22 & 0x3f) & 1) != 0)) &&
                                       (((-1 < *(int *)(local_8f8 + 0x9074 + local_8f0) &&
                                         (0.0 < (float)((&DAT_101843d90)
                                                        [*(int *)(local_8f8 + 0x330 + local_8f0)] -
                                                       *(long *)(local_8f8 + 0x338 + local_8f0)) /
                                                100000.0)) && (*(int *)(local_888 + 0x907c) == 1))))
                                    {
                                      local_878 = 0;
                                      local_828 = 0xffffffff;
                                      local_820 = 0;
                                      uStack_830 = 0;
                                      uStack_82c = 2;
                                      local_818 = 0;
                                      local_840 = 0x100000008;
                                      local_838 = 1.0;
                                      uStack_834 = 0;
                                      local_860 = *(ulong *)(param_1 + 0x14);
                                      local_858 = *(ulong *)(param_1 + 0x1c);
                                      local_850 = *(ulong *)(param_1 + 0x14);
                                      local_848 = *(ulong *)(param_1 + 0x1c);
                                      uStack_874 = *(uint *)(local_888 + 0xc);
                                      uStack_870 = (float)local_ab8 +
                                                   (float)*(undefined8 *)(local_888 + 0x14) * 0.2;
                                      fStack_86c = local_ab8._4_4_ +
                                                   (float)((ulong)*(undefined8 *)(local_888 + 0x14)
                                                          >> 0x20) * 0.2;
                                      local_868 = (float *)(ulong)(uint)(fVar34 + *(float *)(
                                                  local_888 + 0x1c) * 0.2);
                                      local_816 = 1;
                                      local_7f4 = 2;
                                      FUN_100a92de2(local_910,&local_878,1);
                                      FUN_100a7766e(local_910);
                                      lVar23 = local_888;
                                      auVar50 = (undefined1  [16])local_8c8._0_16_;
                                      auVar37 = _local_898;
                                      uVar30 = local_87c;
                                      break;
                                    }
                                    *(undefined1 *)(local_888 + 0x91b0) = 1;
                                    *(undefined1 *)(local_8f8 + 0x91b0 + local_8f0) = 1;
                                  }
                                  uVar22 = (ulong)local_87c;
                                  lVar23 = local_888;
                                }
                              }
                              uVar19 = (ulong)(uint)local_8ac;
                              auVar58 = local_928;
                              fVar40 = local_9d8;
                              fVar47 = fStack_9d4;
                              fVar41 = fStack_9d0;
                              fVar45 = fStack_9cc;
                              auVar27 = local_9e8;
                            }
                          }
                        }
LAB_100a95425:
                        if (DAT_101464ca8 != 1) {
                          fVar34 = *(float *)(lVar23 + 0x91f8);
                          if (fVar34 < -8.0) {
                            if (0.2 < local_978) {
                              fVar48 = (float)*(undefined8 *)(lVar23 + 0x91f0);
                              fVar51 = (float)((ulong)*(undefined8 *)(lVar23 + 0x91f0) >> 0x20);
                              fVar60 = SQRT(fVar34 * fVar34 + fVar51 * fVar51 + fVar48 * fVar48);
                              fVar53 = 0.0;
                              fVar57 = 1.0;
                              fVar39 = 0.0;
                              if (1e-10 < fVar60) {
                                fVar39 = 1.0 / fVar60;
                                fVar53 = fVar48 * fVar39;
                                fVar57 = fVar51 * fVar39;
                                fVar39 = fVar34 * fVar39;
                              }
                              auVar43 = ZEXT812(0x42480000);
                              if (fVar60 <= auVar43._0_4_) {
                                auVar43._4_8_ = auVar43._4_8_;
                                auVar43._0_4_ = fVar60;
                              }
                              fVar34 = auVar43._0_4_;
                              if ((10.5 < fVar34 & (byte)uVar19) == 1) {
                                fVar60 = -7.5;
LAB_100a95729:
                                if (*(float *)(lVar23 + 0x9208) <= fVar60 &&
                                    fVar60 != *(float *)(lVar23 + 0x9208)) {
                                  local_828 = 0xffffffff;
                                  local_820 = 0;
                                  uStack_834 = 0;
                                  uStack_830 = 0;
                                  local_818 = 0;
                                  local_7f4 = 0;
                                  local_816 = 0;
                                  local_878 = 0;
                                  uStack_870 = (float)*(undefined8 *)(lVar23 + 0x44) + 0.0;
                                  fStack_86c = (float)((ulong)*(undefined8 *)(lVar23 + 0x44) >> 0x20
                                                      ) + 0.0;
                                  local_868 = (float *)(ulong)(uint)(*(float *)(lVar23 + 0x4c) +
                                                                    0.01);
                                  local_838 = (fVar34 + -6.0) * (fVar34 + -7.0) * 0.35 *
                                              (((-(fVar57 * local_980._4_4_) -
                                                fVar53 * (float)local_980) - fVar39 * local_978) +
                                              1.0) * _DAT_1014b36b8;
                                  local_858 = CONCAT44(uStack_974,local_978);
                                  local_860 = local_980;
                                  local_848 = CONCAT44(uStack_974,local_978);
                                  local_850 = local_980;
                                  uVar35 = 2;
                                  if (auVar27 == (undefined1  [4])0x1) {
                                    uVar35 = 9;
                                  }
                                  local_840 = CONCAT44(1,uVar35);
                                  uStack_82c = 3;
                                  if (((auVar27 != (undefined1  [4])0x1) ||
                                      (uStack_874 = *(uint *)(lVar23 + 0x124), (int)uStack_874 < 0))
                                     || ((*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uStack_874 ||
                                         (*(int *)(*(long *)(DAT_1018450c8[5] +
                                                            (ulong)(uStack_874 >> 4) * 8) + 8 +
                                                  (ulong)(uStack_874 & 0xf) * 0x94a0) == 0)))) {
                                    uStack_874 = *(uint *)(lVar23 + 0xc);
                                  }
                                  local_8c9 = 1;
                                  local_9d8 = fVar40;
                                  fStack_9d4 = fVar47;
                                  fStack_9d0 = fVar41;
                                  fStack_9cc = fVar45;
                                  local_928 = auVar58;
                                  FUN_100a83642(lVar23,5,&local_8c9);
                                  if (*(int *)(lVar23 + 0x2c) == 1) {
                                    local_838 = local_838 * 1.5;
                                  }
                                  FUN_100a92de2(lVar23,&local_878,1);
                                  auVar58 = local_928;
                                  fVar40 = local_9d8;
                                  fVar47 = fStack_9d4;
                                }
                              }
                              else if (9.5 < fVar34) {
                                if (auVar27 == (undefined1  [4])0x1) {
                                  fVar60 = -7.0;
                                  goto LAB_100a95729;
                                }
                              }
                            }
                          }
                        }
                      }
LAB_100a95432:
                      local_990 = CONCAT44((float)((ulong)*(undefined8 *)(lVar23 + 0x44) >> 0x20) +
                                           fVar47,(float)*(undefined8 *)(lVar23 + 0x44) + fVar40);
                      auVar59._4_12_ = auVar58._4_12_;
                      auVar59._0_4_ = auVar58._0_4_ + *(float *)(lVar23 + 0x4c);
                      local_988 = auVar59._0_8_;
                      (*(code *)local_648[9])(&local_648,&local_9c0);
                      if (*(int *)(lVar23 + 0x2c) != 1) goto LAB_100a95637;
                      auVar50 = (undefined1  [16])local_8c8._0_16_;
                      auVar37 = _local_898;
                      if ((((*(float *)(lVar23 + 0x2f8) <= 3.5) || (*local_a10 != 0)) ||
                          (*(int *)(local_8f8 + 0x120 + local_8f0) != -1)) ||
                         (piVar20 = (int *)(local_8f8 + 0x140 + local_8f0),
                         (float)((&DAT_101843d90)[*piVar20] - *(long *)(piVar20 + 2)) / 100000.0 <
                         0.0)) goto LAB_100a95ac9;
                      uVar30 = *(uint *)(lVar23 + 0x124);
                      local_928._0_4_ = *(float *)(lVar23 + 0x2f8);
                      if ((-1 < (int)uVar30) && ((int)uVar30 < *(int *)((long)DAT_1018450c8 + 0xc)))
                      {
                        lVar4 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar30 >> 4) * 8);
                        lVar16 = (ulong)(uVar30 & 0xf) * 0x94a0;
                        if (*(int *)(lVar4 + 8 + lVar16) != 0) {
                          cVar11 = FUN_100a6fb64(lVar4 + lVar16,local_910);
                          auVar50 = (undefined1  [16])local_8c8._0_16_;
                          auVar37 = _local_898;
                          if (cVar11 == '\0') goto LAB_100a95ac9;
                        }
                      }
                      if (DAT_101464ca8 == 1) {
                        iVar32 = FUN_1008db7bc(local_a50);
                        if (10.0 < (float)(iVar32 + 5) *
                                   (float)local_928._0_4_ *
                                   (((-((float)(local_980 >> 0x20) *
                                       (float)((ulong)*(undefined8 *)(lVar23 + 0x91f0) >> 0x20)) -
                                     (float)local_980 * (float)*(undefined8 *)(lVar23 + 0x91f0)) -
                                    local_978 * *(float *)(lVar23 + 0x91f8)) + 0.1) * 0.007 *
                                   _DAT_1014b36b0) {
                          *(undefined4 *)(lVar23 + 0x929c) =
                               *(undefined4 *)(local_8f8 + 0xc + local_8f0);
                          *(float *)(lVar23 + 0x92a4) = (float)DAT_101843da0 / 100000.0 + 0.3;
                          *(undefined1 *)(lVar23 + 0x92a0) = 0;
                        }
                        goto LAB_100a95637;
                      }
                      local_87c = (uint)uVar22;
                      local_878 = 0;
                      uStack_874 = 0xffffffff;
                      uStack_870._0_2_ = 0;
                      uStack_870._2_2_ = 0;
                      fStack_86c = 0.0;
                      local_868 = (float *)((ulong)local_868 & 0xffffffff00000000);
                      local_860 = 0x3f800000;
                      local_858 = local_858 & 0xffffffff00000000;
                      local_848 = local_858;
                      local_850 = 0x3f800000;
                      local_838 = 0.0;
                      uStack_834 = 0;
                      uStack_830 = 0;
                      uStack_82c = 0;
                      local_828 = 0xffffffff;
                      local_820 = 0;
                      local_818 = 0;
                      local_7f4 = 0;
                      local_816 = 0;
                      local_840 = 0x100000007;
                      iVar32 = FUN_1008db7bc(local_a50);
                      fVar34 = (float)(iVar32 + 5) *
                               (float)local_928._0_4_ *
                               (((-((float)((ulong)*(undefined8 *)(lVar23 + 0x91f0) >> 0x20) *
                                   (float)(local_980 >> 0x20)) -
                                 (float)*(undefined8 *)(lVar23 + 0x91f0) * (float)local_980) -
                                *(float *)(lVar23 + 0x91f8) * local_978) + 0.1) * 0.007 *
                               _DAT_1014b36b0;
                      local_838 = 0.0;
                      if (0.0 <= fVar34) {
                        local_838 = fVar34;
                      }
                      uStack_82c = 2;
                      local_860 = local_980 ^ 0x8000000080000000;
                      local_858 = CONCAT44(0x80000000,-local_978);
                      uStack_874 = *(uint *)(lVar23 + 0xc);
                      uStack_870._0_2_ = (undefined2)local_970;
                      uStack_870._2_2_ = (undefined2)((ulong)local_970 >> 0x10);
                      fStack_86c = (float)((ulong)local_970 >> 0x20);
                      local_868 = local_968;
                      local_878 = 0x10;
                      local_7f4 = 3;
                      local_850 = local_860;
                      local_848 = local_858;
                      FUN_100a92de2(local_910,&local_878,1);
                      auVar50 = (undefined1  [16])local_8c8._0_16_;
                      auVar37 = _local_898;
                    }
                  }
                }
LAB_100a95ac3:
                uVar22 = (ulong)local_87c;
              }
            }
          }
        }
LAB_100a95ac9:
        plVar13 = plVar13 + 1;
        uVar30 = (uint)uVar22;
      } while (plVar13 < plStack_940);
      param_1 = lVar23;
    }
    else {
      _local_8e8 = local_a08;
    }
    if (local_948 != (long *)0x0) {
      plStack_940 = local_948;
      operator_delete(local_948);
      auVar50 = (undefined1  [16])local_8c8._0_16_;
      auVar37 = _local_898;
    }
    fVar41 = 0.0;
    fVar34 = local_8a8;
  }
  else {
    uVar30 = (uint)CONCAT71(uVar24,1);
    _local_8e8 = local_a08;
    auVar50 = (undefined1  [16])local_8c8._0_16_;
    auVar37 = _local_898;
    fVar34 = local_a48;
    fVar41 = fStack_a44;
  }
  fVar47 = (float)local_908._0_4_ * local_aa8 + (float)local_a78;
  fVar40 = (float)local_908._0_4_ * fStack_aa4 + local_a78._4_4_;
  uVar22 = (ulong)local_9f8 >> 0x20;
  fVar45 = (float)local_9f8 - fVar47;
  local_9f8 = CONCAT44(fVar40,fVar47);
  uStack_9f0 = CONCAT44((float)local_908._8_4_ * fStack_a9c + uStack_a70._4_4_,
                        (float)local_908._8_4_ * fStack_aa0 + (float)uStack_a70);
  local_87c = uVar30;
  if (((fVar45 != 0.0) || (NAN(fVar45))) ||
     ((fVar40 = (float)uVar22 - fVar40, fVar40 != 0.0 || (NAN(fVar40))))) {
LAB_100a95baf:
    if ((local_a48 - fVar34 == 0.0) &&
       ((((!NAN(local_a48 - fVar34) && (fStack_a44 - fStack_8a4 == 0.0)) &&
         (!NAN(fStack_a44 - fStack_8a4))) &&
        ((fVar45 = auVar50._0_4_ - local_8a0, fVar45 == 0.0 && (!NAN(fVar45)))))))
    goto LAB_100a95bf1;
    *(float *)(*(long *)(param_1 + 0x7f0) + 0xdc) =
         *(float *)(*(long *)(param_1 + 0x7f0) + 0xdc) * 4.0;
    local_878 = (int)local_990;
    uStack_874 = (uint)((ulong)local_990 >> 0x20);
    uStack_870._0_2_ = (undefined2)local_988;
    uStack_870._2_2_ = (undefined2)(local_988 >> 0x10);
    fStack_86c = 1.0;
    FUN_10081f290();
    FUN_1008213c0(*(undefined8 *)(param_1 + 0x7f0),&DAT_100b47010);
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    *(undefined4 *)(param_1 + 0x398) = 0x7f7fffee;
    *(undefined4 *)(param_1 + 0x5d8) = 0;
    *(undefined4 *)(param_1 + 0x5c8) = 0x7f7fffee;
    FUN_1008211c0(*(undefined8 *)(param_1 + 0x7f0),local_ad8,DAT_1014b3828 + 0x20,lVar18,lVar12);
    *(float *)(*(long *)(param_1 + 0x7f0) + 0xdc) =
         *(float *)(*(long *)(param_1 + 0x7f0) + 0xdc) * 0.25;
    pfVar17 = (float *)FUN_10081f280();
    local_898._0_4_ = *pfVar17;
    local_898._4_4_ = pfVar17[1];
    fStack_890 = 0.0;
    uVar22 = *(ulong *)(pfVar17 + 2);
    *(float *)(param_1 + 0x2e4) =
         ((float)local_990 - (float)local_898._0_4_) + *(float *)(param_1 + 0x2e4);
    *(float *)(param_1 + 0x2e8) =
         (local_990._4_4_ - (float)local_898._4_4_) + *(float *)(param_1 + 0x2e8);
    *(float *)(param_1 + 0x2ec) = ((float)local_988 - (float)uVar22) + *(float *)(param_1 + 0x2ec);
  }
  else {
    fVar45 = auVar37._0_4_ - ((float)local_908._0_4_ * (float)local_ac8._0_4_ + local_a58);
    if ((fVar45 != 0.0) || (NAN(fVar45))) goto LAB_100a95baf;
LAB_100a95bf1:
    local_898._0_4_ = fVar34 + (float)*(undefined8 *)(param_1 + 0x44);
    local_898._4_4_ = fStack_8a4 + (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
    fStack_890 = fVar41 + 0.0;
    uVar22 = (ulong)(uint)(local_8a0 + *(float *)(param_1 + 0x4c));
  }
  uStack_88c = 0;
  local_990 = CONCAT44(local_898._4_4_,local_898._0_4_);
  local_8c8._0_16_ = ZEXT416((uint)*local_958);
  local_958 = (float *)CONCAT71(local_958._1_7_,*(undefined1 *)local_a68._0_8_);
  uVar30 = 0;
  local_980 = 0;
  local_988 = uVar22;
  FUN_1009a86dc(*DAT_1018450c8,&local_990,&local_8a8,&local_980);
  if (local_980 == 0) {
    do {
      fVar34 = (float)*(undefined8 *)(param_1 + 0x44);
      fVar41 = (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
      local_990 = CONCAT44(((float)((ulong)local_990 >> 0x20) - fVar41) * (float)0x3f733333 + fVar41
                           ,((float)local_990 - fVar34) * (float)0x3f733333 + fVar34);
      local_988 = (ulong)(uint)(((float)local_988 - *(float *)(param_1 + 0x4c)) * 0.95 +
                               *(float *)(param_1 + 0x4c));
      if (0x1d < uVar30) {
        local_980 = *(long *)(param_1 + 0x370);
        if (local_980 == 0) {
          local_980 = FUN_100a84372(*DAT_1018450c8);
        }
        local_990 = *(undefined8 *)(local_980 + 0x50);
        local_988 = *(ulong *)(local_980 + 0x58);
        local_8a8 = (float)local_988;
        if ((float)local_988 < 10.0) {
          local_988._4_4_ = (undefined4)(local_988 >> 0x20);
          local_988 = CONCAT44(local_988._4_4_,0x41200000);
        }
        if (local_980 != 0) break;
      }
      uVar30 = uVar30 + 1;
      FUN_1009a86dc(*DAT_1018450c8,&local_990,&local_8a8,&local_980);
    } while (local_980 == 0);
  }
  if (*(float *)(local_980 + 0xd8) <= 0.1 && *(float *)(local_980 + 0xd8) != 0.1) {
    fVar34 = *(float *)(local_980 + 0x58);
    if (*(float *)(local_980 + 0x58) <= *(float *)(local_980 + 0x68)) {
      fVar34 = *(float *)(local_980 + 0x68);
    }
    if (*(int *)(local_980 + 0x120) == 4) {
      fVar41 = *(float *)(local_980 + 0x78);
      if (*(float *)(local_980 + 0x78) <= *(float *)(local_980 + 0x88)) {
        fVar41 = *(float *)(local_980 + 0x88);
      }
    }
    else {
      fVar41 = *(float *)(local_980 + 0x78);
    }
    if (fVar34 <= fVar41) {
      fVar34 = fVar41;
    }
    if (fVar34 <= local_8a8) {
      local_8a8 = fVar34;
    }
  }
  uVar30 = *(uint *)(param_1 + 0x134);
  fVar34 = (float)local_898._0_4_;
  fVar41 = (float)local_898._4_4_;
  if ((uVar30 & 1) == 0) {
    if (local_8a8 <= (float)local_988) {
      if (*(float *)(param_1 + 0x91f8) <= 3.0 && *(float *)(param_1 + 0x91f8) != 3.0) {
        local_878 = 0xdd6b70;
        uStack_874 = 1;
        local_860 = 6;
        uStack_870._0_2_ = 0xffee;
        uStack_870._2_2_ = 0x7f7f;
        local_868 = pfVar21;
        FUN_1008d18b0();
        plVar13 = (long *)FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
        (**(code **)(*plVar13 + 0x98))(plVar13,&local_878,0);
        if (0 < (long)local_860._4_4_) {
          lVar18 = 0;
          bVar5 = false;
          do {
            fVar34 = pfVar21[6];
            if (((*(long **)(pfVar21 + 0xc) == (long *)0x0) ||
                (*(char *)(**(long **)(pfVar21 + 0xc) + 0xc) != '\t')) &&
               ((0.0 <= pfVar21[7] && (pfVar21[7] < 0.051)))) {
              if (((0.6 < fVar34) || (4 < local_860._4_4_ && 0.4 < fVar34)) &&
                 ((fVar41 = *pfVar21 - (float)local_990,
                  fVar45 = pfVar21[1] - (float)((ulong)local_990 >> 0x20),
                  fVar41 = fVar45 * fVar45 + fVar41 * fVar41, fVar41 < 0.05 ||
                  ((fVar41 < 0.15 && (fVar34 < 0.71)))))) goto LAB_100a969bf;
            }
            bVar5 = (bool)(bVar5 | 0.65 <= fVar34);
            lVar18 = lVar18 + 1;
            pfVar21 = pfVar21 + 0x10;
          } while (lVar18 < local_860._4_4_);
          if (((bVar5) && (4 < local_860._4_4_)) &&
             (0.0 <= (float)local_988 - *(float *)(param_1 + 0x4c))) {
LAB_100a969bf:
            uVar30 = *(uint *)(param_1 + 0x134);
            goto LAB_100a95f14;
          }
        }
        uVar30 = *(uint *)(param_1 + 0x134);
        fVar34 = (float)local_898._0_4_;
        fVar41 = (float)local_898._4_4_;
      }
    }
    else {
      local_988 = CONCAT44(local_988._4_4_,local_8a8);
LAB_100a95f14:
      uVar30 = uVar30 | 1;
      *(uint *)(param_1 + 0x134) = uVar30;
      fVar34 = (float)local_898._0_4_;
      fVar41 = (float)local_898._4_4_;
    }
    fVar47 = uStack_870;
    if ((uVar30 & 1) != 0) {
      fVar45 = *(float *)(param_1 + 0x91f0);
      fVar47 = (float)*(undefined8 *)(param_1 + 0x91f4);
      auVar44._4_4_ = (float)((ulong)*(undefined8 *)(param_1 + 0x91f4) >> 0x20);
      fVar40 = SQRT(auVar44._4_4_ * auVar44._4_4_ + fVar45 * fVar45 + fVar47 * fVar47);
      if (fVar40 <= 1e-10) {
        auVar44 = ZEXT816(0x3f800000);
        fVar45 = 0.0;
        auVar54 = ZEXT812(0);
      }
      else {
        fVar57 = 1.0 / fVar40;
        fVar45 = fVar45 * fVar57;
        auVar44._0_4_ = fVar47 * fVar57;
        auVar44._8_8_ = 0;
        auVar54._4_4_ = auVar44._4_4_;
        auVar54._0_4_ = auVar44._4_4_ * fVar57;
        auVar54._8_4_ = 0;
      }
      auVar56._12_4_ = 0;
      auVar56._0_12_ = auVar54;
      auVar46 = ZEXT812(0x42480000);
      if (fVar40 <= auVar46._0_4_) {
        auVar46._4_8_ = auVar46._4_8_;
        auVar46._0_4_ = fVar40;
      }
      fVar40 = auVar46._0_4_;
      if ((char)local_958 == '\0') {
        local_a78 = CONCAT44(local_a78._4_4_,fVar45);
        local_a68 = auVar56;
        local_a48 = fVar40;
        local_908 = auVar44;
        if (*(int *)(param_1 + 0x2c) == 1) {
          local_648 = (undefined **)((ulong)local_648 & 0xffffffff00000000);
          local_878 = 0x231;
          FUN_100a764e6(param_1);
          if (*(float *)(DAT_1018450c8 + 0x1af4) <= local_8a8) {
            local_948 = (long *)((ulong)local_948._1_7_ << 8);
            local_878 = 0x22;
          }
          else {
            local_948 = (long *)((ulong)local_948._1_7_ << 8);
            local_878 = 0x24;
          }
        }
        else {
          if (fVar40 <= 10.0) {
            local_878 = 5;
          }
          else {
            local_878 = 6;
          }
          local_648 = (undefined **)((ulong)local_648 & 0xffffffff00000000);
          FUN_100a764e6(param_1);
          if (*(float *)(DAT_1018450c8 + 0x1af4) <= local_8a8) {
            local_948 = (long *)((ulong)local_948._1_7_ << 8);
            local_878 = 0x1e;
          }
          else {
            local_948 = (long *)((ulong)local_948._1_7_ << 8);
            local_878 = 0x20;
          }
        }
        local_648 = (undefined **)CONCAT44(local_648._4_4_,local_878);
        FUN_100a83840(param_1);
        auVar44 = local_908;
        auVar56 = local_a68;
        fVar34 = (float)local_898._0_4_;
        fVar41 = (float)local_898._4_4_;
        fVar45 = (float)local_a78;
        fVar40 = local_a48;
      }
      fVar47 = uStack_870;
      if (DAT_101464ca8 != 1) {
        iVar32 = *(int *)(param_1 + 0x2c);
        if ((fVar40 <= 10.5) || (iVar32 != 0)) {
          if ((fVar40 <= 9.0) || (iVar32 != 1)) goto LAB_100a96d74;
          fVar57 = -6.5;
        }
        else {
          fVar57 = -7.5;
        }
        if (*(float *)(param_1 + 0x9208) <= fVar57 && fVar57 != *(float *)(param_1 + 0x9208)) {
          local_5f8 = CONCAT44(local_5f8._4_4_,0xffffffff);
          local_5f0 = 0;
          uStack_604 = 0;
          local_600 = 0;
          local_5e8 = local_5e8 & 0xffffffffff000000;
          uStack_640 = CONCAT44((float)((ulong)local_990 >> 0x20) + 0.0,(float)local_990 + 0.0);
          uStack_638 = (ulong)(uint)((float)local_988 + 0.01);
          local_608 = (fVar40 + -6.0) * (fVar40 + -7.0) * 0.35 *
                      (((-(auVar44._0_4_ * *(float *)(local_980 + 0xd4)) -
                        fVar45 * *(float *)(local_980 + 0xd0)) -
                       auVar56._0_4_ * *(float *)(local_980 + 0xd8)) + 1.0) * _DAT_1014b36b8;
          local_630 = *(undefined8 *)(local_980 + 0xd0);
          local_628 = *(undefined8 *)(local_980 + 0xd8);
          local_620 = *(undefined8 *)(local_980 + 0xd0);
          local_618._0_8_ = *(undefined8 *)(local_980 + 0xd8);
          local_618._8_4_ = 2;
          if (iVar32 == 1) {
            local_618._8_4_ = 9;
          }
          local_618._12_4_ = 1;
          uStack_5fc = 3;
          if (((iVar32 != 1) || (uVar30 = *(uint *)(param_1 + 0x124), (int)uVar30 < 0)) ||
             ((*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar30 ||
              (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar30 >> 4) * 8) + 8 +
                       (ulong)(uVar30 & 0xf) * 0x94a0) == 0)))) {
            uVar30 = *(uint *)(param_1 + 0xc);
          }
          local_648 = (undefined **)((ulong)uVar30 << 0x20);
          local_5c4 = 0.0;
          uVar30 = *(uint *)(param_1 + 0x150);
          if (((-1 < (int)uVar30) && ((int)uVar30 < *(int *)((long)DAT_1018450c8 + 0xc))) &&
             (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar30 >> 4) * 8) + 8 +
                      (ulong)(uVar30 & 0xf) * 0x94a0) != 0)) {
            local_648 = (undefined **)((ulong)uVar30 << 0x20);
          }
          local_878 = CONCAT31(local_878._1_3_,1);
          FUN_100a83642(param_1,5);
          if (*(int *)(param_1 + 0x2c) == 1) {
            local_608 = local_608 * 1.5;
          }
          FUN_100a92de2(param_1,&local_648,1);
          fVar34 = (float)local_898._0_4_;
          fVar41 = (float)local_898._4_4_;
          fVar47 = uStack_870;
        }
      }
    }
  }
  else {
    fVar45 = *(float *)(param_1 + 0x4c);
    fVar40 = fVar45 - local_8a8;
    if (fVar40 <= 0.0) {
      bVar5 = false;
    }
    else {
      fVar47 = (float)*local_950;
      fVar34 = (float)local_990 - fVar47;
      fVar57 = (float)((ulong)*local_950 >> 0x20);
      fVar41 = (float)((ulong)local_990 >> 0x20) - fVar57;
      fVar60 = (float)local_988 - fVar45;
      local_908._0_4_ = fVar40;
      if (((fVar34 != 0.0) || (NAN(fVar34))) ||
         (((fVar41 != 0.0 || ((NAN(fVar41) || (fVar60 != 0.0)))) || (NAN(fVar60))))) {
        fVar40 = SQRT(fVar60 * fVar60 + fVar41 * fVar41 + fVar34 * fVar34);
        if (fVar40 <= 1e-10) {
          fVar60 = 0.0;
          fVar34 = 0.0;
          fVar41 = 1.0;
        }
        else {
          fVar40 = 1.0 / fVar40;
          fVar34 = fVar34 * fVar40;
          fVar41 = fVar41 * fVar40;
          fVar60 = fVar60 * fVar40;
        }
      }
      else {
        fVar34 = *(float *)(param_1 + 0x14);
        fVar41 = *(float *)(param_1 + 0x18);
        fVar60 = (float)*(undefined8 *)(param_1 + 0x1c);
      }
      local_648 = (undefined **)CONCAT44(fVar57 + fVar41 * 0.4,fVar47 + fVar34 * 0.4);
      pfVar21 = (float *)&local_648;
      uStack_640 = (ulong)(uint)(fVar45 + fVar60 * 0.4);
      FUN_1009a86dc(*DAT_1018450c8,pfVar21,&local_948,&local_878);
      fVar34 = *(float *)(param_1 + 0x4c) - local_948._0_4_;
      bVar33 = CONCAT44(uStack_874,local_878) != *(long *)(param_1 + 0x370);
      bVar28 = fVar34 < 0.75 && (-0.25 <= fVar34 && bVar33);
      bVar5 = true;
      if (0.75 <= fVar34 || (-0.25 > fVar34 || !bVar33)) {
        local_878 = 0xdd6b70;
        uStack_874 = 1;
        local_860 = 6;
        uStack_870._0_2_ = 0xffee;
        uStack_870._2_2_ = 0x7f7f;
        local_868 = pfVar21;
        FUN_1008d18b0();
        plVar13 = (long *)FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
        (**(code **)(*plVar13 + 0x98))(plVar13,&local_878,0);
        if ((long)local_860._4_4_ < 1) {
LAB_100a9637b:
          fVar40 = (float)local_908._0_4_;
          bVar5 = bVar28;
        }
        else {
          lVar18 = 0;
          bVar33 = false;
          do {
            fVar34 = pfVar21[6];
            if ((((*(long **)(pfVar21 + 0xc) == (long *)0x0) ||
                 (*(char *)(**(long **)(pfVar21 + 0xc) + 0xc) != '\t')) && (0.0 <= pfVar21[7])) &&
               (pfVar21[7] < 0.1)) {
              if ((0.6 < fVar34) || (local_860._4_4_ == 4 && 0.4 < fVar34)) {
                fVar41 = *pfVar21 - (float)local_990;
                fVar45 = pfVar21[1] - (float)((ulong)local_990 >> 0x20);
                fVar41 = fVar45 * fVar45 + fVar41 * fVar41;
                fVar40 = 0.0;
                bVar5 = true;
                if ((fVar41 < 0.035) || ((fVar41 < 0.15 && (0.71 < fVar34)))) goto LAB_100a96386;
              }
            }
            bVar33 = (bool)(bVar33 | 0.65 <= fVar34);
            lVar18 = lVar18 + 1;
            pfVar21 = pfVar21 + 0x10;
          } while (lVar18 < local_860._4_4_);
          if (!bVar33) goto LAB_100a9637b;
          if (local_860._4_4_ == 4) {
            fVar40 = (float)local_908._0_4_;
            bVar5 = bVar28;
            if (0.0 <= (float)local_988 - *(float *)(param_1 + 0x4c)) {
              fVar40 = 0.0;
              bVar5 = true;
            }
          }
          else {
            fVar40 = (float)local_908._0_4_;
            bVar5 = bVar28;
          }
        }
LAB_100a96386:
        fVar34 = (float)local_898._0_4_;
        fVar41 = (float)local_898._4_4_;
      }
      else {
        fVar34 = (float)local_898._0_4_;
        fVar41 = (float)local_898._4_4_;
        fVar40 = (float)local_908._0_4_;
      }
    }
    if ((*(byte *)(local_980 + 0xe) & 8) != 0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        fVar45 = (float)*(undefined8 *)(param_1 + 0x2f4);
        fVar47 = (float)((ulong)*(undefined8 *)(param_1 + 0x2f4) >> 0x20);
        fVar57 = SQRT(fVar47 * fVar47 + fVar45 * fVar45);
        if (fVar57 <= 0.0) {
          fVar45 = 0.0;
          fVar47 = 1.0;
        }
        else {
          fVar45 = fVar45 / fVar57;
          fVar47 = fVar47 / fVar57;
        }
        fVar60 = *(float *)(local_980 + 0xd8) * 1.6 +
                 *(float *)(&DAT_100b4d750 + (ulong)(0.0 < fVar40) * 4);
        if (fVar60 < fVar57) {
          *(float *)(param_1 + 0x2f4) = fVar45 * fVar60;
          *(float *)(param_1 + 0x9430) =
               (*(float *)(param_1 + 0x2f8) - fVar47 * fVar60) + *(float *)(param_1 + 0x9430);
          *(float *)(param_1 + 0x2f8) = fVar47 * fVar60;
        }
      }
      else if (*(float *)(local_980 + 0xd8) <= 0.8 && *(float *)(local_980 + 0xd8) != 0.8) {
        if (0.0 <= fVar40) {
          if ((*(byte *)(*(long *)(param_1 + 0x370) + 0xe) & 8) != 0) goto LAB_100a96a82;
        }
        fVar45 = (float)*(undefined8 *)(param_1 + 0x44);
        fVar34 = (float)local_990 - fVar45;
        fVar47 = (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
        fVar41 = (float)((ulong)local_990 >> 0x20) - fVar47;
        fVar57 = (float)local_988 - *(float *)(param_1 + 0x4c);
        local_908._0_4_ = fVar40;
        if ((((fVar34 != 0.0) || (NAN(fVar34))) || (fVar41 != 0.0)) ||
           (((NAN(fVar41) || (fVar57 != 0.0)) || (NAN(fVar57))))) {
          fVar40 = SQRT(fVar57 * fVar57 + fVar41 * fVar41 + fVar34 * fVar34);
          if (fVar40 <= 1e-10) {
            fVar57 = 0.0;
            fVar34 = 0.0;
            fVar41 = 1.0;
          }
          else {
            fVar40 = 1.0 / fVar40;
            fVar34 = fVar34 * fVar40;
            fVar41 = fVar41 * fVar40;
            fVar57 = fVar57 * fVar40;
          }
        }
        else {
          fVar34 = *(float *)(param_1 + 0x14);
          fVar41 = *(float *)(param_1 + 0x18);
          fVar57 = (float)*(undefined8 *)(param_1 + 0x1c);
        }
        local_648 = (undefined **)CONCAT44(fVar47 + fVar41 * 0.8,fVar45 + fVar34 * 0.8);
        uStack_640 = (ulong)(uint)(*(float *)(param_1 + 0x4c) + fVar57 * 0.8);
        FUN_1009a86dc(*DAT_1018450c8,&local_648,&local_948,&local_878);
        if ((local_8a8 - local_948._0_4_ < -0.2) ||
           (fVar40 = (float)local_908._0_4_, 0.25 <= local_8a8 - local_948._0_4_)) {
          local_8a8 = *(float *)(param_1 + 0x4c);
          local_990 = *local_950;
          local_988 = local_950[1];
          local_980 = *(long *)(param_1 + 0x370);
          fVar40 = 0.0;
        }
        fVar34 = (float)local_898._0_4_;
        fVar41 = (float)local_898._4_4_;
      }
    }
LAB_100a96a82:
    uVar30 = DAT_101464ca8;
    fVar45 = *(float *)(param_1 + 0x2f8);
    fVar47 = uStack_870;
    if (fVar40 <= fVar45 * (float)local_8c8._0_4_ + 0.5) {
      if (fVar40 < -1.5) goto LAB_100a96ae7;
      if (!bVar5) {
        local_988 = CONCAT44(local_988._4_4_,local_8a8);
        if ((fVar40 < -0.06) || (0.06 < fVar40)) {
          *(float *)(param_1 + 0x2ec) = fVar40 + *(float *)(param_1 + 0x2ec);
        }
      }
    }
    else if (!bVar5) {
      if (*(int *)(param_1 + 0x2a8) == 1) {
        if (fVar40 <= 2.5) {
          if ((fVar45 < 5.0) && (local_8a8 < *(float *)(DAT_1018450c8 + 0x1af4) + -1.5))
          goto LAB_100a96ae7;
        }
        else if (fVar45 < 5.0) {
LAB_100a96ae7:
          local_990 = *local_950;
          local_988 = local_950[1];
          local_980 = *(long *)(param_1 + 0x370);
          goto LAB_100a96d74;
        }
      }
      if (DAT_101464ca8 == 1) {
        uVar2 = *(uint *)(DAT_1018450c8 + 0x1a);
        if (*(uint *)(param_1 + 0xc) != uVar2) {
          if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)((long)DAT_1018450c8 + 0xc))) {
            lVar18 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar2 >> 4) * 8);
            lVar12 = (ulong)(uVar2 & 0xf) * 0x94a0;
            if ((*(int *)(lVar18 + 8 + lVar12) != 0) &&
               (*(uint *)(param_1 + 0xc) == *(uint *)(lVar18 + 0x120 + lVar12))) goto LAB_100a96baa;
          }
          goto LAB_100a96d74;
        }
      }
LAB_100a96baa:
      *(byte *)(param_1 + 0x134) = *(byte *)(param_1 + 0x134) & 0xfe;
      if (1.5 < fVar40) {
        if (*(int *)(param_1 + 0x2c) == 0) {
          local_648 = (undefined **)((ulong)local_648 & 0xffffffff00000000);
          local_878 = 4;
          local_908._0_4_ = fVar40;
          FUN_100a764e6(param_1);
          fVar34 = (float)local_898._0_4_;
          fVar41 = (float)local_898._4_4_;
          uVar30 = DAT_101464ca8;
          fVar40 = (float)local_908._0_4_;
          fVar47 = uStack_870;
        }
      }
      uStack_870._2_2_ = (undefined2)((uint)fVar47 >> 0x10);
      if ((uVar30 | 1) == 3) {
        uVar30 = 0;
        fStack_86c = 0.0;
        local_658 = 0xbff0000000000000;
        local_664 = 0;
        local_66c = 0;
        local_878 = DAT_10145c420;
        uStack_874 = 0;
        if (1.5 < fVar40) {
          uVar30 = (uint)(*(int *)(param_1 + 0x2c) == 0);
        }
        local_a30 = CONCAT44(local_a30._4_4_,uVar30);
        uStack_870._0_2_ = 0x3c;
        local_65c = 1;
        local_58 = &uStack_640;
        local_648 = (undefined **)0x2ee000000000;
        local_60 = (void *)0x0;
        local_48 = 0;
        local_50 = 0;
        DAT_10145c420 = DAT_10145c420 + 1;
        FUN_1008e7a92(&local_648,param_1 + 0xc,&DAT_100b4d964,&DAT_100b4d968);
        local_948 = (long *)CONCAT44(local_948._4_4_,1);
        local_a20 = local_a20 & 0xffffffff00000000;
        FUN_1008dac90(&local_648,&local_a30);
        FUN_10091a282(&local_878,&local_648);
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
          local_60 = (void *)0x0;
        }
        puVar31 = &DAT_1018572f0;
        uVar22 = 1;
        fVar34 = (float)local_898._0_4_;
        fVar41 = (float)local_898._4_4_;
        do {
          if (uVar22 != *(uint *)(param_1 + 0x3c)) {
            FUN_10090a00e(puVar31,&local_878);
            fVar34 = (float)local_898._0_4_;
            fVar41 = (float)local_898._4_4_;
          }
          uVar22 = uVar22 + 1;
          puVar31 = puVar31 + 0x40f2;
          fVar47 = (float)CONCAT22(uStack_870._2_2_,(undefined2)uStack_870);
        } while (uVar22 != 0xfa);
      }
    }
  }
LAB_100a96d74:
  if (1e-05 < (float)local_8c8._0_4_) {
    fVar40 = (float)local_990 - (float)*(undefined8 *)(param_1 + 0x44);
    fVar57 = (float)((ulong)local_990 >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
    fVar45 = (float)local_988 - *(float *)(param_1 + 0x4c);
    fVar60 = SUB124(ZEXT812(0x40a00000),0) * (float)local_8c8._0_4_;
    if ((0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) /
                100000.0) || ((*(byte *)(param_1 + 0x134) & 1) != 0)) {
      fVar39 = SUB124(ZEXT812(0x3f800000),0) / (float)local_8c8._0_4_;
      uVar49 = CONCAT44(fVar39 * fVar57,fVar39 * fVar40);
      auVar7._4_8_ = SUB128(ZEXT812(0x3f800000),4);
      auVar7._0_4_ = fVar39 * fVar45;
      uVar14 = auVar7._0_8_;
    }
    else {
      fVar39 = SUB124(ZEXT812(0x3f800000),0) / (float)local_8c8._0_4_;
      uVar49 = CONCAT44(fVar39 * ((float)local_8c8._0_4_ * fStack_aa4 - fVar57),
                        fVar39 * ((float)local_8c8._0_4_ * local_aa8 - fVar40));
      auVar6._4_8_ = SUB128(ZEXT812(0x3f800000),4);
      auVar6._0_4_ = fVar39 * ((float)local_ac8._0_4_ * (float)local_8c8._0_4_ - fVar45);
      uVar14 = auVar6._0_8_;
    }
    *(undefined8 *)(param_1 + 0x91f0) = uVar49;
    *(undefined8 *)(param_1 + 0x91f8) = uVar14;
    fVar39 = 1.0 - fVar60;
    auVar8._4_8_ = SUB128(ZEXT812(0x40a00000),4);
    auVar8._0_4_ = fVar60 * (float)uVar14 + fVar39 * *(float *)(param_1 + 0x9208);
    *(ulong *)(param_1 + 0x9200) =
         CONCAT44(fVar60 * (float)((ulong)uVar49 >> 0x20) +
                  fVar39 * (float)((ulong)*(undefined8 *)(param_1 + 0x9200) >> 0x20),
                  fVar60 * (float)uVar49 + fVar39 * (float)*(undefined8 *)(param_1 + 0x9200));
    *(long *)(param_1 + 0x9208) = auVar8._0_8_;
    fVar60 = 0.0;
    bVar5 = fVar40 != 0.0;
    bVar28 = fVar57 == 0.0;
    bVar33 = fVar45 != 0.0;
    if ((((fVar34 - (float)local_9f8 != 0.0) || (NAN(fVar34 - (float)local_9f8))) ||
        (fVar41 - local_9f8._4_4_ != 0.0)) ||
       ((NAN(fVar41 - local_9f8._4_4_) || ((!bVar33 && !bVar5) && bVar28)))) {
      if ((bVar33 || bVar5) || !bVar28) {
        fVar60 = SQRT(fVar45 * fVar45 + fVar57 * fVar57 + fVar40 * fVar40) / (float)local_8c8._0_4_;
      }
      fVar34 = *(float *)(param_1 + 0x2f8);
      if (fVar60 < fVar34) {
        fVar41 = (fVar34 - fVar60) + *(float *)(param_1 + 0x9430);
        *(float *)(param_1 + 0x9430) = fVar41;
        iVar32 = *(int *)(param_1 + 0x2c);
        uStack_870 = fVar47;
        if (iVar32 == 1) {
          if (((fVar60 < 4.1) && (3.0 < fVar34)) && (5.2 < fVar41)) {
            if ((char)local_87c != '\0') {
              fVar60 = 0.0;
              if (DAT_101464ca8 != 1) {
                if ((char)local_958 == '\0') {
                  local_648 = (undefined **)((ulong)local_648 & 0xffffffff00000000);
                  local_878 = 0x22f;
                  FUN_100a764e6(param_1,&local_648);
                  local_648 = (undefined **)CONCAT71(local_648._1_7_,1);
                  FUN_100a83642(param_1,4,&local_648);
                  iVar32 = *(int *)(param_1 + 0x2c);
                  fVar60 = 0.0;
                  goto LAB_100a96fd4;
                }
              }
            }
          }
        }
        else {
LAB_100a96fd4:
          fVar47 = uStack_870;
          if (iVar32 == 0) {
            fVar60 = (*(float *)(param_1 + 0x2f8) - fVar60) * -9.9 * (float)local_8c8._0_4_ +
                     *(float *)(param_1 + 0x2f8);
          }
        }
        *(float *)(param_1 + 0x2f8) = fVar60;
      }
      if ((!bVar33 && !bVar5) && bVar28) {
        *(undefined8 *)(param_1 + 0x2f4) = 0;
      }
    }
  }
  uStack_870 = fVar47;
  if (((float)local_8e8._0_4_ == 0.0) && ((float)local_a08._0_4_ != 0.0)) {
    local_648 = (undefined **)
                CONCAT44(local_648._4_4_,*(float *)(param_1 + 0x24) - (float)local_a08._0_4_);
    FUN_100a3bfc8(param_1);
  }
  if (((float)local_988 <= -9000.0) || (9000.0 <= (float)local_988)) goto LAB_100a97746;
  local_950[1] = local_988;
  *local_950 = local_990;
  if ((DAT_101464ca8 | 1) == 3) {
    local_8c8._0_4_ = *(undefined4 *)(param_1 + 0x48);
    fVar34 = (float)_floorf(*(float *)(param_1 + 0x44) / 20.0);
    iVar29 = (int)fVar34;
    uVar35 = _floorf((float)local_8c8._0_4_ / 20.0);
    local_898._0_4_ = uVar35;
    uVar35 = _floorf(*(float *)(param_1 + 0x4c) / 20.0);
    local_8e8._0_4_ = uVar35;
    iVar32 = *(int *)(param_1 + 0x68);
    fVar34 = uStack_870;
    if (iVar32 != iVar29) {
      local_8c8._0_8_ = local_888 + 0xc;
      do {
        fStack_86c = 0.0;
        local_658 = 0xbff0000000000000;
        local_65c = 0;
        local_664 = 0;
        local_66c = 0;
        local_878 = DAT_10145c420;
        uStack_874 = 0;
        DAT_10145c420 = DAT_10145c420 + 1;
        uStack_870._0_2_ = 0x19;
        local_648 = (undefined **)0x2ee000000000;
        local_60 = (void *)0x0;
        local_58 = &uStack_640;
        local_48 = 0;
        local_50 = 0;
        FUN_1008e7a92(&local_648,local_8c8._0_8_,&DAT_100b4d964,&DAT_100b4d968);
        local_948 = (long *)CONCAT44(local_948._4_4_,(uint)(iVar29 - iVar32) >> 0x1f);
        local_a20 = CONCAT44(local_a20._4_4_,1);
        local_a30 = local_a30 & 0xffffffff00000000;
        FUN_1008dac90(&local_648,&local_948,&local_a20,&local_a30);
        FUN_10091a282(&local_878,&local_648);
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
          local_60 = (void *)0x0;
        }
        lVar18 = local_888;
        lVar12 = 0x10520;
        do {
          FUN_10090a00e((long)&DAT_101846dd0 + lVar12,&local_878);
          fVar34 = (float)CONCAT22(uStack_870._2_2_,(undefined2)uStack_870);
          lVar12 = lVar12 + 0x103c8;
        } while (lVar12 != 0xfdb2a8);
        iVar3 = *(int *)(lVar18 + 0x68);
        iVar32 = -1;
        if (iVar3 < iVar29) {
          iVar32 = 1;
        }
        iVar32 = iVar32 + iVar3;
        *(int *)(lVar18 + 0x68) = iVar32;
      } while (iVar32 != iVar29);
    }
    uStack_870._2_2_ = (undefined2)((uint)fVar34 >> 0x10);
    iVar29 = (int)(float)local_898._0_4_;
    iVar32 = *(int *)(local_888 + 0x6c);
    if (iVar32 != iVar29) {
      local_898 = (undefined1  [8])(local_888 + 0xc);
      local_8c8._0_4_ = iVar29;
      do {
        fStack_86c = 0.0;
        local_658 = 0xbff0000000000000;
        local_65c = 0;
        local_664 = 0;
        local_66c = 0;
        local_878 = DAT_10145c420;
        uStack_874 = 0;
        DAT_10145c420 = DAT_10145c420 + 1;
        uStack_870._0_2_ = 0x1a;
        local_648 = (undefined **)0x2ee000000000;
        local_60 = (void *)0x0;
        local_58 = &uStack_640;
        local_48 = 0;
        local_50 = 0;
        FUN_1008e7a92(&local_648,local_898,&DAT_100b4d964,&DAT_100b4d968);
        local_948 = (long *)CONCAT44(local_948._4_4_,(uint)(local_8c8._0_4_ - iVar32) >> 0x1f);
        local_a20 = CONCAT44(local_a20._4_4_,1);
        local_a30 = local_a30 & 0xffffffff00000000;
        FUN_1008dac90(&local_648,&local_948,&local_a20,&local_a30);
        FUN_10091a282(&local_878,&local_648);
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
          local_60 = (void *)0x0;
        }
        lVar18 = 0x10520;
        do {
          FUN_10090a00e((long)&DAT_101846dd0 + lVar18,&local_878);
          fVar34 = (float)CONCAT22(uStack_870._2_2_,(undefined2)uStack_870);
          lVar18 = lVar18 + 0x103c8;
        } while (lVar18 != 0xfdb2a8);
        iVar32 = -1;
        if (*(int *)(local_888 + 0x6c) < (int)local_8c8._0_4_) {
          iVar32 = 1;
        }
        iVar32 = iVar32 + *(int *)(local_888 + 0x6c);
        *(int *)(local_888 + 0x6c) = iVar32;
      } while (iVar32 != local_8c8._0_4_);
    }
    uStack_870._2_2_ = (undefined2)((uint)fVar34 >> 0x10);
    iVar32 = *(int *)(local_888 + 0x70);
    local_8c8._0_4_ = (int)(float)local_8e8._0_4_;
    if (iVar32 != (int)(float)local_8e8._0_4_) {
      local_898 = (undefined1  [8])(local_888 + 0xc);
      do {
        fStack_86c = 0.0;
        local_658 = 0xbff0000000000000;
        local_65c = 0;
        local_664 = 0;
        local_66c = 0;
        local_878 = DAT_10145c420;
        uStack_874 = 0;
        DAT_10145c420 = DAT_10145c420 + 1;
        uStack_870._0_2_ = 0x1b;
        local_648 = (undefined **)0x2ee000000000;
        local_60 = (void *)0x0;
        local_58 = &uStack_640;
        local_48 = 0;
        local_50 = 0;
        FUN_1008e7a92(&local_648,local_898,&DAT_100b4d964,&DAT_100b4d968);
        local_948 = (long *)CONCAT44(local_948._4_4_,(uint)(local_8c8._0_4_ - iVar32) >> 0x1f);
        local_a20 = CONCAT44(local_a20._4_4_,1);
        local_a30 = local_a30 & 0xffffffff00000000;
        FUN_1008dac90(&local_648,&local_948,&local_a20,&local_a30);
        FUN_10091a282(&local_878,&local_648);
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
          local_60 = (void *)0x0;
        }
        lVar18 = 0x10520;
        do {
          FUN_10090a00e((long)&DAT_101846dd0 + lVar18,&local_878);
          lVar18 = lVar18 + 0x103c8;
        } while (lVar18 != 0xfdb2a8);
        iVar32 = -1;
        if (*(int *)(local_888 + 0x70) < (int)local_8c8._0_4_) {
          iVar32 = 1;
        }
        iVar32 = iVar32 + *(int *)(local_888 + 0x70);
        *(int *)(local_888 + 0x70) = iVar32;
        fVar34 = (float)CONCAT22(uStack_870._2_2_,(undefined2)uStack_870);
      } while (iVar32 != local_8c8._0_4_);
    }
    uStack_870 = fVar34;
    lVar18 = local_888;
    if ((*(int *)(local_888 + 0x120) < 1) || (param_1 = local_888, *(int *)(local_888 + 0x2c) == 1))
    {
      local_948 = (long *)((ulong)local_948 & 0xffffffff00000000);
      local_aa8 = (float)*(int *)(local_888 + 0x68);
      local_9f8 = CONCAT44(local_9f8._4_4_,(float)*(int *)(local_888 + 0x6c));
      _local_898 = ZEXT416(*(uint *)(local_888 + 0x44));
      _local_8e8 = ZEXT416(*(uint *)(local_888 + 0x48));
      local_a08 = ZEXT416(*(uint *)(local_888 + 0x4c));
      local_648 = (undefined **)&DAT_10145c148;
      uStack_640 = CONCAT71(uStack_640._1_7_,1);
      FUN_100a64712(&DAT_10145c148,1);
      lVar23 = (long)*(int *)(lVar18 + 0xc) * (long)DAT_101465114;
      local_878 = (int)lVar23 + 1;
      FUN_1008eed4c(&local_948);
      lVar18 = DAT_1028220d0;
      auVar38._4_12_ = local_a08._4_12_;
      auVar38._0_4_ = local_a08._0_4_ - (float)(int)local_8c8._0_4_ * 20.0;
      fVar41 = local_898._0_4_ - local_aa8 * 20.0;
      fVar45 = local_8e8._0_4_ - (float)local_9f8 * 20.0;
      lVar12 = lVar23 * 0x30;
      fVar34 = *(float *)(DAT_1028220d0 + 0xc + lVar12);
      if ((fVar34 != fVar41) || (NAN(fVar34) || NAN(fVar41))) {
LAB_100a976fa:
        *(ulong *)(DAT_1028220d0 + 0xc + lVar12) = CONCAT44(fVar45,fVar41);
        *(long *)(lVar18 + 0x14 + lVar23 * 0x30) = auVar38._0_8_;
        *(int *)(DAT_1028220d0 + 0x2c + lVar23 * 0x30) = DAT_102822390 + 1;
      }
      else {
        fVar34 = *(float *)(DAT_1028220d0 + 0x10 + lVar12);
        if ((fVar34 != fVar45) || (NAN(fVar34) || NAN(fVar45))) goto LAB_100a976fa;
        fVar34 = *(float *)(DAT_1028220d0 + 0x14 + lVar12);
        if ((fVar34 != auVar38._0_4_) || (NAN(fVar34) || NAN(auVar38._0_4_))) goto LAB_100a976fa;
      }
      FUN_1008df9c8(&local_648);
      param_1 = local_888;
    }
  }
  *(ulong *)(param_1 + 0x370) = local_980;
LAB_100a97746:
  FUN_100804570(&local_648,&local_9c0);
  uVar14 = FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
  FUN_1007e0120(uVar14,&local_648);
  if ((*(byte *)(param_1 + 0x134) & 1) != 0) {
    FUN_1008213b0(*(undefined8 *)(param_1 + 0x7f0));
    local_878 = (int)*(undefined8 *)(param_1 + 0x91f0);
    uStack_874 = (uint)((ulong)*(undefined8 *)(param_1 + 0x91f0) >> 0x20);
    uStack_870._0_2_ = (undefined2)*(undefined4 *)(param_1 + 0x91f8);
    uStack_870._2_2_ = (undefined2)((uint)*(undefined4 *)(param_1 + 0x91f8) >> 0x10);
    fStack_86c = 1.0;
    FUN_1008213c0(*(undefined8 *)(param_1 + 0x7f0));
  }
  *(float *)(param_1 + 0x91f0) = *(float *)(param_1 + 0x91f0) - (float)local_a98;
  *(float *)(param_1 + 0x91f4) = *(float *)(param_1 + 0x91f4) - local_a98._4_4_;
  *(float *)(param_1 + 0x91f8) = *(float *)(param_1 + 0x91f8) - (float)local_a88._0_4_;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

