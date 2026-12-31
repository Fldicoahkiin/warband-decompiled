// hkMatrix3f::diagonalizeSymmetricWarmStart(hkMatrix3f&, hkVector4f&, int, float) const  Linux 0x1110b00

/* hkMatrix3f::diagonalizeSymmetricWarmStart(hkMatrix3f&, hkVector4f&, int, float) const */

bool __thiscall
hkMatrix3f::diagonalizeSymmetricWarmStart
          (hkMatrix3f *this,hkMatrix3f *param_1,hkVector4f *param_2,int param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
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
  float fVar27;
  float fVar28;
  undefined1 in_XMM7 [16];
  undefined1 auVar26 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  float local_c8 [4];
  float local_b8;
  undefined4 uStack_b4;
  float local_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  hkMatrix3f local_68 [56];
  
  iVar10 = 0;
  local_128 = *(undefined8 *)this;
  local_120 = *(undefined8 *)(this + 8);
  local_118 = *(undefined8 *)(this + 0x10);
  local_110 = *(undefined8 *)(this + 0x18);
  local_108 = *(undefined8 *)(this + 0x20);
  local_100 = *(undefined8 *)(this + 0x28);
  local_f8 = *(undefined8 *)param_1;
  local_f0 = *(undefined8 *)(param_1 + 8);
  local_e8 = *(undefined8 *)(param_1 + 0x10);
  local_e0 = *(undefined8 *)(param_1 + 0x18);
  local_d8 = *(undefined8 *)(param_1 + 0x20);
  local_d0 = *(undefined8 *)(param_1 + 0x28);
  transpose((hkMatrix3f *)&local_f8);
  setMul((hkMatrix3f *)local_c8,(hkMatrix3f *)&local_f8,(hkMatrix3f *)&local_128);
  mul((hkMatrix3f *)local_c8,param_1);
  fVar13 = (*(float *)(this + 8) * *(float *)(this + 8) +
            *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this +
            *(float *)(this + 0x18) * *(float *)(this + 0x18) +
            *(float *)(this + 0x14) * *(float *)(this + 0x14) +
            *(float *)(this + 0x10) * *(float *)(this + 0x10) +
           *(float *)(this + 0x28) * *(float *)(this + 0x28) +
           *(float *)(this + 0x24) * *(float *)(this + 0x24) +
           *(float *)(this + 0x20) * *(float *)(this + 0x20)) * param_4 * param_4;
  while( true ) {
    fVar11 = (local_b8 * local_b8 + local_a8 * local_a8 + fStack_a4 * fStack_a4) * 2.0;
    if ((fVar11 < fVar13) || (param_3 <= iVar10)) break;
    iVar8 = 2;
    fVar11 = ABS(local_a8);
    if (ABS(local_a8) <= ABS(local_b8)) {
      iVar8 = 1;
      fVar11 = ABS(local_b8);
    }
    if (ABS(fStack_a4) <= fVar11) {
      lVar9 = (long)iVar8;
      lVar7 = 0;
      puVar5 = &local_98;
      lVar6 = lVar9 << 4;
    }
    else {
      lVar7 = 0x10;
      lVar6 = 0x20;
      lVar9 = 2;
      puVar5 = &local_88;
    }
    uVar4 = (ulong)(ABS(fStack_a4) > fVar11);
    fVar11 = *(float *)((long)local_c8 + uVar4 * 4 + lVar6 + -200 + 200);
    if (fVar11 == 0.0) {
      fVar24 = -0.0;
      fVar11 = 0.0;
      fVar12 = 1.0;
    }
    else {
      fVar12 = (*(float *)((long)local_c8 + lVar9 * 4 + lVar6 + -200 + 200) -
               *(float *)((long)local_c8 + lVar7 + uVar4 * 4)) / (fVar11 + fVar11);
      fVar11 = SQRT(fVar12 * fVar12 + 1.0);
      if (fVar12 < 0.0) {
        fVar11 = fVar12 - fVar11;
      }
      else {
        fVar11 = fVar11 + fVar12;
      }
      fVar11 = 1.0 / fVar11;
      fVar12 = (float)0x3f800000 / SQRT(fVar11 * fVar11 + 1.0);
      fVar11 = fVar12 * fVar11;
      fVar24 = -fVar11;
    }
    iVar10 = iVar10 + 1;
    local_98 = 0x3f800000;
    uStack_90 = 0;
    local_88 = 0x3f80000000000000;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0x3f800000;
    *(float *)((long)puVar5 + uVar4 * 4) = fVar12;
    *(float *)((hkMatrix3f *)&local_98 + uVar4 * 4 + lVar6) = fVar11;
    *(float *)((long)puVar5 + lVar9 * 4) = fVar24;
    *(float *)((hkMatrix3f *)&local_98 + lVar9 * 4 + lVar6) = fVar12;
    local_68[0] = (hkMatrix3f)(undefined1)local_98;
    local_68[1] = (hkMatrix3f)local_98._1_1_;
    local_68[2] = (hkMatrix3f)local_98._2_1_;
    local_68[3] = (hkMatrix3f)local_98._3_1_;
    local_68[4] = (hkMatrix3f)local_98._4_1_;
    local_68[5] = (hkMatrix3f)local_98._5_1_;
    local_68[6] = (hkMatrix3f)local_98._6_1_;
    local_68[7] = (hkMatrix3f)local_98._7_1_;
    local_68[8] = (hkMatrix3f)(undefined1)uStack_90;
    local_68[9] = (hkMatrix3f)uStack_90._1_1_;
    local_68[10] = (hkMatrix3f)uStack_90._2_1_;
    local_68[0xb] = (hkMatrix3f)uStack_90._3_1_;
    local_68[0xc] = (hkMatrix3f)uStack_90._4_1_;
    local_68[0xd] = (hkMatrix3f)uStack_90._5_1_;
    local_68[0xe] = (hkMatrix3f)uStack_90._6_1_;
    local_68[0xf] = (hkMatrix3f)uStack_90._7_1_;
    local_68[0x10] = (hkMatrix3f)(undefined1)local_88;
    local_68[0x11] = (hkMatrix3f)local_88._1_1_;
    local_68[0x12] = (hkMatrix3f)local_88._2_1_;
    local_68[0x13] = (hkMatrix3f)local_88._3_1_;
    local_68[0x14] = (hkMatrix3f)local_88._4_1_;
    local_68[0x15] = (hkMatrix3f)local_88._5_1_;
    local_68[0x16] = (hkMatrix3f)local_88._6_1_;
    local_68[0x17] = (hkMatrix3f)local_88._7_1_;
    local_68[0x18] = (hkMatrix3f)(undefined1)uStack_80;
    local_68[0x19] = (hkMatrix3f)uStack_80._1_1_;
    local_68[0x1a] = (hkMatrix3f)uStack_80._2_1_;
    local_68[0x1b] = (hkMatrix3f)uStack_80._3_1_;
    local_68[0x1c] = (hkMatrix3f)uStack_80._4_1_;
    local_68[0x1d] = (hkMatrix3f)uStack_80._5_1_;
    local_68[0x1e] = (hkMatrix3f)uStack_80._6_1_;
    local_68[0x1f] = (hkMatrix3f)uStack_80._7_1_;
    local_68[0x20] = (hkMatrix3f)(undefined1)local_78;
    local_68[0x21] = (hkMatrix3f)local_78._1_1_;
    local_68[0x22] = (hkMatrix3f)local_78._2_1_;
    local_68[0x23] = (hkMatrix3f)local_78._3_1_;
    local_68[0x24] = (hkMatrix3f)local_78._4_1_;
    local_68[0x25] = (hkMatrix3f)local_78._5_1_;
    local_68[0x26] = (hkMatrix3f)local_78._6_1_;
    local_68[0x27] = (hkMatrix3f)local_78._7_1_;
    local_68[0x28] = (hkMatrix3f)(undefined1)uStack_70;
    local_68[0x29] = (hkMatrix3f)uStack_70._1_1_;
    local_68[0x2a] = (hkMatrix3f)uStack_70._2_1_;
    local_68[0x2b] = (hkMatrix3f)uStack_70._3_1_;
    local_68[0x2c] = (hkMatrix3f)uStack_70._4_1_;
    local_68[0x2d] = (hkMatrix3f)uStack_70._5_1_;
    local_68[0x2e] = (hkMatrix3f)uStack_70._6_1_;
    local_68[0x2f] = (hkMatrix3f)uStack_70._7_1_;
    transpose(local_68);
    mul((hkMatrix3f *)local_c8,(hkMatrix3f *)&local_98);
    setMul((hkMatrix3f *)local_c8,local_68,(hkMatrix3f *)local_c8);
    mul(param_1,(hkMatrix3f *)&local_98);
  }
  fVar12 = *(float *)param_1;
  fVar24 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar14 = fVar12 * fVar12;
  fVar17 = fVar24 * fVar24;
  fVar20 = fVar3 * fVar3;
  fVar15 = fVar20 + fVar17 + fVar14;
  fVar18 = fVar20 + fVar17 + fVar14;
  fVar21 = fVar20 + fVar17 + fVar14;
  fVar20 = fVar20 + fVar17 + fVar14;
  auVar26._4_4_ = fVar18;
  auVar26._0_4_ = fVar15;
  auVar26._8_4_ = fVar21;
  auVar26._12_4_ = fVar20;
  auVar26 = rsqrtps(in_XMM7,auVar26);
  fVar25 = auVar26._0_4_;
  fVar27 = auVar26._4_4_;
  fVar28 = auVar26._8_4_;
  fVar29 = auVar26._12_4_;
  auVar30._0_4_ = (float)0x40400000 - fVar15 * fVar25 * fVar25;
  auVar30._4_4_ = (float)0x40400000 - fVar18 * fVar27 * fVar27;
  auVar30._8_4_ = (float)0x40400000 - fVar21 * fVar28 * fVar28;
  auVar30._12_4_ = (float)0x40400000 - fVar20 * fVar29 * fVar29;
  fVar14 = *(float *)(param_1 + 0x10);
  fVar17 = *(float *)(param_1 + 0x14);
  fVar23 = *(float *)(param_1 + 0x18);
  fVar16 = fVar14 * fVar14;
  fVar19 = fVar17 * fVar17;
  fVar22 = fVar23 * fVar23;
  *(float *)param_1 =
       (float)(~-(uint)(fVar15 <= 0.0) & (uint)(fVar25 * (float)0x3f000000 * auVar30._0_4_)) *
       fVar12;
  *(float *)(param_1 + 4) =
       (float)(~-(uint)(fVar18 <= 0.0) & (uint)(fVar27 * (float)0x3f000000 * auVar30._4_4_)) *
       fVar24;
  *(float *)(param_1 + 8) =
       (float)(~-(uint)(fVar21 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar30._8_4_)) * fVar3
  ;
  *(float *)(param_1 + 0xc) =
       (float)(~-(uint)(fVar20 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar30._12_4_)) *
       *(float *)(param_1 + 0xc);
  fVar15 = fVar22 + fVar19 + fVar16;
  fVar18 = fVar22 + fVar19 + fVar16;
  fVar20 = fVar22 + fVar19 + fVar16;
  fVar22 = fVar22 + fVar19 + fVar16;
  auVar1._4_4_ = fVar18;
  auVar1._0_4_ = fVar15;
  auVar1._8_4_ = fVar20;
  auVar1._12_4_ = fVar22;
  auVar26 = rsqrtps(auVar30,auVar1);
  fVar25 = auVar26._0_4_;
  fVar27 = auVar26._4_4_;
  fVar28 = auVar26._8_4_;
  fVar29 = auVar26._12_4_;
  fVar12 = *(float *)(param_1 + 0x20);
  fVar24 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar16 = fVar12 * fVar12;
  fVar19 = fVar24 * fVar24;
  fVar21 = fVar3 * fVar3;
  *(float *)(param_1 + 0x10) =
       (float)(~-(uint)(fVar15 <= 0.0) &
              (uint)(fVar25 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar25 * fVar25))) *
       fVar14;
  *(float *)(param_1 + 0x14) =
       (float)(~-(uint)(fVar18 <= 0.0) &
              (uint)(fVar27 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar27 * fVar27))) *
       fVar17;
  *(float *)(param_1 + 0x18) =
       (float)(~-(uint)(fVar20 <= 0.0) &
              (uint)(fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar28 * fVar28))) *
       fVar23;
  *(float *)(param_1 + 0x1c) =
       (float)(~-(uint)(fVar22 <= 0.0) &
              (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar29 * fVar29))) *
       *(float *)(param_1 + 0x1c);
  fVar14 = fVar21 + fVar19 + fVar16;
  fVar17 = fVar21 + fVar19 + fVar16;
  fVar23 = fVar21 + fVar19 + fVar16;
  fVar21 = fVar21 + fVar19 + fVar16;
  auVar2._4_4_ = fVar17;
  auVar2._0_4_ = fVar14;
  auVar2._8_4_ = fVar23;
  auVar2._12_4_ = fVar21;
  auVar26 = rsqrtps(ZEXT816(0),auVar2);
  fVar15 = auVar26._0_4_;
  fVar16 = auVar26._4_4_;
  fVar18 = auVar26._8_4_;
  fVar19 = auVar26._12_4_;
  *(float *)(param_1 + 0x20) =
       (float)(~-(uint)(fVar14 <= 0.0) &
              (uint)(fVar15 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar15 * fVar15))) *
       fVar12;
  *(float *)(param_1 + 0x24) =
       (float)(~-(uint)(fVar17 <= 0.0) &
              (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar16 * fVar16))) *
       fVar24;
  *(float *)(param_1 + 0x28) =
       (float)(~-(uint)(fVar23 <= 0.0) &
              (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar18 * fVar18))) *
       fVar3;
  *(float *)(param_1 + 0x2c) =
       (float)(~-(uint)(fVar21 <= 0.0) &
              (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar19 * fVar19))) *
       *(float *)(param_1 + 0x2c);
  *(float *)param_2 = local_c8[0];
  *(undefined4 *)(param_2 + 4) = uStack_b4;
  *(undefined4 *)(param_2 + 8) = uStack_a0;
  *(undefined4 *)(param_2 + 0xc) = uStack_a0;
  return fVar13 < fVar11;
}

