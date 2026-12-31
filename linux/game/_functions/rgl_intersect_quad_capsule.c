// rgl_intersect_quad_capsule(rglQuad const*, rglCapsule const*, int, rglIntersection*, int&)  Linux 0xe5a5a0

/* rgl_intersect_quad_capsule(rglQuad const*, rglCapsule const*, int, rglIntersection*, int&) */

void rgl_intersect_quad_capsule
               (rglQuad *param_1,rglCapsule *param_2,int param_3,rglIntersection *param_4,
               int *param_5)

{
  float fVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  rglQuad *prVar14;
  long lVar15;
  int iVar16;
  ulong unaff_R14;
  long in_FS_OFFSET;
  float fVar17;
  float fVar18;
  float __x;
  float fVar19;
  float fVar20;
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
  float __x_00;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_17c;
  float local_178;
  float local_174;
  float local_11c;
  float local_118;
  float local_108;
  float local_104;
  undefined8 local_100;
  undefined4 uStack_fc;
  float local_e8;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  ulong local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  float local_48;
  long local_40;
  
  local_174 = *(float *)(param_2 + 0x50);
  local_178 = *(float *)(param_2 + 0x54);
  local_17c = *(float *)(param_2 + 0x58);
  fVar18 = *(float *)(param_1 + 0xd0);
  uVar6 = *(ulong *)(param_1 + 0xd0);
  fVar1 = *(float *)(param_1 + 0xd8);
  fVar19 = *(float *)(param_2 + 100);
  fVar34 = *(float *)(param_2 + 0x60);
  fVar21 = *(float *)(param_2 + 0x68);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar17 = (local_174 - *(float *)(param_1 + 0x50)) * fVar18 +
           (local_178 - *(float *)(param_1 + 0x54)) * *(float *)(param_1 + 0xd4) +
           (local_17c - *(float *)(param_1 + 0x58)) * fVar1;
  fVar18 = (fVar34 - *(float *)(param_1 + 0x50)) * fVar18 +
           (fVar19 - *(float *)(param_1 + 0x54)) * *(float *)(param_1 + 0xd4) +
           (fVar21 - *(float *)(param_1 + 0x58)) * fVar1;
  local_11c = *(float *)(param_2 + 0x90);
  uVar10 = local_70;
  uVar2 = local_78;
  if (((-local_11c <= fVar17) || (-local_11c <= fVar18)) &&
     ((fVar17 <= local_11c || (fVar18 <= local_11c)))) {
    prVar14 = param_1 + 0xec;
    iVar11 = *(int *)(param_1 + 0x120);
    lVar15 = 0;
    bVar7 = false;
    bVar3 = true;
    fVar29 = 0.0;
    fVar33 = fVar17;
    if (fVar18 <= fVar17) {
      fVar33 = fVar18;
    }
    local_11c = local_11c - fVar33;
    do {
      iVar16 = (int)lVar15 + 1;
      uVar2 = *(undefined8 *)(param_1 + lVar15 * 0x10 + 0x50);
      local_70 = *(undefined8 *)(param_1 + lVar15 * 0x10 + 0x58);
      uVar10 = local_70;
      local_78._0_4_ = (float)uVar2;
      fVar20 = (float)local_78;
      local_78._4_4_ = (float)((ulong)uVar2 >> 0x20);
      fVar41 = local_78._4_4_;
      local_70._0_4_ = (float)*(undefined8 *)(param_1 + lVar15 * 0x10 + 0x58);
      fVar39 = (float)local_70;
      fVar22 = local_17c - (float)local_70;
      fVar37 = local_178 - local_78._4_4_;
      fVar40 = local_174 - (float)local_78;
      lVar12 = (long)(iVar16 % iVar11) * 0x10;
      fVar33 = *(float *)prVar14;
      local_68 = *(ulong *)(param_1 + lVar12 + 0x50);
      uVar8 = local_68;
      local_60 = *(ulong *)(param_1 + lVar12 + 0x58);
      uVar9 = local_60;
      if (fVar33 == 0.0) {
        bVar3 = false;
      }
      fVar24 = *(float *)(prVar14 + -4) * fVar22 +
               *(float *)(prVar14 + -0xc) * fVar40 + *(float *)(prVar14 + -8) * fVar37;
      fVar30 = (fVar34 - (float)local_78) * *(float *)(prVar14 + -0xc) +
               (fVar19 - local_78._4_4_) * *(float *)(prVar14 + -8) +
               (fVar21 - (float)local_70) * *(float *)(prVar14 + -4);
      if ((fVar24 <= 0.0) || (fVar30 <= 0.0)) {
        if ((fVar24 < -*(float *)(param_2 + 0x90)) && (fVar30 < -*(float *)(param_2 + 0x90))) break;
        local_60._0_4_ = (float)*(ulong *)(param_1 + lVar12 + 0x58);
        fVar38 = (float)local_60;
        fVar19 = fVar19 - local_178;
        fVar25 = (float)local_60 - (float)local_70;
        fVar24 = (float)local_68;
        fVar34 = fVar34 - local_174;
        local_68._4_4_ = (float)(local_68 >> 0x20);
        fVar30 = local_68._4_4_;
        fVar31 = local_68._4_4_ - local_78._4_4_;
        fVar21 = fVar21 - local_17c;
        fVar26 = (float)local_68 - (float)local_78;
        fVar27 = fVar26 * fVar34 + fVar31 * fVar19 + fVar25 * fVar21;
        __x = fVar31 * fVar31 + fVar26 * fVar26 + fVar25 * fVar25;
        __x_00 = fVar34 * fVar34 + fVar19 * fVar19 + fVar21 * fVar21;
        fVar32 = __x * __x_00 - fVar27 * fVar27;
        local_78 = uVar2;
        local_70 = uVar10;
        local_68 = uVar8;
        local_60 = uVar9;
        if (fVar32 < 1e-06) {
          fVar22 = -fVar22;
          fVar27 = SQRT(__x_00);
          fVar37 = -fVar37;
          fVar40 = -fVar40;
          fVar32 = fVar27;
          if (NAN(fVar27)) {
            fVar32 = sqrtf(__x_00);
          }
          if (fVar32 <= 0.0) {
            fVar19 = 1.0;
            fVar34 = fVar29;
            fVar21 = fVar29;
          }
          else {
            fVar32 = 1.0 / fVar32;
            fVar19 = fVar19 * fVar32;
            fVar34 = fVar34 * fVar32;
            fVar21 = fVar21 * fVar32;
          }
          fVar35 = fVar22 * fVar19 - fVar37 * fVar21;
          fVar36 = fVar40 * fVar21 - fVar22 * fVar34;
          fVar23 = fVar37 * fVar34 - fVar40 * fVar19;
          fVar32 = fVar36 * fVar36 + fVar35 * fVar35 + fVar23 * fVar23;
          fVar28 = SQRT(fVar32);
          if (NAN(fVar28)) {
            fVar28 = sqrtf(fVar32);
          }
          fVar32 = 1.0;
          if (fVar28 <= 0.0) {
            fVar23 = fVar29;
            local_118 = fVar29;
          }
          else {
            fVar28 = 1.0 / fVar28;
            fVar32 = fVar36 * fVar28;
            fVar23 = fVar23 * fVar28;
            local_118 = fVar35 * fVar28;
          }
          fVar35 = (fVar20 - local_174) * fVar34 + (fVar41 - local_178) * fVar19 +
                   (fVar39 - local_17c) * fVar21;
          fVar28 = (fVar38 - local_17c) * fVar21 +
                   (fVar24 - local_174) * fVar34 + (fVar30 - local_178) * fVar19;
          if (NAN(fVar27)) {
            fVar27 = sqrtf(__x_00);
          }
          if (fVar28 < fVar35) {
            if (fVar28 <= fVar27) {
              if (0.0 <= fVar35) {
                bVar5 = true;
                goto LAB_00e5b194;
              }
              local_174 = *(float *)(param_2 + 0x50);
              puVar13 = &local_78;
              local_178 = *(float *)(param_2 + 0x54);
              local_17c = *(float *)(param_2 + 0x58);
            }
            else {
              local_174 = *(float *)(param_2 + 0x60);
              puVar13 = &local_68;
              local_178 = *(float *)(param_2 + 100);
              local_17c = *(float *)(param_2 + 0x68);
              fVar39 = fVar38;
              fVar20 = fVar24;
              fVar41 = fVar30;
            }
          }
          else if (fVar35 <= fVar27) {
            bVar5 = false;
            bVar4 = 0.0 <= fVar28;
            fVar28 = fVar35;
            if (bVar4) {
LAB_00e5b194:
              if (fVar28 <= 0.0) {
                if (bVar5) goto LAB_00e5b1a6;
                puVar13 = &local_68;
              }
              else if (bVar5) {
                puVar13 = &local_68;
              }
              else {
LAB_00e5b1a6:
                puVar13 = &local_78;
                fVar38 = fVar39;
                fVar24 = fVar20;
                fVar30 = fVar41;
              }
              unaff_R14 = puVar13[1];
              fVar20 = fVar21 * fVar32 - fVar19 * fVar23;
              fVar21 = fVar23 * fVar34 - fVar21 * local_118;
              fVar34 = local_118 * fVar19 - fVar32 * fVar34;
              fVar19 = fVar22 * fVar34 + fVar40 * fVar20 + fVar37 * fVar21;
              local_17c = fVar38 - fVar34 * fVar19;
              local_174 = fVar24 - fVar20 * fVar19;
              local_178 = fVar30 - fVar21 * fVar19;
              goto LAB_00e5ab7e;
            }
            local_174 = *(float *)(param_2 + 0x50);
            puVar13 = &local_68;
            local_178 = *(float *)(param_2 + 0x54);
            local_17c = *(float *)(param_2 + 0x58);
            fVar39 = fVar38;
            fVar20 = fVar24;
            fVar41 = fVar30;
          }
          else {
            puVar13 = &local_78;
            local_174 = *(float *)(param_2 + 0x60);
            local_178 = *(float *)(param_2 + 100);
            local_17c = *(float *)(param_2 + 0x68);
          }
          unaff_R14 = puVar13[1];
          fVar38 = fVar39;
          fVar24 = fVar20;
          fVar30 = fVar41;
        }
        else {
          fVar20 = fVar26 * fVar40 + fVar31 * fVar37 + fVar25 * fVar22;
          fVar32 = (fVar20 * fVar27 - (fVar40 * fVar34 + fVar37 * fVar19 + fVar22 * fVar21) * __x) /
                   fVar32;
          if (fVar32 < 0.0) {
            fVar37 = fVar29;
          }
          else {
            fVar37 = (float)((uint)fVar32 & -(uint)(fVar32 <= 1.0) |
                            ~-(uint)(fVar32 <= 1.0) & 0x3f800000);
          }
          fVar40 = (fVar20 + fVar27 * fVar37) / __x;
          if (fVar40 < 0.0) {
            fVar37 = fVar29;
          }
          else {
            if (fVar40 <= 1.0) {
              unaff_R14 = unaff_R14 & 0xffffffff00000000;
              local_17c = fVar21 * fVar37 + local_17c;
              local_178 = fVar19 * fVar37 + local_178;
              local_174 = fVar34 * fVar37 + local_174;
              fVar38 = (float)local_70 + fVar25 * fVar40;
              fVar24 = fVar40 * fVar26 + (float)local_78;
              fVar30 = local_78._4_4_ + fVar31 * fVar40;
              goto LAB_00e5ab7e;
            }
            fVar37 = (float)(~-(uint)(fVar40 < 0.0) & 0x3f800000);
          }
          fVar40 = SQRT(__x_00);
          unaff_R14 = unaff_R14 & 0xffffffff00000000;
          fVar38 = (float)local_70 + fVar25 * fVar37;
          fVar30 = local_78._4_4_ + fVar31 * fVar37;
          fVar24 = fVar37 * fVar26 + (float)local_78;
          if (NAN(fVar40)) {
            fVar40 = sqrtf(__x_00);
          }
          fVar37 = 1.0;
          if (1e-10 < fVar40) {
            fVar20 = 1.0 / fVar40;
            fVar34 = fVar34 * fVar20;
            fVar37 = fVar19 * fVar20;
            fVar21 = fVar21 * fVar20;
          }
          else {
            fVar21 = fVar29;
            fVar34 = fVar29;
          }
          fVar20 = (fVar38 - local_17c) * fVar21 +
                   (fVar30 - local_178) * fVar37 + (fVar24 - local_174) * fVar34;
          fVar19 = fVar29;
          if (0.0 <= fVar20) {
            fVar19 = (float)((uint)fVar40 & -(uint)(fVar40 < fVar20) |
                            ~-(uint)(fVar40 < fVar20) & (uint)fVar20);
          }
          local_17c = fVar21 * fVar19 + *(float *)(param_2 + 0x58);
          local_178 = fVar37 * fVar19 + *(float *)(param_2 + 0x54);
          local_174 = fVar34 * fVar19 + *(float *)(param_2 + 0x50);
        }
LAB_00e5ab7e:
        fVar34 = 1.0;
        fVar19 = SQRT(__x);
        local_17c = local_17c - fVar38;
        local_178 = local_178 - fVar30;
        local_174 = local_174 - fVar24;
        if (NAN(fVar19)) {
          fVar19 = sqrtf(__x);
        }
        if (fVar19 <= 0.0) {
          fVar21 = fVar29;
          fVar19 = fVar29;
        }
        else {
          fVar19 = 1.0 / fVar19;
          fVar34 = fVar31 * fVar19;
          fVar21 = fVar26 * fVar19;
          fVar19 = fVar19 * fVar25;
        }
        uVar2 = local_78;
        uVar10 = local_70;
        if ((fVar19 * local_174 - local_17c * fVar21) * *(float *)(param_1 + 0xd4) +
            (local_17c * fVar34 - local_178 * fVar19) * *(float *)(param_1 + 0xd0) +
            (fVar21 * local_178 - fVar34 * local_174) * *(float *)(param_1 + 0xd8) < 0.0) {
          local_11c = *(float *)(param_2 + 0x90);
          fVar19 = local_17c * local_17c + local_178 * local_178 + local_174 * local_174;
          if (local_11c * local_11c - fVar19 < 0.0) break;
          fVar34 = SQRT(fVar19);
          uStack_fc = (undefined4)(unaff_R14 >> 0x20);
          if (NAN(fVar34)) {
            fVar34 = sqrtf(fVar19);
          }
          local_11c = local_11c - fVar34;
          bVar7 = true;
          local_108 = fVar38;
          local_104 = fVar30;
          local_e8 = fVar24;
          goto LAB_00e5acc0;
        }
      }
      local_70 = uVar10;
      local_78 = uVar2;
      if (fVar33 == 0.0) goto LAB_00e5b060;
      iVar11 = *(int *)(param_1 + 0x120);
      lVar15 = lVar15 + 1;
      prVar14 = prVar14 + 0x10;
      if (iVar11 <= iVar16) goto LAB_00e5b060;
      local_174 = *(float *)(param_2 + 0x50);
      local_178 = *(float *)(param_2 + 0x54);
      local_17c = *(float *)(param_2 + 0x58);
      fVar34 = *(float *)(param_2 + 0x60);
      fVar19 = *(float *)(param_2 + 100);
      fVar21 = *(float *)(param_2 + 0x68);
    } while( true );
  }
LAB_00e5a6c5:
  local_70 = uVar10;
  local_78 = uVar2;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00e5b060:
  uVar2 = local_78;
  uVar10 = local_70;
  if (bVar3) {
LAB_00e5acc0:
    iVar11 = *param_5 + 1;
    *param_5 = iVar11;
    uVar2 = local_78;
    uVar10 = local_70;
    if (iVar11 <= param_3) {
      if (!bVar7) {
        if ((fVar17 < 0.0) || (fVar18 <= 0.0)) {
          if ((0.0 <= fVar17) || (0.0 <= fVar18)) {
            fVar21 = *(float *)(param_2 + 100) - *(float *)(param_2 + 0x54);
            fVar18 = *(float *)(param_2 + 0x60) - *(float *)(param_2 + 0x50);
            fVar17 = *(float *)(param_2 + 0x68) - *(float *)(param_2 + 0x58);
            fVar19 = fVar17 * fVar17 + fVar18 * fVar18 + fVar21 * fVar21;
            fVar34 = SQRT(fVar19);
            if (NAN(fVar34)) {
              fVar34 = sqrtf(fVar19);
            }
            if (1e-10 < fVar34) {
              fVar34 = 1.0 / fVar34;
              fVar18 = fVar18 * fVar34;
              fVar21 = fVar21 * fVar34;
              fVar29 = fVar34 * fVar17;
            }
            else {
              fVar21 = 1.0;
              fVar18 = fVar29;
            }
            fVar19 = *(float *)(param_2 + 0x50);
            fVar34 = *(float *)(param_2 + 0x54);
            fVar17 = *(float *)(param_2 + 0x58);
            fVar33 = *(float *)(param_1 + 0xd8) * fVar29 +
                     *(float *)(param_1 + 0xd0) * fVar18 + *(float *)(param_1 + 0xd4) * fVar21;
            if (fVar33 == 0.0) {
              local_108 = (fVar17 + *(float *)(param_2 + 0x68)) * 0.5;
              local_104 = (fVar34 + *(float *)(param_2 + 100)) * 0.5;
              local_e8 = (fVar19 + *(float *)(param_2 + 0x60)) * 0.5;
            }
            else {
              fVar33 = (*(float *)(param_1 + 0xd8) * (*(float *)(param_1 + 0x58) - fVar17) +
                       (*(float *)(param_1 + 0x50) - fVar19) * *(float *)(param_1 + 0xd0) +
                       *(float *)(param_1 + 0xd4) * (*(float *)(param_1 + 0x54) - fVar34)) / fVar33;
              local_108 = fVar29 * fVar33 + fVar17;
              local_104 = fVar21 * fVar33 + fVar34;
              local_e8 = fVar18 * fVar33 + fVar19;
            }
            iVar11 = *param_5;
          }
          else if (fVar17 <= fVar18) {
            local_108 = *(float *)(param_2 + 0x68) - *(float *)(param_1 + 0xd8) * fVar18;
            local_104 = *(float *)(param_2 + 100) - *(float *)(param_1 + 0xd4) * fVar18;
            local_e8 = *(float *)(param_2 + 0x60) - *(float *)(param_1 + 0xd0) * fVar18;
          }
          else {
            local_108 = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 0xd8) * fVar17;
            local_104 = *(float *)(param_2 + 0x54) - *(float *)(param_1 + 0xd4) * fVar17;
            local_e8 = *(float *)(param_2 + 0x50) - *(float *)(param_1 + 0xd0) * fVar17;
          }
        }
        else if (fVar18 <= fVar17) {
          local_108 = *(float *)(param_2 + 0x68) - *(float *)(param_1 + 0xd8) * fVar18;
          local_104 = *(float *)(param_2 + 100) - *(float *)(param_1 + 0xd4) * fVar18;
          local_e8 = *(float *)(param_2 + 0x60) - fVar18 * *(float *)(param_1 + 0xd0);
        }
        else {
          local_108 = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 0xd8) * fVar17;
          local_e8 = *(float *)(param_2 + 0x50) - fVar17 * *(float *)(param_1 + 0xd0);
          local_104 = *(float *)(param_2 + 0x54) - *(float *)(param_1 + 0xd4) * fVar17;
        }
      }
      local_68 = uVar6 ^ 0x8000000080000000;
      local_60 = (ulong)(uint)-fVar1;
      local_58 = local_e8;
      *(ulong *)(param_4 + (long)iVar11 * 0x24 + -0x24) = local_68;
      local_50 = CONCAT44(uStack_fc,local_108);
      fStack_54 = local_104;
      *(ulong *)(param_4 + (long)iVar11 * 0x24 + -0x1c) = local_60;
      local_48 = local_11c;
      *(ulong *)(param_4 + (long)iVar11 * 0x24 + -0x14) = CONCAT44(local_104,local_e8);
      *(undefined8 *)(param_4 + (long)iVar11 * 0x24 + -0xc) = local_50;
      *(float *)(param_4 + (long)iVar11 * 0x24 + -4) = local_11c;
      uVar2 = local_78;
      uVar10 = local_70;
    }
  }
  goto LAB_00e5a6c5;
}

