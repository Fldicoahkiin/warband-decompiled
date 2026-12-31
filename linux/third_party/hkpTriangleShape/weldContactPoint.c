// hkpTriangleShape::weldContactPoint(unsigned short*, unsigned char&, hkVector4f&, hkTransformf const*, hkpConvexShape const*, hkTransformf const*, hkVector4f&) const  Linux 0x12227c0

/* hkpTriangleShape::weldContactPoint(unsigned short*, unsigned char&, hkVector4f&, hkTransformf
   const*, hkpConvexShape const*, hkTransformf const*, hkVector4f&) const */

undefined8 __thiscall
hkpTriangleShape::weldContactPoint
          (hkpTriangleShape *this,ushort *param_1,uchar *param_2,hkVector4f *param_3,
          hkTransformf *param_4,hkpConvexShape *param_5,hkTransformf *param_6,hkVector4f *param_7)

{
  float *pfVar1;
  hkpTriangleShape *phVar2;
  hkpTriangleShape *phVar3;
  hkpTriangleShape hVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar26 [16];
  undefined8 extraout_XMM1_Qb;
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
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  float fVar52;
  float fVar54;
  float fVar55;
  undefined1 in_XMM10 [16];
  undefined1 auVar53 [16];
  float fVar56;
  undefined1 auVar57 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  
  hVar4 = this[0x1e];
  if (hVar4 != (hkpTriangleShape)0x6) {
    iVar16 = *(int *)(&DAT_04875950 + (long)(int)(uint)*param_1 * 4);
    if (*param_2 < 2) {
      lVar17 = (long)(iVar16 + 1);
    }
    else {
      iVar19 = *(int *)(&DAT_04875950 + (long)(int)(uint)param_1[1] * 4);
      if (*param_2 == 3) {
        if ((uint)*param_1 + (uint)param_1[1] + (uint)param_1[2] == 3) {
          return 2;
        }
        if (iVar16 == iVar19) {
          iVar19 = *(int *)(&DAT_04875950 + (ulong)param_1[2] * 4);
        }
        *param_2 = '\x02';
        *param_1 = (ushort)iVar16;
        param_1[1] = (ushort)iVar19;
      }
      lVar17 = (long)(iVar16 + 1);
      if (iVar19 != *(int *)(&DAT_04875950 + lVar17 * 4)) {
        lVar17 = (long)(iVar19 + 1);
        iVar16 = iVar19;
      }
    }
    fVar21 = *(float *)param_4;
    fVar24 = *(float *)(param_4 + 4);
    fVar25 = *(float *)(param_4 + 8);
    fVar33 = *(float *)(param_4 + 0x10);
    fVar29 = *(float *)(param_4 + 0x14);
    fVar31 = *(float *)(param_4 + 0x18);
    fVar12 = *(float *)(param_4 + 0x20);
    fVar13 = *(float *)(param_4 + 0x24);
    fVar14 = *(float *)(param_4 + 0x28);
    fVar20 = *(float *)param_7;
    fVar34 = *(float *)(param_7 + 4);
    fVar35 = *(float *)(param_7 + 8);
    fVar28 = *(float *)(param_7 + 0xc);
    fVar27 = fVar20 * fVar21 + fVar24 * fVar34 + fVar25 * fVar35;
    fVar30 = fVar20 * fVar33 + fVar29 * fVar34 + fVar31 * fVar35;
    fVar32 = fVar20 * fVar12 + fVar13 * fVar34 + fVar14 * fVar35;
    fVar34 = *(float *)(this + 0x40) - *(float *)(this + 0x30);
    fVar35 = *(float *)(this + 0x44) - *(float *)(this + 0x34);
    fVar37 = *(float *)(this + 0x48) - *(float *)(this + 0x38);
    fVar41 = *(float *)(this + 0x4c) - *(float *)(this + 0x3c);
    fVar43 = *(float *)(this + 0x30) - *(float *)(this + 0x20);
    fVar44 = *(float *)(this + 0x34) - *(float *)(this + 0x24);
    fVar45 = *(float *)(this + 0x38) - *(float *)(this + 0x28);
    fVar46 = *(float *)(this + 0x3c) - *(float *)(this + 0x2c);
    fVar20 = fVar35 * fVar43 - fVar44 * fVar34;
    fVar35 = fVar37 * fVar44 - fVar45 * fVar35;
    fVar43 = fVar34 * fVar45 - fVar43 * fVar37;
    fVar34 = fVar35 * fVar35;
    fVar44 = fVar43 * fVar43;
    fVar38 = fVar20 * fVar20;
    fVar37 = fVar38 + fVar44 + fVar34;
    fVar45 = fVar38 + fVar44 + fVar34;
    fVar39 = fVar38 + fVar44 + fVar34;
    fVar38 = fVar38 + fVar44 + fVar34;
    auVar53._4_4_ = fVar45;
    auVar53._0_4_ = fVar37;
    auVar53._8_4_ = fVar39;
    auVar53._12_4_ = fVar38;
    auVar53 = rsqrtps(in_XMM10,auVar53);
    fVar34 = auVar53._0_4_;
    fVar44 = auVar53._4_4_;
    fVar36 = auVar53._8_4_;
    fVar56 = auVar53._12_4_;
    fVar35 = (float)(~-(uint)(fVar37 <= 0.0) &
                    (uint)(fVar34 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar37 * fVar34 * fVar34))) * fVar35;
    fVar43 = (float)(~-(uint)(fVar45 <= 0.0) &
                    (uint)(fVar44 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar45 * fVar44 * fVar44))) * fVar43;
    fVar20 = (float)(~-(uint)(fVar39 <= 0.0) &
                    (uint)(fVar36 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar39 * fVar36 * fVar36))) * fVar20;
    fVar34 = fVar27 * fVar35;
    fVar37 = fVar30 * fVar43;
    fVar44 = fVar32 * fVar20;
    fVar52 = fVar44 + fVar37 + fVar34;
    fVar54 = fVar44 + fVar37 + fVar34;
    fVar55 = fVar44 + fVar37 + fVar34;
    fVar44 = fVar44 + fVar37 + fVar34;
    phVar2 = this + (long)*(int *)(&DAT_04875950 + lVar17 * 4) * 0x10 + 0x20;
    phVar3 = this + (long)iVar16 * 0x10 + 0x20;
    fVar39 = *(float *)phVar2 - *(float *)phVar3;
    fVar36 = *(float *)(phVar2 + 4) - *(float *)(phVar3 + 4);
    fVar40 = *(float *)(phVar2 + 8) - *(float *)(phVar3 + 8);
    fVar42 = *(float *)(phVar2 + 0xc) - *(float *)(phVar3 + 0xc);
    auVar26._0_4_ = fVar28 * ABS(fVar52);
    auVar26._4_4_ = fVar28 * ABS(fVar54);
    auVar26._8_4_ = fVar28 * ABS(fVar55);
    auVar26._12_4_ = fVar28 * ABS(fVar44);
    auVar22._0_4_ = fVar39 * fVar39;
    auVar22._4_4_ = fVar36 * fVar36;
    auVar22._8_4_ = fVar40 * fVar40;
    auVar22._12_4_ = fVar42 * fVar42;
    uVar15 = (int)(uint)*(ushort *)(this + 0x1c) >> ((char)iVar16 * '\x05' & 0x1fU) & 0x1f;
    fVar47 = auVar22._8_4_ + auVar22._4_4_ + auVar22._0_4_;
    fVar48 = auVar22._8_4_ + auVar22._4_4_ + auVar22._0_4_;
    fVar49 = auVar22._8_4_ + auVar22._4_4_ + auVar22._0_4_;
    fVar50 = auVar22._8_4_ + auVar22._4_4_ + auVar22._0_4_;
    auVar9._4_4_ = fVar48;
    auVar9._0_4_ = fVar47;
    auVar9._8_4_ = fVar49;
    auVar9._12_4_ = fVar50;
    auVar53 = rsqrtps(auVar22,auVar9);
    fVar34 = auVar53._0_4_;
    fVar28 = auVar53._4_4_;
    fVar37 = auVar53._8_4_;
    fVar45 = auVar53._12_4_;
    auVar57._0_4_ = fVar34 * (float)0x3f000000 * ((float)0x40400000 - fVar47 * fVar34 * fVar34);
    auVar57._4_4_ = fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar48 * fVar28 * fVar28);
    auVar57._8_4_ = fVar37 * (float)0x3f000000 * ((float)0x40400000 - fVar49 * fVar37 * fVar37);
    auVar57._12_4_ = fVar45 * (float)0x3f000000 * ((float)0x40400000 - fVar50 * fVar45 * fVar45);
    fVar39 = (float)(~-(uint)(fVar47 <= 0.0) & (uint)auVar57._0_4_) * fVar39;
    fVar36 = (float)(~-(uint)(fVar48 <= 0.0) & (uint)auVar57._4_4_) * fVar36;
    fVar40 = (float)(~-(uint)(fVar49 <= 0.0) & (uint)auVar57._8_4_) * fVar40;
    if (hVar4 == (hkpTriangleShape)0x5) {
      lVar17 = (long)(int)uVar15;
      auVar23._4_4_ = -(uint)((float)(&DAT_04875b5c)[lVar17 * 6] <= fVar54);
      auVar23._0_4_ = -(uint)((float)(&DAT_04875b60)[lVar17 * 6] <= fVar52);
      auVar23._8_4_ = -(uint)((float)(&DAT_04875b58)[lVar17 * 6] <= fVar55);
      auVar23._12_4_ = -(uint)((float)(&hkpWeldingUtility::m_sinCosTable)[lVar17 * 6] <= fVar44);
      iVar16 = movmskps((int)(&hkpWeldingUtility::m_sinCosTable + lVar17 * 6),auVar23);
      uVar18 = 0x1111111100002243 >> ((byte)(iVar16 << 2) & 0x3f);
      uVar15 = (uint)uVar18 & 0xf;
      if (uVar15 == 2) {
        return 0;
      }
      if ((uVar15 == 4) || ((uVar18 & 0xf) == 0)) {
        if (*param_2 == '\x01') {
          return 0;
        }
        fVar34 = (float)(&DAT_04875b54)[lVar17 * 6 + (long)(int)uVar15];
        fVar28 = (float)(&hkpWeldingUtility::m_sinCosTable)[lVar17 * 6 + (long)(int)uVar15];
        fVar37 = fVar28 * fVar35 + fVar34 * (fVar20 * fVar36 - fVar40 * fVar43);
        fVar44 = fVar28 * fVar43 + fVar34 * (fVar35 * fVar40 - fVar39 * fVar20);
        fVar43 = fVar28 * fVar20 + fVar34 * (fVar43 * fVar39 - fVar36 * fVar35);
        fVar20 = fVar37 * fVar37;
        fVar34 = fVar44 * fVar44;
        fVar35 = fVar43 * fVar43;
        fVar28 = fVar35 + fVar34 + fVar20;
        fVar45 = fVar35 + fVar34 + fVar20;
        fVar38 = fVar35 + fVar34 + fVar20;
        auVar10._4_4_ = fVar45;
        auVar10._0_4_ = fVar28;
        auVar10._8_4_ = fVar38;
        auVar10._12_4_ = fVar35 + fVar34 + fVar20;
        auVar53 = rsqrtps(auVar57,auVar10);
        fVar20 = auVar53._0_4_;
        fVar34 = auVar53._4_4_;
        fVar35 = auVar53._8_4_;
        fVar37 = (float)(~-(uint)(fVar28 <= 0.0) &
                        (uint)(fVar20 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar28 * fVar20 * fVar20))) * fVar37;
        fVar44 = (float)(~-(uint)(fVar45 <= 0.0) &
                        (uint)(fVar34 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar45 * fVar34 * fVar34))) * fVar44;
        fVar43 = (float)(~-(uint)(fVar38 <= 0.0) &
                        (uint)(fVar35 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar38 * fVar35 * fVar35))) * fVar43;
        fVar20 = fVar37 * fVar27;
        fVar35 = fVar44 * fVar30;
        fVar45 = fVar43 * fVar32;
        fVar27 = fVar27 * fVar39;
        fVar30 = fVar30 * fVar36;
        fVar32 = fVar32 * fVar40;
        fVar34 = (fVar45 + fVar35 + fVar20) * fVar37 + (fVar32 + fVar30 + fVar27) * fVar39;
        fVar28 = (fVar45 + fVar35 + fVar20) * fVar44 + (fVar32 + fVar30 + fVar27) * fVar36;
        fVar20 = (fVar45 + fVar35 + fVar20) * fVar43 + (fVar32 + fVar30 + fVar27) * fVar40;
        fVar35 = fVar34 * fVar34;
        fVar37 = fVar28 * fVar28;
        fVar43 = fVar20 * fVar20;
        fVar44 = fVar43 + fVar37 + fVar35;
        fVar45 = fVar43 + fVar37 + fVar35;
        fVar27 = fVar43 + fVar37 + fVar35;
        auVar8._4_4_ = fVar45;
        auVar8._0_4_ = fVar44;
        auVar8._8_4_ = fVar27;
        auVar8._12_4_ = fVar43 + fVar37 + fVar35;
        auVar53 = rsqrtps(ZEXT816(0),auVar8);
        fVar35 = auVar53._0_4_;
        fVar37 = auVar53._4_4_;
        fVar43 = auVar53._8_4_;
        fVar34 = (float)(~-(uint)(fVar44 <= 0.0) &
                        (uint)(fVar35 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar44 * fVar35 * fVar35))) * fVar34;
        fVar28 = (float)(~-(uint)(fVar45 <= 0.0) &
                        (uint)(fVar37 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar45 * fVar37 * fVar37))) * fVar28;
        fVar20 = (float)(~-(uint)(fVar27 <= 0.0) &
                        (uint)(fVar43 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar27 * fVar43 * fVar43))) * fVar20;
        fVar21 = fVar34 * fVar21 + fVar28 * fVar33 + fVar20 * fVar12;
        fVar24 = fVar34 * fVar24 + fVar28 * fVar29 + fVar20 * fVar13;
        fVar25 = fVar34 * fVar25 + fVar28 * fVar31 + fVar20 * fVar14;
