// hkpSampledHeightFieldShape::castRayDdaInternal(hkpShapeRayCastInput const&, hkpCdBody const&, hkBool, float, hkpRayHitCollector&) const  Linux 0x1239b30

/* hkpSampledHeightFieldShape::castRayDdaInternal(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkBool, float, hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castRayDdaInternal
          (float param_1_00,hkpSampledHeightFieldShape *this,float *param_1,undefined8 param_2,
          char param_5,undefined8 *param_6)

{
  long lVar1;
  undefined8 *puVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  bool bVar14;
  uint uVar15;
  undefined8 *in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  float extraout_XMM0_Da;
  undefined8 uVar19;
  undefined4 extraout_XMM0_Dc;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_XMM0_Db;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  undefined4 extraout_XMM0_Dd;
  undefined4 uVar27;
  undefined1 auVar23 [16];
  undefined8 extraout_XMM0_Qb;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float local_1a8;
  float local_198;
  undefined1 local_158 [16];
  float local_148;
  float local_128;
  float local_120;
  float local_11c;
  uint local_10c;
  float local_d4;
  uint local_c8 [4];
  int local_b8 [4];
  float local_a8 [4];
  float local_98 [4];
  undefined1 local_88 [8];
  float fStack_80;
  float fStack_7c;
  float local_78;
  int local_74;
  undefined4 local_68;
  undefined4 local_48;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcHeightField";
    uVar19 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar19;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  fVar31 = *(float *)(this + 0x60);
  fVar26 = *(float *)(this + 100);
  fVar32 = *(float *)(this + 0x68);
  fVar28 = *param_1 * fVar31;
  fVar29 = param_1[1] * fVar26;
  fVar30 = param_1[2] * fVar32;
  auVar20._0_4_ = (*(float *)(this + 0x70) + *param_1) * fVar31;
  auVar20._4_4_ = (*(float *)(this + 0x74) + param_1[1]) * fVar26;
  auVar20._8_4_ = (*(float *)(this + 0x78) + param_1[2]) * fVar32;
  auVar20._12_4_ = (*(float *)(this + 0x7c) + param_1[3]) * *(float *)(this + 0x6c);
  fVar3 = param_1[5];
  fVar31 = fVar31 * param_1[4];
  fVar32 = fVar32 * param_1[6];
  auVar20 = minps(auVar20,(undefined1  [16])g_vectorfConstants._544_16_);
  auVar20 = maxps(auVar20,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar21._0_4_ =
       (int)(short)((ushort)(int)auVar20._0_4_ ^ -(ushort)((float)0x4f000000 <= auVar20._0_4_));
  auVar21._4_4_ =
       (int)(short)((ushort)(int)auVar20._4_4_ ^ -(ushort)((float)0x4f000000 <= auVar20._4_4_));
  auVar21._8_4_ =
       (int)(short)((ushort)(int)auVar20._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar20._8_4_));
  auVar21._12_4_ =
       (int)(short)((ushort)(int)auVar20._12_4_ ^ -(ushort)((float)0x4f000000 <= auVar20._12_4_));
  auVar20 = packssdw(auVar21,auVar21);
  local_c8[0] = (uint)auVar20._0_2_;
  local_c8[2] = (uint)auVar20._4_2_;
  cVar8 = (**(code **)(*(long *)this + 0xb8))(this);
  if (cVar8 == '\0') {
    fVar16 = fVar30 + fVar28;
    fVar33 = fVar32 + fVar31;
  }
  else {
    fVar16 = fVar28 - fVar30;
    fVar33 = fVar31 - fVar32;
  }
  fVar35 = fVar31 - fVar28;
  fVar34 = ABS(fVar35);
  if (fVar34 < 3.0517578e-05) {
    local_98[0] = 0.0;
    local_b8[0] = -1;
    local_a8[0] = 3.40282e+38;
  }
  else {
    fVar40 = 1.0 / fVar35;
    local_158._4_8_ = 0;
    local_158._0_4_ = fVar40;
    if (fVar35 < 0.0) {
      local_b8[0] = -1;
      local_98[0] = -fVar40;
    }
    else {
      local_b8[0] = 1;
      local_98[0] = fVar40;
    }
    if (0.0 < fVar35 * fVar28) {
      local_c8[0] = local_b8[0] + local_c8[0];
    }
    local_a8[0] = ((float)(int)local_c8[0] - fVar28) * fVar40;
  }
  uVar15 = local_c8[0];
  fVar35 = fVar33 - fVar16;
  if (ABS(fVar35) < 3.0517578e-05) {
    local_98[1] = 0.0;
    local_b8[1] = -1;
    local_a8[1] = 3.40282e+38;
  }
  else {
    local_a8[1] = 1.0 / fVar35;
    if (fVar35 < 0.0) {
      local_b8[1] = -1;
      local_98[1] = -local_a8[1];
    }
    else {
      local_b8[1] = 1;
      local_98[1] = local_a8[1];
    }
    if (0.0 < fVar35 * fVar16) {
      local_c8[1] = local_b8[1] + local_c8[1];
    }
    local_a8[1] = ((float)(int)local_c8[1] - fVar16) * local_a8[1];
  }
  fVar35 = fVar32 - fVar30;
  fVar40 = ABS(fVar35);
  if (3.0517578e-05 <= fVar40) {
    local_b8[2] = 1;
    fVar43 = 1.0 / fVar35;
    local_158._8_4_ = fVar43;
    local_98[2] = fVar43;
    if (fVar35 < 0.0) {
      local_b8[2] = -1;
      local_98[2] = -fVar43;
    }
    if (0.0 < fVar35 * fVar30) {
      local_c8[2] = local_b8[2] + local_c8[2];
    }
    local_a8[2] = ((float)(int)local_c8[2] - fVar30) * fVar43;
  }
  else {
    local_98[2] = 0.0;
    local_b8[2] = -1;
    local_a8[2] = 3.40282e+38;
  }
  uVar12 = local_c8[2];
  if (((local_98[2] + local_98[0] != 0.0) && (local_98[1] + local_98[0] != 0.0)) &&
     (local_98[1] + local_98[2] != 0.0)) {
    uVar12 = *(uint *)(this + 0x34);
    fVar43 = (float)(int)(uVar12 - 1);
    fVar35 = fVar16;
    if (local_b8[0] < 1) {
      if ((fVar43 < fVar31) || (fVar28 < 0.0)) goto LAB_0123a670;
      if ((int)(uVar12 - 1) <= (int)local_c8[0]) {
        fVar43 = fVar28 - fVar43;
        local_c8[0] = uVar12 - 2;
        goto LAB_0123aadb;
      }
    }
    else {
      if ((fVar31 < 0.0) || (fVar43 < fVar28)) goto LAB_0123aa68;
      if ((int)local_c8[0] < 1) {
        local_c8[0] = 1;
        fVar43 = -fVar28;
LAB_0123aadb:
        fVar43 = fVar43 * local_98[0];
        local_a8[0] = fVar43 + local_98[0];
        fVar18 = fVar40 * fVar43;
        fVar35 = fVar43 * (fVar33 - fVar16) + fVar16;
        fVar43 = fVar43 * (fVar32 - fVar30) + fVar30;
        local_148 = ABS(fVar18);
        fVar17 = ((fVar18 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar11 = (int)(float)((uint)fVar18 & -(uint)(8388608.0 < local_148) |
                             ~-(uint)(8388608.0 < local_148) &
                             (uint)((float)(int)-(uint)(fVar18 < fVar17) + fVar17)) * local_b8[2] +
                 -2 + local_c8[2];
        fVar18 = ((fVar43 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar10 = (int)(float)((uint)fVar43 & -(uint)(8388608.0 < ABS(fVar43)) |
                             ~-(uint)(8388608.0 < ABS(fVar43)) &
                             (uint)((float)(int)-(uint)(fVar43 < fVar18) + fVar18));
        if (iVar11 <= iVar10) {
          iVar11 = iVar10 + 1;
        }
        local_c8[2] = iVar11 + (local_b8[2] >> 1);
        if (local_98[2] != 0.0) {
          local_a8[2] = ((float)(int)local_c8[2] - fVar30) * (float)local_158._8_4_;
        }
      }
    }
    iVar11 = *(int *)(this + 0x38) + -1;
    fVar43 = (float)iVar11;
    if (local_b8[2] < 1) {
      if ((fVar43 < fVar32) || (fVar30 < 0.0)) goto LAB_0123aa68;
      if (iVar11 <= (int)local_c8[2]) {
        fVar43 = fVar30 - fVar43;
        local_c8[2] = *(int *)(this + 0x38) - 2;
        goto LAB_0123ad86;
      }
    }
    else {
      if ((fVar32 < 0.0) || (fVar43 < fVar30)) goto LAB_0123a670;
      if ((int)local_c8[2] < 1) {
        local_c8[2] = 1;
        fVar43 = -fVar30;
LAB_0123ad86:
        fVar43 = fVar43 * local_98[2];
        fVar17 = fVar34 * fVar43;
        local_a8[2] = fVar43 + local_98[2];
        fVar18 = fVar43 * (fVar31 - fVar28) + fVar28;
        fVar35 = fVar43 * (fVar33 - fVar16) + fVar16;
        fVar33 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar11 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                             ~-(uint)(8388608.0 < ABS(fVar17)) &
                             (uint)((float)(int)-(uint)(fVar17 < fVar33) + fVar33)) * local_b8[0] +
                 -2 + uVar15;
        fVar33 = ((fVar18 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar10 = (int)(float)((uint)fVar18 & -(uint)(8388608.0 < ABS(fVar18)) |
                             ~-(uint)(8388608.0 < ABS(fVar18)) &
                             (uint)((float)(int)-(uint)(fVar18 < fVar33) + fVar33));
        if (iVar11 <= iVar10) {
          iVar11 = iVar10 + 1;
        }
        local_c8[0] = iVar11 + (local_b8[0] >> 1);
        if (local_98[0] != 0.0) {
          local_a8[0] = ((float)(int)local_c8[0] - fVar28) * (float)local_158._0_4_;
        }
      }
    }
    if (uVar12 <= local_c8[0]) goto LAB_0123a670;
    if (uVar12 <= local_c8[0] - local_b8[0]) goto LAB_0123aa68;
    bVar13 = 0;
    if (local_98[1] != 0.0) {
      bVar13 = cVar8 != '\0' ^
               (byte)~((byte)((uint)local_b8[2] >> 0x18) ^ (byte)((uint)local_b8[0] >> 0x18)) >> 7;
    }
    local_c8[1] = local_c8[2];
    if (cVar8 != '\0') {
      local_c8[1] = -local_c8[2];
    }
    local_c8[1] = local_c8[0] + local_c8[1];
    if (bVar13 == 0) {
      if ((float)local_b8[1] * (fVar35 - (float)(int)local_c8[1]) <= 0.0) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
        local_c8[1] = local_b8[1] + local_c8[1];
      }
    }
    else if (ABS(fVar35 - (float)(int)local_c8[1]) <= 1.0) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
      local_c8[1] = local_c8[1] - local_b8[1];
    }
    if (local_98[1] == 0.0) {
      local_a8[1] = 3.40282e+38;
    }
    else {
      local_a8[1] = (float)local_b8[1] * local_98[1] * ((float)(int)local_c8[1] - fVar16);
    }
    auVar41 = ZEXT816(0x7f7fffee);
    local_88._0_4_ = -3.40282e+38;
    if (local_98[0] != 0.0) {
      local_88._0_4_ = local_a8[0] - local_98[0];
    }
    local_88._4_4_ = -3.40282e+38;
    if (local_98[1] != 0.0) {
      local_88._4_4_ = local_a8[1] - local_98[1];
    }
    fVar16 = -3.40282e+38;
    if (local_98[2] != 0.0) {
      fVar16 = local_a8[2] - local_98[2];
    }
    fVar33 = local_98[2];
    iVar11 = local_b8[2];
    if (bVar13 == 0) {
      if (fVar40 <= fVar34) {
        if (bVar4) goto LAB_0123b4cc;
        if ((float)local_88._4_4_ <= fVar16) goto LAB_0123a09e;
        goto LAB_0123b4a5;
      }
      uVar15 = 2;
      if (!bVar4) {
        uVar15 = (uint)((float)local_88._0_4_ <= (float)local_88._4_4_);
        iVar11 = local_b8[(int)uVar15];
        fVar33 = local_98[(int)uVar15];
      }
    }
    else if (bVar4) {
      if (fVar16 < (float)local_88._0_4_) {
LAB_0123b4cc:
        uVar15 = 0;
        fVar33 = local_98[0];
        iVar11 = local_b8[0];
      }
      else {
LAB_0123a09e:
        uVar15 = 2;
      }
    }
    else {
LAB_0123b4a5:
      uVar15 = 1;
      fVar33 = local_98[1];
      iVar11 = local_b8[1];
    }
    local_11c = 0.0;
    local_c8[(int)uVar15] = local_c8[(int)uVar15] - iVar11;
    local_a8[(int)uVar15] = local_a8[(int)uVar15] - fVar33;
    local_d4 = 0.0;
    fVar16 = -1.0;
    local_128 = auVar41._0_4_;
    while( true ) {
      iVar11 = local_b8[0];
      uVar6 = local_c8[2];
      uVar5 = local_c8[0];
      if ((uVar12 <= local_c8[0]) || (*(uint *)(this + 0x38) <= local_c8[2])) break;
      if (*(float *)(param_6 + 1) <= fVar16 && fVar16 != *(float *)(param_6 + 1)) goto LAB_0123aa68;
      fVar33 = local_a8[(int)uVar15];
      iVar10 = local_c8[0] - local_b8[0];
      fVar35 = fVar33 * (fVar31 - fVar28) + fVar28;
      fVar43 = fVar33 * (fVar26 * fVar3 - fVar29) + fVar29;
      if (uVar15 == 0) {
        local_1a8 = (float)(**(code **)(*(long *)this + 0xb0))
                                     (this,local_c8[0],local_c8[2] - local_b8[2]);
        fVar18 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar5,uVar6);
        fVar35 = (fVar33 * (fVar32 - fVar30) + fVar30) - (float)(int)uVar6;
LAB_0123afdb:
        fVar18 = (local_1a8 - fVar18) * ABS(fVar35) + fVar18;
      }
      else {
        if (uVar15 == 2) {
          local_1a8 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar10,local_c8[2]);
          fVar18 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar5,uVar6);
          fVar35 = fVar35 - (float)(int)uVar5;
          goto LAB_0123afdb;
        }
        fVar35 = fVar35 - (float)(int)local_c8[0];
        auVar41 = ZEXT416((uint)fVar35);
        if (bVar13 == 0) {
          local_10c = local_c8[2];
          uVar12 = local_c8[2] - local_b8[2];
        }
        else {
          local_10c = local_c8[2] - local_b8[2];
          uVar12 = local_c8[2];
        }
        fVar17 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar10,uVar12);
        fVar18 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar5,local_10c);
        fVar18 = (fVar17 - fVar18) * ABS(fVar35) + fVar18;
      }
      iVar7 = local_b8[2];
      if (param_5 == '\0') {
        if ((fVar43 < fVar18) && (local_128 <= local_11c)) {
LAB_0123a18d:
          if (0.0 <= fVar16) {
            fVar35 = ((local_11c - local_128) / ((local_11c - local_128) - (fVar43 - fVar18))) *
                     (fVar33 - fVar16) + fVar16;
          }
          else {
            fVar16 = fVar33 / (fVar33 - fVar16);
            fVar16 = (fVar29 - local_128 * fVar16) - (1.0 - fVar16) * fVar18;
            if (fVar16 < 0.0) {
              if (param_5 == '\0') goto LAB_0123a425;
              fVar16 = local_d4;
            }
            fVar35 = (fVar16 / (fVar16 - (fVar43 - fVar18))) * fVar33;
          }
LAB_0123a1c3:
          if (*(float *)(param_6 + 1) <= fVar35 && fVar35 != *(float *)(param_6 + 1)) {
            lVar1 = *(long *)*in_FS_OFFSET;
            puVar2 = *(undefined8 **)(lVar1 + 8);
            if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
              *puVar2 = &DAT_01448397;
              uVar19 = rdtsc();
              *(int *)(puVar2 + 1) = (int)uVar19;
              *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
              return;
            }
            return;
          }
          local_78 = 1.0;
          local_74 = 0xffffffff;
          local_48 = 0;
          local_68 = 0xffffffff;
          iVar9 = uVar6 - local_b8[2];
          local_88._4_4_ = 0x3f800000;
          fStack_7c = 0.0;
          if (bVar13 == 0) {
            local_11c = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar10,iVar9);
            fVar16 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar5,uVar6);
            if ((uVar15 != 0) && ((uVar15 != 1 || (fVar40 <= fVar34)))) {
              fVar17 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar10,uVar6);
              fVar37 = fVar17 - fVar16;
              goto LAB_0123a2dc;
            }
            fVar17 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar5,iVar9);
            fVar37 = local_11c - fVar17;
            local_11c = fVar17 - fVar16;
            bVar14 = (int)uVar6 < iVar9;
          }
          else {
            local_11c = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar5,iVar9);
            fVar16 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar10,uVar6);
            if (uVar15 == 1) {
              fVar17 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar10,iVar9);
              fVar37 = fVar17 - local_11c;
              local_11c = fVar17 - fVar16;
              bVar14 = (int)uVar6 < iVar9;
            }
            else {
              fVar17 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar5,uVar6);
              fVar37 = fVar16 - fVar17;
LAB_0123a2dc:
              local_11c = local_11c - fVar17;
              bVar14 = iVar9 < (int)uVar6;
            }
          }
          param_5 = '\0';
          fVar38 = (float)iVar11 * fVar37 * *(float *)(this + 0x60);
          local_88._4_4_ = (float)local_88._4_4_ * *(float *)(this + 100);
          fVar39 = (float)iVar7 * local_11c * *(float *)(this + 0x68);
          fVar16 = fVar38 * fVar38;
          fVar17 = (float)local_88._4_4_ * (float)local_88._4_4_;
          fVar37 = fVar39 * fVar39;
          auVar22._0_4_ = fVar37 + fVar17 + fVar16;
          auVar22._4_4_ = fVar37 + fVar17 + fVar16;
          auVar22._8_4_ = fVar37 + fVar17 + fVar16;
          auVar22._12_4_ = fVar37 + fVar17 + fVar16;
          auVar20 = rsqrtps(auVar41,auVar22);
          fVar16 = auVar20._0_4_;
          fVar17 = auVar20._4_4_;
          fVar37 = auVar20._8_4_;
          fVar42 = auVar20._12_4_;
          local_74 = ((uVar6 - (iVar7 >> 1)) + -1) * 0x10000 + -2 + (uVar5 - (iVar11 >> 1)) * 2 +
                     (uint)(byte)(bVar14 ^ cVar8 != '\0');
          auVar41._0_4_ = (float)0x40400000 - auVar22._0_4_ * fVar16 * fVar16;
          auVar41._4_4_ = (float)0x40400000 - auVar22._4_4_ * fVar17 * fVar17;
          auVar41._8_4_ = (float)0x40400000 - auVar22._8_4_ * fVar37 * fVar37;
          auVar41._12_4_ = (float)0x40400000 - auVar22._12_4_ * fVar42 * fVar42;
          local_88._0_4_ =
               (float)(~-(uint)(auVar22._0_4_ <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 * auVar41._0_4_)) * fVar38;
          local_88._4_4_ =
               (float)(~-(uint)(auVar22._4_4_ <= 0.0) &
                      (uint)(fVar17 * (float)0x3f000000 * auVar41._4_4_)) * (float)local_88._4_4_;
          fStack_80 = (float)(~-(uint)(auVar22._8_4_ <= 0.0) &
                             (uint)(fVar37 * (float)0x3f000000 * auVar41._8_4_)) * fVar39;
          fStack_7c = (float)(~-(uint)(auVar22._12_4_ <= 0.0) &
                             (uint)(fVar42 * (float)0x3f000000 * auVar41._12_4_)) *
                      fStack_7c * *(float *)(this + 0x6c);
          local_78 = fVar35;
          (**(code **)*param_6)(param_6,param_2,local_88);
        }
      }
      else if (fVar43 < fVar18) {
        fVar35 = (local_11c - local_128) - param_1_00 * (fVar33 - fVar16);
        auVar41 = ZEXT416((uint)fVar35);
        if (fVar43 - fVar18 < fVar35) {
          if (0.0 < local_11c - local_128) goto LAB_0123a18d;
          fVar35 = 0.0;
          if (0.0 <= fVar16) {
            fVar35 = fVar16;
          }
          goto LAB_0123a1c3;
        }
      }
LAB_0123a425:
      bVar4 = (bool)(bVar4 ^ 1);
      local_a8[(int)uVar15] = local_98[(int)uVar15] + fVar33;
      local_c8[(int)uVar15] = local_c8[(int)uVar15] + local_b8[(int)uVar15];
      if (bVar13 == 0) {
        auVar41 = ZEXT416((uint)fVar40);
        if (fVar40 <= fVar34) {
          uVar15 = 0;
          if (!bVar4) {
            if (local_a8[1] < local_a8[2]) goto LAB_0123af50;
            uVar15 = 2;
          }
        }
        else {
          uVar15 = 2;
          if (!bVar4) {
            uVar15 = (uint)(local_a8[1] <= local_a8[0]);
          }
        }
      }
      else if (bVar4) {
        uVar15 = (uint)(local_a8[2] <= local_a8[0]) * 2;
      }
      else {
LAB_0123af50:
        uVar15 = 1;
        bVar4 = false;
      }
      uVar12 = *(uint *)(this + 0x34);
      fVar16 = fVar33;
      local_128 = fVar18;
      local_11c = fVar43;
    }
    goto LAB_0123a670;
  }
  if ((*(int *)(this + 0x34) - 1U <= local_c8[0]) || (*(int *)(this + 0x38) - 1U <= local_c8[2]))
  goto LAB_0123a670;
  local_198 = 0.0;
  local_78 = 1.0;
  fVar30 = fVar30 - (float)(int)local_c8[2];
  local_74 = 0xffffffff;
  local_48 = 0;
  local_68 = 0xffffffff;
  fVar28 = fVar28 - (float)(int)local_c8[0];
  fStack_80 = 1.0;
  local_88 = (undefined1  [8])0x3f8000003f800000;
  cVar8 = (**(code **)(*(long *)this + 0xb8))(this);
  if (cVar8 == '\0') {
    local_120 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar15 + 1,uVar12);
    fVar32 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar15,uVar12 + 1);
    if (1.0 < fVar28 + fVar30) {
      (**(code **)(*(long *)this + 0xb0))(this,uVar15 + 1,uVar12 + 1);
      fVar31 = extraout_XMM0_Da - local_120;
      fVar32 = extraout_XMM0_Da - fVar32;
      fVar28 = fVar28 + -1.0;
      uVar24 = extraout_XMM0_Db;
      uVar25 = extraout_XMM0_Dc;
      uVar27 = extraout_XMM0_Dd;
      goto LAB_0123a91d;
    }
    fVar31 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar15,uVar12);
    auVar20 = _local_88;
    local_74 = 0;
    fVar32 = fVar32 - fVar31;
    auVar36 = ZEXT416((uint)fVar32);
    fVar28 = fVar30 * fVar32 + fVar28 * (local_120 - fVar31) + fVar31;
    local_88._0_4_ = -(local_120 - fVar31);
    auVar21 = _local_88;
    fStack_7c = auVar20._12_4_;
    local_88 = auVar21._0_8_;
    fStack_80 = -fVar32;
  }
  else {
    local_120 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar15,uVar12);
    fVar31 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar15 + 1,uVar12 + 1);
    if (fVar30 < fVar28) {
      fVar32 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar15 + 1,uVar12);
      fVar31 = fVar31 - fVar32;
      fVar32 = fVar32 - local_120;
      uVar24 = 0;
      uVar25 = 0;
      uVar27 = 0;
LAB_0123a91d:
      auVar20 = _local_88;
      local_74 = 1;
      auVar36._0_8_ = CONCAT44(uVar24,fVar31) ^ 0x80000000;
      auVar36._8_4_ = uVar25;
      auVar36._12_4_ = uVar27;
      local_88._0_4_ = -fVar32;
      auVar21 = _local_88;
      fStack_7c = auVar20._12_4_;
      local_88 = auVar21._0_8_;
      fStack_80 = -fVar31;
      fVar28 = fVar30 * fVar31 + fVar28 * fVar32 + local_120;
    }
    else {
      uVar19 = (**(code **)(*(long *)this + 0xb0))(this,uVar15,uVar12 + 1);
      auVar20 = _local_88;
      local_74 = 0;
      fVar31 = fVar31 - (float)uVar19;
      fVar32 = (float)uVar19 - local_120;
      auVar36._0_8_ = CONCAT44((int)((ulong)uVar19 >> 0x20),fVar32) ^ 0x80000000;
      auVar36._8_4_ = (int)extraout_XMM0_Qb;
      auVar36._12_4_ = (int)((ulong)extraout_XMM0_Qb >> 0x20);
      local_88._0_4_ = -fVar31;
      auVar21 = _local_88;
      fStack_7c = auVar20._12_4_;
      local_88 = auVar21._0_8_;
      fStack_80 = -fVar32;
      fVar28 = fVar30 * fVar32 + fVar28 * fVar31 + local_120;
    }
  }
  fVar29 = fVar29 - fVar28;
  fVar28 = fVar26 * fVar3 - fVar28;
  if (fVar28 <= fVar29) {
    if ((param_5 == '\0') || (0.0 <= fVar29)) {
      if ((0.0 <= fVar28) || (fVar29 < 0.0)) goto LAB_0123a670;
      local_198 = fVar29 / (fVar29 - fVar28);
    }
    else if (fVar29 - param_1_00 < fVar28) {
LAB_0123aa68:
      lVar1 = *(long *)*in_FS_OFFSET;
      puVar2 = *(undefined8 **)(lVar1 + 8);
      if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
        *puVar2 = &DAT_01448397;
        uVar19 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar19;
        *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
        return;
      }
      return;
    }
    if (local_198 < *(float *)(param_6 + 1)) {
      local_88._0_4_ = (float)local_88._0_4_ * *(float *)(this + 0x60);
      local_88._4_4_ = (float)local_88._4_4_ * *(float *)(this + 100);
      fStack_80 = fStack_80 * *(float *)(this + 0x68);
      fVar28 = (float)local_88._0_4_ * (float)local_88._0_4_;
      fVar31 = (float)local_88._4_4_ * (float)local_88._4_4_;
      fVar26 = fStack_80 * fStack_80;
      auVar23._0_4_ = fVar26 + fVar31 + fVar28;
      auVar23._4_4_ = fVar26 + fVar31 + fVar28;
      auVar23._8_4_ = fVar26 + fVar31 + fVar28;
      auVar23._12_4_ = fVar26 + fVar31 + fVar28;
      auVar20 = rsqrtps(auVar36,auVar23);
      fVar28 = auVar20._0_4_;
      fVar31 = auVar20._4_4_;
      fVar26 = auVar20._8_4_;
      fVar32 = auVar20._12_4_;
      local_74 = local_74 + uVar12 * 0x10000 + uVar15 * 2;
      local_88._4_4_ =
           (float)(~-(uint)(auVar23._4_4_ <= 0.0) &
                  (uint)(fVar31 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar23._4_4_ * fVar31 * fVar31))) *
           (float)local_88._4_4_;
      local_88._0_4_ =
           (float)(~-(uint)(auVar23._0_4_ <= 0.0) &
                  (uint)(fVar28 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar23._0_4_ * fVar28 * fVar28))) *
           (float)local_88._0_4_;
      fStack_80 = (float)(~-(uint)(auVar23._8_4_ <= 0.0) &
                         (uint)(fVar26 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar23._8_4_ * fVar26 * fVar26))) * fStack_80;
      fStack_7c = (float)(~-(uint)(auVar23._12_4_ <= 0.0) &
                         (uint)(fVar32 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar23._12_4_ * fVar32 * fVar32))) *
                  fStack_7c * *(float *)(this + 0x6c);
      local_78 = local_198;
      (**(code **)*param_6)(param_6,param_2,local_88);
    }
  }
LAB_0123a670:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar19 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar19;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444b70) is written */
  return;
}

