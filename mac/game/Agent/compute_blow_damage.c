// Agent::compute_blow_damage(Blow&) const  macOS 0x100a92e4e

void FUN_100a92e4e(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float in_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined1 local_280 [64];
  undefined1 local_240 [64];
  undefined1 local_200 [96];
  float local_1a0;
  undefined8 local_19c;
  float local_190;
  undefined1 local_188 [16];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined8 local_128;
  float local_120;
  undefined4 local_118;
  undefined4 local_110;
  undefined1 local_108 [16];
  int local_f8;
  float local_f4;
  long local_f0;
  undefined1 local_e8 [8];
  float fStack_e0;
  float fStack_dc;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  lVar8 = DAT_1028261e8;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_108._0_4_ = *(float *)(param_4 + 0x40);
  local_108._4_4_ = 0;
  local_108._8_4_ = 0;
  local_108._12_4_ = 0;
  if (*(int *)(param_3 + 0x2c) == 1) {
    local_e8._0_4_ = (BADTYPE)*(int *)(param_3 + 0xa28);
  }
  else {
    uVar1 = *(int *)(param_4 + 0x38) - 1;
    if (uVar1 < 9) {
      lVar6 = *(long *)(&DAT_100b50e40 + (long)(int)uVar1 * 8);
    }
    else {
      lVar6 = 1;
    }
    local_e8._0_4_ = (BADTYPE)*(int *)(param_3 + 0xa24 + lVar6 * 4);
    if (*(int *)(param_3 + 0x2c) == 0) {
      lVar6 = 0;
      local_160 = 0xffffffff;
      do {
        lVar7 = (long)*(int *)(param_3 + 0x9bc + lVar6 * 8);
        if ((((-1 < lVar7) && (*(char *)(DAT_1028261e8 + 0xcb0 + lVar7 * 0xd28) == '\a')) &&
            ((lVar6 + 3U != (ulong)*(uint *)(param_3 + 0xa04) || (*(int *)(param_3 + 0xa10) != 0))))
           && (10 < *(ushort *)(param_3 + 0x9c0 + lVar6 * 8))) {
          local_160 = *(undefined8 *)(param_3 + 0x9bc + lVar6 * 8);
          break;
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != -4);
      if ((-1 < (int)local_160) && (*(char *)(param_4 + 0x60) != '\0')) {
        local_e8._4_4_ = (int)((ulong)param_2 >> 0x20);
        fStack_e0 = in_XMM1_Dc;
        fStack_dc = (float)in_XMM1_Dd;
        local_108 = ZEXT416((uint)local_108._0_4_);
        local_f0 = (long)(int)local_160 * 0xd28;
        FUN_100a33ec0(DAT_1028261e8 + local_f0,local_240,&local_f8,local_164);
        lVar6 = *(long *)(*(long *)(param_3 + 0xa38) + 0x338);
        if (*(char *)(lVar6 + 0x8c) == '\0') {
          FUN_1008e1a3c(lVar6);
        }
        lVar6 = *(long *)(lVar6 + 8);
        lVar7 = (long)local_f8 * 0x248;
        local_2c0 = *(undefined8 *)(lVar6 + 0x88 + lVar7);
        local_2b8 = *(undefined8 *)(lVar6 + 0x90 + lVar7);
        local_2b0 = *(undefined8 *)(lVar6 + 0x98 + lVar7);
        local_2a8 = *(undefined8 *)(lVar6 + 0xa0 + lVar7);
        local_2a0 = *(undefined8 *)(lVar6 + 0xa8 + lVar7);
        local_298 = *(undefined8 *)(lVar6 + 0xb0 + lVar7);
        local_290 = *(undefined8 *)(lVar6 + 0xb8 + lVar7);
        local_288 = *(undefined8 *)(lVar6 + 0xc0 + lVar7);
        FUN_1008e1484(local_280,&local_2c0,local_240);
        FUN_1008e1484(&local_148,param_3 + 200,local_280);
        fVar9 = SQRT(fStack_140 * fStack_140 + local_148 * local_148 + fStack_144 * fStack_144);
        if (fVar9 <= 1e-10) {
          local_148 = 0.0;
          fStack_144 = 1.0;
          fStack_140 = 0.0;
        }
        else {
          fVar9 = 1.0 / fVar9;
          local_148 = local_148 * fVar9;
          fStack_144 = fStack_144 * fVar9;
          fStack_140 = fStack_140 * fVar9;
        }
        fVar9 = SQRT(fStack_130 * fStack_130 + local_138 * local_138 + fStack_134 * fStack_134);
        if (fVar9 <= 1e-10) {
          local_138 = 0.0;
          fStack_134 = 1.0;
          fStack_130 = 0.0;
        }
        else {
          fVar9 = 1.0 / fVar9;
          local_138 = local_138 * fVar9;
          fStack_134 = fStack_134 * fVar9;
          fStack_130 = fStack_130 * fVar9;
        }
        fVar9 = (float)local_128;
        fVar11 = (float)((ulong)local_128 >> 0x20);
        fVar12 = SQRT(local_120 * local_120 + fVar11 * fVar11 + fVar9 * fVar9);
        if (fVar12 <= 1e-10) {
          local_128 = 0x3f80000000000000;
          fVar9 = 0.0;
          fVar11 = 1.0;
          local_120 = 0.0;
        }
        else {
          fVar12 = 1.0 / fVar12;
          fVar9 = fVar9 * fVar12;
          fVar11 = fVar11 * fVar12;
          local_128 = CONCAT44(fVar11,fVar9);
          local_120 = local_120 * fVar12;
        }
        uVar5 = *(undefined8 *)(param_4 + 100);
        if (local_120 * *(float *)(param_4 + 0x6c) +
            fVar11 * (float)((ulong)uVar5 >> 0x20) + fVar9 * (float)uVar5 < -0.5) {
          local_188 = ZEXT416((uint)*(float *)(param_4 + 0x6c));
          uStack_150 = 0;
          local_178 = *(undefined8 *)(param_4 + 0x74);
          uStack_170 = 0;
          local_f4 = *(float *)(param_4 + 0x7c);
          local_d0[0] = 0;
          local_158 = uVar5;
          FUN_100919a94(local_118,local_110,local_200);
          fVar18 = (float)local_178 - (float)local_158 * 4.0;
          fVar19 = local_178._4_4_ - local_158._4_4_ * 4.0;
          fVar12 = local_f4 - (float)local_188._0_4_ * 4.0;
          fVar14 = (float)local_158 * 4.0 + (float)local_178;
          fVar15 = local_158._4_4_ * 4.0 + local_178._4_4_;
          fVar20 = (float)local_188._0_4_ * 4.0 + local_f4;
          fVar9 = fVar14 - fVar18;
          fVar11 = fVar15 - fVar19;
          fVar10 = fVar20 - fVar12;
          fVar16 = SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9);
          if (fVar16 <= 0.0) {
            fVar9 = 0.0;
            fVar11 = 1.0;
            fVar10 = 0.0;
          }
          else {
            fVar13 = 1.0 / fVar16;
            fVar9 = fVar9 * fVar13;
            fVar11 = fVar11 * fVar13;
            fVar10 = fVar10 * fVar13;
          }
          fVar17 = (float)((ulong)local_19c >> 0x20);
          fVar13 = fVar10 * (fVar17 - fVar12) +
                   (local_1a0 - fVar18) * fVar9 + fVar11 * ((float)local_19c - fVar19);
          if (fVar13 < 0.0) {
LAB_100a9366d:
            fVar15 = fVar19;
            fVar14 = fVar18;
          }
          else {
            if (fVar13 <= fVar16) {
              fVar12 = fVar12 + fVar10 * fVar13;
              fVar18 = fVar18 + fVar9 * fVar13;
              fVar19 = fVar19 + fVar11 * fVar13;
              goto LAB_100a9366d;
            }
            fVar12 = fVar20;
          }
          fVar15 = fVar15 - (float)local_19c;
          fVar12 = fVar12 - fVar17;
          if (SQRT(fVar12 * fVar12 + fVar15 * fVar15 + (fVar14 - local_1a0) * (fVar14 - local_1a0))
              - (local_190 + 0.0) < (float)*(int *)(lVar8 + 0xcf0 + local_f0) * 0.01) {
            iVar3 = FUN_100946306(&local_160);
            local_e8._0_4_ = (float)local_e8._0_4_ + (float)(iVar3 + 10);
            if (*(int *)(param_3 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0)) {
              in_XMM1_Dc = fStack_e0;
              goto LAB_100a92ebf;
            }
            FUN_100ab16ee(local_d0,"ui_hit_shield_on_back");
            uVar5 = FUN_100919c3a(&DAT_1014652a0,local_d0);
            local_168 = 0xffffffff;
            FUN_100a1fcde(uVar5,&local_168,0);
            if (local_c8 != local_b8) {
              _free(local_c8);
            }
          }
        }
        in_XMM1_Dc = fStack_e0;
      }
    }
  }
LAB_100a92ebf:
  iVar3 = *(int *)(param_4 + 0x4c);
  if (iVar3 == 2) {
    fVar9 = DAT_1014b3690;
    local_e8._4_4_ = DAT_1014b369c;
LAB_100a92f14:
    fVar9 = fVar9 * (float)local_e8._0_4_;
    local_e8._4_4_ = (float)local_e8._4_4_ * (float)local_e8._0_4_;
    fStack_e0 = in_XMM1_Dc * 0.0;
  }
  else {
    if (iVar3 == 1) {
      fVar9 = DAT_1014b368c;
      local_e8._4_4_ = DAT_1014b3698;
      goto LAB_100a92f14;
    }
    fVar9 = 0.0;
    local_e8._4_4_ = 0.0;
    fStack_e0 = 0.0;
    if (iVar3 == 0) {
      fVar9 = DAT_1014b3688;
      local_e8._4_4_ = DAT_1014b3694;
      goto LAB_100a92f14;
    }
  }
  iVar3 = *(int *)(param_4 + 0x50);
  lVar8 = (long)iVar3;
  if ((-1 < lVar8) && ((*(byte *)(DAT_1028261e8 + 0xcb5 + lVar8 * 0xd28) & 0x10) != 0)) {
    fVar9 = fVar9 * (float)DAT_1014b3784;
    local_e8._4_4_ = (float)local_e8._4_4_ * (float)((ulong)DAT_1014b3784 >> 0x20);
    fStack_e0 = fStack_e0 * 0.0;
  }
  uVar1 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  fVar9 = (((float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.55 + 0.45) * fVar9;
  local_f0 = CONCAT44(local_f0._4_4_,fVar9);
  uVar1 = uVar1 * 0x343fd + 0x269ec3;
  local_108._0_4_ =
       (float)local_108._0_4_ * (((float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.9)
  ;
  fVar9 = (float)local_108._0_4_ - fVar9;
  fVar11 = 0.0;
  if (0.0 <= fVar9) {
    fVar11 = fVar9;
  }
  local_158 = CONCAT44(local_158._4_4_,fVar11);
  local_e8._0_4_ = local_e8._4_4_;
  fStack_dc = fStack_e0;
  DAT_1012c4b10 = uVar1 * 0x343fd + 0x269ec3;
  fVar9 = (float)_expf((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.55 + 0.45
                       ) * (float)local_e8._4_4_ * 0.014);
  _local_e8 = ZEXT416((uint)((float)(~-(uint)((float)local_e8._0_4_ < 0.0001) &
                                    (uint)((1.0 - 1.0 / fVar9) * (float)local_158)) +
                            (float)local_f0));
  fVar9 = (float)_floorf();
  iVar2 = (int)fVar9 + (uint)(0.5 < (float)local_e8._0_4_ - fVar9);
  *(int *)(param_4 + 0x48) = iVar2;
  fVar9 = (float)local_108._0_4_ - (float)iVar2;
  *(float *)(param_4 + 0x44) = fVar9;
  if (*(int *)(param_3 + 0x2c) == 0) {
    uVar1 = *(uint *)(param_4 + 0x38);
    if (9 < uVar1) goto LAB_100a931e4;
    if ((0x36U >> (uVar1 & 0x1f) & 1) == 0) {
      if (uVar1 != 9) goto LAB_100a931e4;
      goto LAB_100a9319c;
    }
    fVar9 = fVar9 * 0.9;
  }
  else {
    if ((*(int *)(param_3 + 0x2c) != 1) || (*(int *)(param_4 + 0x38) != 7)) goto LAB_100a931e4;
LAB_100a9319c:
    fVar9 = fVar9 * 1.2;
    *(float *)(param_4 + 0x44) = fVar9;
    if ((iVar3 < 0) ||
       ((uVar4 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar8 * 0xd28), 0x11 < uVar4 ||
        ((0x30700UL >> (uVar4 & 0x3f) & 1) == 0)))) goto LAB_100a931e4;
    fVar9 = fVar9 * 1.75;
  }
  *(float *)(param_4 + 0x44) = fVar9;
LAB_100a931e4:
  fVar11 = 500.0;
  if (fVar9 <= 500.0) {
    fVar11 = fVar9;
  }
  *(uint *)(param_4 + 0x44) = ~-(uint)(fVar9 < 0.0) & (uint)fVar11;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