LAB_01222d82:
        *(float *)param_7 = fVar21;
        *(float *)(param_7 + 4) = fVar24;
        *(float *)(param_7 + 8) = fVar25;
        *(int *)(param_7 + 0xc) = auVar26._12_4_;
        return 1;
      }
    }
    else if (uVar15 != 0x1f) {
      pfVar1 = (float *)(&hkpWeldingUtility::m_sinCosTable + (long)(int)uVar15 * 6);
      if (hVar4 == (hkpTriangleShape)0x0) {
        bVar5 = fVar52 < *pfVar1;
      }
      else {
        bVar5 = pfVar1[(byte)hVar4] <= fVar52 && fVar52 != pfVar1[(byte)hVar4];
      }
      if (bVar5) {
        fVar34 = pfVar1[(byte)hVar4];
        fVar28 = (float)(&DAT_04875b54)[(long)(int)uVar15 * 6 + (ulong)(byte)hVar4];
        auVar51._0_4_ = fVar36 * fVar35;
        auVar51._4_4_ = fVar40 * fVar43;
        auVar51._8_4_ = fVar39 * fVar20;
        auVar51._12_4_ =
             (float)(~-(uint)(fVar50 <= 0.0) & (uint)auVar57._12_4_) * fVar42 *
             (float)(~-(uint)(fVar38 <= 0.0) &
                    (uint)(fVar56 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar38 * fVar56 * fVar56))) *
             (fVar41 * fVar46 - fVar46 * fVar41);
        fVar37 = fVar34 * fVar35 + fVar28 * (fVar20 * fVar36 - auVar51._4_4_);
        fVar44 = fVar34 * fVar43 + fVar28 * (fVar35 * fVar40 - auVar51._8_4_);
        fVar34 = fVar34 * fVar20 + fVar28 * (fVar43 * fVar39 - auVar51._0_4_);
        fVar28 = fVar37 * fVar37;
        fVar45 = fVar44 * fVar44;
        fVar27 = fVar34 * fVar34;
        fVar30 = fVar27 + fVar45 + fVar28;
        fVar32 = fVar27 + fVar45 + fVar28;
        fVar39 = fVar27 + fVar45 + fVar28;
        auVar7._4_4_ = fVar32;
        auVar7._0_4_ = fVar30;
        auVar7._8_4_ = fVar39;
        auVar7._12_4_ = fVar27 + fVar45 + fVar28;
        auVar53 = rsqrtps(auVar51,auVar7);
        fVar28 = auVar53._0_4_;
        fVar45 = auVar53._4_4_;
        fVar27 = auVar53._8_4_;
        fVar37 = (float)(~-(uint)(fVar30 <= 0.0) &
                        (uint)(fVar28 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar30 * fVar28 * fVar28))) * fVar37;
        fVar44 = (float)(~-(uint)(fVar32 <= 0.0) &
                        (uint)(fVar45 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar32 * fVar45 * fVar45))) * fVar44;
        fVar34 = (float)(~-(uint)(fVar39 <= 0.0) &
                        (uint)(fVar27 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar39 * fVar27 * fVar27))) * fVar34;
        fVar21 = fVar37 * fVar21 + fVar44 * fVar33 + fVar34 * fVar12;
        fVar24 = fVar37 * fVar24 + fVar44 * fVar29 + fVar34 * fVar13;
        fVar25 = fVar37 * fVar25 + fVar44 * fVar31 + fVar34 * fVar14;
        if (this[0x1f] == (hkpTriangleShape)0x0) {
          (**(code **)(*(long *)param_5 + 0x60))(param_5,&local_48);
          hkVector4f::setTransformedPos((hkVector4f *)&local_48,param_6,(hkVector4f *)&local_48);
          auVar11._4_8_ = extraout_XMM1_Qb;
          auVar11._0_4_ = auVar26._4_4_;
          auVar26._0_8_ = auVar11._0_8_ << 0x20;
          if (0.0 <= (*(float *)(param_3 + 8) - fStack_40) * fVar25 +
                     (*(float *)(param_3 + 4) - fStack_44) * fVar24 +
                     (*(float *)param_3 - local_48) * fVar21) {
            return 0;
          }
        }
        else {
          fVar33 = *(float *)(&DAT_014e6a90 + (ulong)(byte)hVar4 * 4);
          hkVector4f::setTransformedInversePos((hkVector4f *)&local_48,param_4,param_3);
          fVar29 = (local_48 - *(float *)(this + 0x20)) * fVar33 * fVar35;
          fVar31 = (fStack_44 - *(float *)(this + 0x24)) * fVar33 * fVar43;
          fVar33 = (fStack_40 - *(float *)(this + 0x28)) * fVar33 * fVar20;
          auVar6._4_4_ = fVar33 + fVar31 + fVar29;
          auVar6._0_4_ = fVar33 + fVar31 + fVar29;
          auVar6._8_4_ = fVar33 + fVar31 + fVar29;
          auVar6._12_4_ = fVar33 + fVar31 + fVar29;
          auVar26 = minps(auVar26,auVar6);
        }
        goto LAB_01222d82;
      }
    }
  }
  return 2;
}

