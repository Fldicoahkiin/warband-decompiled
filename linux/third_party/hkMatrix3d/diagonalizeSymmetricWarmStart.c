// hkMatrix3d::diagonalizeSymmetricWarmStart(hkMatrix3d&, hkVector4d&, int, double) const  Linux 0x1394620

/* hkMatrix3d::diagonalizeSymmetricWarmStart(hkMatrix3d&, hkVector4d&, int, double) const */

bool __thiscall
hkMatrix3d::diagonalizeSymmetricWarmStart
          (hkMatrix3d *this,hkMatrix3d *param_1,hkVector4d *param_2,int param_3,double param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined8 *puVar15;
  double *pdVar16;
  double *pdVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  uint uVar26;
  float fVar27;
  float fVar29;
  undefined1 in_XMM7 [16];
  undefined1 auVar28 [16];
  undefined1 auVar30 [16];
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  double local_140;
  double adStack_138 [4];
  double dStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  double local_d8 [7];
  hkMatrix3d local_a0 [112];
  
  iVar18 = 0;
  local_220 = *(undefined8 *)this;
  local_218 = *(undefined8 *)(this + 8);
  local_210 = *(undefined8 *)(this + 0x10);
  local_208 = *(undefined8 *)(this + 0x18);
  local_200 = *(undefined8 *)(this + 0x20);
  local_1f8 = *(undefined8 *)(this + 0x28);
  local_1f0 = *(undefined8 *)(this + 0x30);
  local_1e8 = *(undefined8 *)(this + 0x38);
  local_1e0 = *(undefined8 *)(this + 0x40);
  local_1d8 = *(undefined8 *)(this + 0x48);
  local_1d0 = *(undefined8 *)(this + 0x50);
  local_1c8 = *(undefined8 *)(this + 0x58);
  local_1c0 = *(undefined8 *)param_1;
  local_1b8 = *(undefined8 *)(param_1 + 8);
  local_1b0 = *(undefined8 *)(param_1 + 0x10);
  local_1a8 = *(undefined8 *)(param_1 + 0x18);
  local_1a0 = *(undefined8 *)(param_1 + 0x20);
  local_198 = *(undefined8 *)(param_1 + 0x28);
  local_190 = *(undefined8 *)(param_1 + 0x30);
  local_188 = *(undefined8 *)(param_1 + 0x38);
  local_180 = *(undefined8 *)(param_1 + 0x40);
  local_178 = *(undefined8 *)(param_1 + 0x48);
  local_170 = *(undefined8 *)(param_1 + 0x50);
  local_168 = *(undefined8 *)(param_1 + 0x58);
  transpose((hkMatrix3d *)&local_1c0);
  setMul((hkMatrix3d *)&local_160,(hkMatrix3d *)&local_1c0,(hkMatrix3d *)&local_220);
  mul((hkMatrix3d *)&local_160,param_1);
  dVar19 = (*(double *)(this + 0x10) * *(double *)(this + 0x10) +
            *(double *)this * *(double *)this + *(double *)(this + 8) * *(double *)(this + 8) +
            *(double *)(this + 0x30) * *(double *)(this + 0x30) +
            *(double *)(this + 0x20) * *(double *)(this + 0x20) +
            *(double *)(this + 0x28) * *(double *)(this + 0x28) +
           *(double *)(this + 0x50) * *(double *)(this + 0x50) +
           *(double *)(this + 0x40) * *(double *)(this + 0x40) +
           *(double *)(this + 0x48) * *(double *)(this + 0x48)) * param_4 * param_4;
  do {
    dVar20 = (local_140 * local_140 + adStack_138[3] * adStack_138[3] + dStack_118 * dStack_118) *
             (double)0x4000000000000000;
    if ((dVar20 < dVar19) || (param_3 <= iVar18)) {
      dVar8 = *(double *)param_1;
      dVar9 = *(double *)(param_1 + 8);
      dVar10 = *(double *)(param_1 + 0x10);
      fVar22 = (float)(dVar10 * dVar10 + dVar8 * dVar8 + dVar9 * dVar9);
      fVar24 = (float)(dVar10 * dVar10 + dVar8 * dVar8 + dVar9 * dVar9);
      auVar28._4_4_ = fVar24;
      auVar28._0_4_ = fVar22;
      auVar28._8_8_ = 0;
      auVar28 = rsqrtps(in_XMM7,auVar28);
      fVar27 = auVar28._0_4_;
      fVar29 = auVar28._4_4_;
      auVar30._0_4_ = (float)0x40400000 - fVar22 * fVar27 * fVar27;
      auVar30._4_4_ = (float)0x40400000 - fVar24 * fVar29 * fVar29;
      auVar30._8_4_ = (float)0x40400000 - auVar28._8_4_ * 0.0 * auVar28._8_4_;
      auVar30._12_4_ = (float)0x40400000 - auVar28._12_4_ * 0.0 * auVar28._12_4_;
      dVar21 = (double)(float)(~-(uint)(fVar22 <= 0.0) &
                              (uint)(fVar27 * (float)0x3f000000 * auVar30._0_4_));
      dVar6 = (double)(float)(~-(uint)(fVar24 <= 0.0) &
                             (uint)(fVar29 * (float)0x3f000000 * auVar30._4_4_));
      dVar7 = dVar6 * *(double *)(param_1 + 0x18);
      dVar11 = *(double *)(param_1 + 0x30);
      *(double *)param_1 = dVar8 * dVar21;
      *(double *)(param_1 + 8) = dVar9 * dVar6;
      dVar8 = *(double *)(param_1 + 0x20);
      dVar9 = *(double *)(param_1 + 0x28);
      auVar3._8_4_ = SUB84(dVar7,0);
      auVar3._0_8_ = dVar21 * dVar10;
      auVar3._12_4_ = (int)((ulong)dVar7 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x10) = auVar3;
      fVar22 = (float)(dVar11 * dVar11 + dVar8 * dVar8 + dVar9 * dVar9);
      fVar24 = (float)(dVar11 * dVar11 + dVar8 * dVar8 + dVar9 * dVar9);
      auVar1._4_4_ = fVar24;
      auVar1._0_4_ = fVar22;
      auVar1._8_8_ = 0;
      auVar28 = rsqrtps(auVar30,auVar1);
      fVar27 = auVar28._0_4_;
      fVar29 = auVar28._4_4_;
      dVar21 = (double)(float)(~-(uint)(fVar22 <= 0.0) &
                              (uint)(fVar27 * (float)0x3f000000 *
                                    ((float)0x40400000 - fVar22 * fVar27 * fVar27)));
      dVar6 = (double)(float)(~-(uint)(fVar24 <= 0.0) &
                             (uint)(fVar29 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar24 * fVar29 * fVar29)));
      dVar7 = dVar6 * *(double *)(param_1 + 0x38);
      dVar10 = *(double *)(param_1 + 0x50);
      *(double *)(param_1 + 0x20) = dVar8 * dVar21;
      *(double *)(param_1 + 0x28) = dVar9 * dVar6;
      dVar8 = *(double *)(param_1 + 0x40);
      dVar9 = *(double *)(param_1 + 0x48);
      auVar4._8_4_ = SUB84(dVar7,0);
      auVar4._0_8_ = dVar21 * dVar11;
      auVar4._12_4_ = (int)((ulong)dVar7 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x30) = auVar4;
      fVar22 = (float)(dVar10 * dVar10 + dVar8 * dVar8 + dVar9 * dVar9);
      fVar24 = (float)(dVar10 * dVar10 + dVar8 * dVar8 + dVar9 * dVar9);
      auVar2._4_4_ = fVar24;
      auVar2._0_4_ = fVar22;
      auVar2._8_8_ = 0;
      auVar28 = rsqrtps(ZEXT816(0),auVar2);
      fVar27 = auVar28._0_4_;
      fVar29 = auVar28._4_4_;
      dVar21 = (double)(float)(~-(uint)(fVar22 <= 0.0) &
                              (uint)(fVar27 * (float)0x3f000000 *
                                    ((float)0x40400000 - fVar22 * fVar27 * fVar27)));
      dVar6 = (double)(float)(~-(uint)(fVar24 <= 0.0) &
                             (uint)(fVar29 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar24 * fVar29 * fVar29)));
      dVar7 = dVar6 * *(double *)(param_1 + 0x58);
      *(double *)(param_1 + 0x40) = dVar8 * dVar21;
      *(double *)(param_1 + 0x48) = dVar9 * dVar6;
      auVar5._8_4_ = SUB84(dVar7,0);
      auVar5._0_8_ = dVar21 * dVar10;
      auVar5._12_4_ = (int)((ulong)dVar7 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x50) = auVar5;
      *(undefined4 *)(param_2 + 0x10) = local_110;
      *(undefined4 *)(param_2 + 0x14) = uStack_10c;
      *(undefined4 *)(param_2 + 0x18) = local_110;
      *(undefined4 *)(param_2 + 0x1c) = uStack_10c;
      *(undefined4 *)param_2 = (undefined4)local_160;
      *(undefined4 *)(param_2 + 4) = local_160._4_4_;
      *(int *)(param_2 + 8) = SUB84(adStack_138[0],0);
      *(int *)(param_2 + 0xc) = (int)((ulong)adStack_138[0] >> 0x20);
      return dVar19 < dVar20;
    }
    iVar13 = 2;
    uVar23 = SUB84(dStack_118,0);
    uVar25 = (undefined4)((ulong)dStack_118 >> 0x20);
    uVar26 = (uint)((ulong)((long)dStack_118 << 1) >> 0x21);
    dVar20 = ABS(adStack_138[3]);
    if (ABS(adStack_138[3]) <= ABS(local_140)) {
      iVar13 = 1;
      dVar20 = ABS(local_140);
    }
    if ((double)CONCAT44(uVar26,uVar23) < dVar20 || (double)CONCAT44(uVar26,uVar23) == dVar20) {
      lVar12 = (long)iVar13 * 0x20;
      pdVar16 = adStack_138 + (long)iVar13 * 4 + -5;
      dVar20 = *pdVar16;
      uVar23 = SUB84(dVar20,0);
      uVar25 = (undefined4)((ulong)dVar20 >> 0x20);
      if (dVar20 == 0.0) {
        puVar15 = &local_100;
        lVar14 = 0;
        goto LAB_01394ded;
      }
      if (iVar13 != 1) {
        puVar15 = &local_100;
        lVar14 = 0;
        pdVar17 = (double *)&local_160;
        goto LAB_01394b5a;
      }
      puVar15 = &local_100;
      pdVar16 = adStack_138;
      lVar14 = 0;
      pdVar17 = (double *)&local_160;
LAB_01394b63:
      dVar21 = (*pdVar16 - pdVar17[lVar14]) /
               ((double)CONCAT44(uVar25,uVar23) + (double)CONCAT44(uVar25,uVar23));
      dVar20 = SQRT(dVar21 * dVar21 + 1.0);
      if (dVar21 < 0.0) {
        dVar20 = dVar21 - dVar20;
      }
      else {
        dVar20 = dVar20 + dVar21;
      }
      dVar20 = 1.0 / dVar20;
      dVar21 = (double)0x3ff0000000000000 / SQRT(dVar20 * dVar20 + 1.0);
      dVar20 = dVar20 * dVar21;
      uVar26 = (uint)((ulong)dVar20 >> 0x20) ^ 0x80000000;
    }
    else {
      puVar15 = &local_e0;
      if (dStack_118 != 0.0) {
        pdVar17 = &local_140;
        lVar12 = 0x40;
        lVar14 = 1;
        pdVar16 = adStack_138 + 3;
LAB_01394b5a:
        pdVar16 = pdVar16 + 2;
        iVar13 = 2;
        goto LAB_01394b63;
      }
      lVar12 = 0x40;
      lVar14 = 1;
      iVar13 = 2;
LAB_01394ded:
      dVar20 = 0.0;
      uVar26 = 0x80000000;
      dVar21 = 1.0;
    }
    local_100 = 0x3ff0000000000000;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8[0] = (double)0x3ff0000000000000;
    local_d8[1] = (double)0;
    local_d8[2] = (double)0;
    local_d8[3] = (double)0;
    local_d8[4] = (double)0;
    local_d8[5] = (double)0x3ff0000000000000;
    local_d8[6] = (double)0;
    puVar15[lVar14] = dVar21;
    *(double *)((hkMatrix3d *)&local_100 + lVar14 * 8 + lVar12) = dVar20;
    if (iVar13 == 1) {
      puVar15[1] = CONCAT44(uVar26,SUB84(dVar20,0));
      puVar15 = &local_f8;
    }
    else {
      puVar15[2] = CONCAT44(uVar26,SUB84(dVar20,0));
      puVar15 = &local_f0;
    }
    *(double *)((long)puVar15 + lVar12) = dVar21;
    iVar18 = iVar18 + 1;
    local_a0[0] = (hkMatrix3d)(undefined1)local_100;
    local_a0[1] = (hkMatrix3d)local_100._1_1_;
    local_a0[2] = (hkMatrix3d)local_100._2_1_;
    local_a0[3] = (hkMatrix3d)local_100._3_1_;
    local_a0[4] = (hkMatrix3d)local_100._4_1_;
    local_a0[5] = (hkMatrix3d)local_100._5_1_;
    local_a0[6] = (hkMatrix3d)local_100._6_1_;
    local_a0[7] = (hkMatrix3d)local_100._7_1_;
    local_a0[8] = (hkMatrix3d)(undefined1)local_f8;
    local_a0[9] = (hkMatrix3d)local_f8._1_1_;
    local_a0[10] = (hkMatrix3d)local_f8._2_1_;
    local_a0[0xb] = (hkMatrix3d)local_f8._3_1_;
    local_a0[0xc] = (hkMatrix3d)local_f8._4_1_;
    local_a0[0xd] = (hkMatrix3d)local_f8._5_1_;
    local_a0[0xe] = (hkMatrix3d)local_f8._6_1_;
    local_a0[0xf] = (hkMatrix3d)local_f8._7_1_;
    local_a0[0x10] = (hkMatrix3d)(undefined1)local_f0;
    local_a0[0x11] = (hkMatrix3d)local_f0._1_1_;
    local_a0[0x12] = (hkMatrix3d)local_f0._2_1_;
    local_a0[0x13] = (hkMatrix3d)local_f0._3_1_;
    local_a0[0x14] = (hkMatrix3d)local_f0._4_1_;
    local_a0[0x15] = (hkMatrix3d)local_f0._5_1_;
    local_a0[0x16] = (hkMatrix3d)local_f0._6_1_;
    local_a0[0x17] = (hkMatrix3d)local_f0._7_1_;
    local_a0[0x18] = (hkMatrix3d)(undefined1)local_e8;
    local_a0[0x19] = (hkMatrix3d)local_e8._1_1_;
    local_a0[0x1a] = (hkMatrix3d)local_e8._2_1_;
    local_a0[0x1b] = (hkMatrix3d)local_e8._3_1_;
    local_a0[0x1c] = (hkMatrix3d)local_e8._4_1_;
    local_a0[0x1d] = (hkMatrix3d)local_e8._5_1_;
    local_a0[0x1e] = (hkMatrix3d)local_e8._6_1_;
    local_a0[0x1f] = (hkMatrix3d)local_e8._7_1_;
    local_a0[0x20] = (hkMatrix3d)(undefined1)local_e0;
    local_a0[0x21] = (hkMatrix3d)local_e0._1_1_;
    local_a0[0x22] = (hkMatrix3d)local_e0._2_1_;
    local_a0[0x23] = (hkMatrix3d)local_e0._3_1_;
    local_a0[0x24] = (hkMatrix3d)local_e0._4_1_;
    local_a0[0x25] = (hkMatrix3d)local_e0._5_1_;
    local_a0[0x26] = (hkMatrix3d)local_e0._6_1_;
    local_a0[0x27] = (hkMatrix3d)local_e0._7_1_;
    local_a0._40_8_ = local_d8[0];
    local_a0._48_8_ = local_d8[1];
    local_a0._56_8_ = local_d8[2];
    local_a0._64_8_ = local_d8[3];
    local_a0._72_8_ = local_d8[4];
    local_a0._80_8_ = local_d8[5];
    local_a0._88_8_ = local_d8[6];
    transpose(local_a0);
    mul((hkMatrix3d *)&local_160,(hkMatrix3d *)&local_100);
    setMul((hkMatrix3d *)&local_160,local_a0,(hkMatrix3d *)&local_160);
    mul(param_1,(hkMatrix3d *)&local_100);
  } while( true );
}

