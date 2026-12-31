// bool hkcdGskImpl<hkcdGsk_Vector4ShapeInterface>::linearCast<hkcdGsk::Cache>(hkcdGsk_Vector4ShapeInterface const*, void const*, void const*, hkcdGsk::LinearCastInput const&, hkcdGsk::Cache*, hkSimdFloat32&, hkVector4f&)  Linux 0x139c270

/* bool 
   hkcdGskImpl<hkcdGsk_Vector4ShapeInterface>::linearCast<hkcdGsk::Cache>(hkcdGsk_Vector4ShapeInterface
   const*, void const*, void const*, hkcdGsk::LinearCastInput const&, hkcdGsk::Cache*,
   hkSimdFloat32&, hkVector4f&) */

bool __thiscall
hkcdGskImpl<hkcdGsk_Vector4ShapeInterface>::linearCast<hkcdGsk::Cache>
          (hkcdGskImpl<hkcdGsk_Vector4ShapeInterface> *this,hkcdGsk_Vector4ShapeInterface *param_1,
          void *param_2,void *param_3,LinearCastInput *param_4,Cache *param_5,hkSimdFloat32 *param_6
          ,hkVector4f *param_7)

{
  hkVector4f *phVar1;
  hkcdGskImpl<hkcdGsk_Vector4ShapeInterface> *phVar2;
  hkcdGskImpl<hkcdGsk_Vector4ShapeInterface> *phVar3;
  Cache CVar4;
  Cache CVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  Cache *pCVar17;
  long lVar18;
  hkVector4f *phVar19;
  hkVector4f *phVar20;
  float *pfVar21;
  Cache *pCVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  long lVar27;
  hkVector4f *phVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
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
  float fVar52;
  float fVar55;
  undefined1 auVar46 [16];
  float fVar53;
  float fVar54;
  float fVar56;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar58 [12];
  undefined1 auVar59 [12];
  float fVar57;
  float fVar70;
  undefined1 auVar60 [16];
  float fVar73;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar71;
  float fVar72;
  float fVar74;
  float fVar75;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  undefined1 auVar79 [16];
  float fVar86;
  undefined1 auVar87 [12];
  float fVar95;
  undefined1 auVar88 [16];
  float fVar96;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  float fVar97;
  float fVar105;
  float fVar106;
  float fVar107;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  float fVar108;
  float fVar109;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  float fVar131;
  float fVar132;
  float fVar133;
  float fVar135;
  float fVar136;
  float fVar137;
  float fVar138;
  float fVar139;
  float fVar140;
  undefined1 auVar134 [16];
  undefined1 auVar141 [16];
  float fVar142;
  undefined1 auVar143 [16];
  undefined8 local_1b8;
  undefined1 local_178 [8];
  float fStack_170;
  float fStack_16c;
  undefined1 local_168 [8];
  undefined8 uStack_160;
  int local_14c;
  undefined1 local_128 [8];
  undefined8 uStack_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [8];
  float fStack_60;
  float fStack_5c;
  undefined1 local_58 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar33 = *(float *)(param_4 + 0x10) * *(float *)(param_4 + 0x10);
  fVar37 = *(float *)(param_4 + 0x14) * *(float *)(param_4 + 0x14);
  fVar40 = *(float *)(param_4 + 0x18) * *(float *)(param_4 + 0x18);
  fVar34 = fVar40 + fVar37 + fVar33;
  _local_178 = (undefined1  [16])g_vectorfConstants._576_16_;
  if (g_vectorfConstants._576_4_ <= fVar34) {
    auVar46._4_4_ = fVar40 + fVar37 + fVar33;
    auVar46._0_4_ = fVar34;
    auVar46._8_4_ = fVar40 + fVar37 + fVar33;
    auVar46._12_4_ = fVar40 + fVar37 + fVar33;
    auVar46 = rsqrtps((undefined1  [16])g_vectorfConstants._576_16_,auVar46);
    fVar33 = *(float *)param_4;
    fVar37 = *(float *)(param_4 + 4);
    fVar40 = *(float *)(param_4 + 8);
    fVar142 = *(float *)(param_4 + 0xc);
    fVar43 = auVar46._0_4_;
    phVar1 = (hkVector4f *)(this + 0x20);
    CVar4 = param_5[4];
    fVar9 = *(float *)(param_4 + 0x60);
    fVar10 = *(float *)(param_4 + 100);
    phVar20 = phVar1;
    pCVar22 = param_5;
    do {
      CVar5 = *pCVar22;
      pCVar22 = pCVar22 + 1;
      puVar16 = (undefined8 *)((ulong)(byte)CVar5 * 0x10 + *(long *)param_2);
      uVar11 = puVar16[1];
      *(undefined8 *)phVar20 = *puVar16;
      *(undefined8 *)(phVar20 + 8) = uVar11;
      phVar20 = phVar20 + 0x10;
    } while (pCVar22 != param_5 + (ulong)(((int)(uint)(byte)CVar4 >> 6) - 1) + 1);
    lVar18 = *(long *)param_3;
    pCVar17 = param_5 + ((int)(uint)(byte)param_5[4] >> 6);
    pCVar22 = pCVar17 + (ulong)(((byte)CVar4 & 3) - 1) + 1;
    pfVar21 = &local_48;
    do {
      CVar4 = *pCVar17;
      pCVar17 = pCVar17 + 1;
      puVar16 = (undefined8 *)(lVar18 + (ulong)(byte)CVar4 * 0x10);
      uVar11 = puVar16[1];
      *(undefined8 *)pfVar21 = *puVar16;
      *(undefined8 *)(pfVar21 + 2) = uVar11;
      pfVar21 = pfVar21 + 4;
    } while (pCVar17 != pCVar22);
    uVar30 = 1;
    uVar26 = 0;
    fVar44 = fVar33 - *(float *)(this + 0x20);
    fVar52 = fVar37 - *(float *)(this + 0x24);
    fVar55 = fVar40 - *(float *)(this + 0x28);
    local_14c = 0;
    auVar141._8_4_ = 0x4b189680;
    auVar141._0_8_ = 0x4b1896804b189680;
    auVar141._12_4_ = 0x4b189680;
    *(float *)(this + 0xa0) = fVar44;
    *(float *)(this + 0xa4) = fVar52;
    *(float *)(this + 0xa8) = fVar55;
    *(float *)(this + 0xac) = fVar142 - *(float *)(this + 0x2c);
    fVar35 = fVar44 * fVar44;
    fVar38 = fVar52 * fVar52;
    fVar41 = fVar55 * fVar55;
    auVar88._4_4_ = fVar35;
    auVar88._0_4_ = fVar35;
    auVar88._8_4_ = fVar35;
    auVar88._12_4_ = fVar35;
    fVar36 = fVar41 + fVar38 + fVar35;
    fVar39 = fVar41 + fVar38 + fVar35;
    fVar42 = fVar41 + fVar38 + fVar35;
    fVar41 = fVar41 + fVar38 + fVar35;
    _local_168 = ZEXT816(0);
    auVar127._4_4_ = fVar39;
    auVar127._0_4_ = fVar36;
    auVar127._8_4_ = fVar42;
    auVar127._12_4_ = fVar41;
    auVar46 = rsqrtps(auVar88,auVar127);
    fVar35 = auVar46._0_4_;
    fVar38 = auVar46._4_4_;
    fVar73 = auVar46._8_4_;
    fVar109 = auVar46._12_4_;
    fVar44 = (float)(~-(uint)(fVar36 <= 0.0) &
                    (uint)(fVar35 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar36 * fVar35 * fVar35))) * fVar44;
    fVar52 = (float)(~-(uint)(fVar39 <= 0.0) &
                    (uint)(fVar38 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar39 * fVar38 * fVar38))) * fVar52;
    fVar55 = (float)(~-(uint)(fVar42 <= 0.0) &
                    (uint)(fVar73 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar42 * fVar73 * fVar73))) * fVar55;
    fVar35 = (float)(~-(uint)(fVar41 <= 0.0) &
                    (uint)(fVar109 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar41 * fVar109 * fVar109))) *
             (fVar142 - *(float *)(this + 0x2c));
    _local_128 = _local_168;
    _local_68 = _local_168;
    do {
      iVar25 = (int)uVar26;
      if (auVar141._0_4_ * auVar141._0_4_ <= fVar10) break;
      local_1b8 = CONCAT44(fVar52,fVar44);
      phVar20 = (hkVector4f *)(this + 0xa0);
      (**(code **)(*(long *)param_1 + 0x10))
                (param_1,param_2,phVar20,param_3,param_4 + 0x20,local_68,local_58,&local_48);
      local_68._0_4_ = (float)local_68._0_4_ - local_48;
      local_68._4_4_ = (float)local_68._4_4_ - fStack_44;
      fStack_60 = fStack_60 - fStack_40;
      fStack_5c = fStack_5c - fStack_3c;
      phVar2 = this + ((long)iVar25 + 2) * 0x10;
      *(undefined4 *)phVar2 = local_68._0_4_;
      *(undefined4 *)(phVar2 + 4) = local_68._4_4_;
      *(float *)(phVar2 + 8) = fStack_60;
      *(float *)(phVar2 + 0xc) = fStack_5c;
      if (iVar25 == 0) {
        fVar36 = *(float *)(this + 0xa0);
        fVar38 = *(float *)(this + 0xa4);
        fVar39 = *(float *)(this + 0xa8);
        iVar25 = 0;
        uVar23 = 0;
      }
      else {
        fVar36 = *(float *)(this + 0xa0);
        fVar38 = *(float *)(this + 0xa4);
        fVar39 = *(float *)(this + 0xa8);
        fVar41 = fVar36 * (float)local_68._0_4_;
        fVar42 = fVar38 * (float)local_68._4_4_;
        fVar73 = fVar39 * fStack_60;
        uVar14 = (uint)*(byte *)((long)&PTR_DAT_014f6b20 + (long)iVar25);
        uVar13 = uVar14 & 2;
        uVar23 = (ulong)uVar13;
        phVar2 = this + ((ulong)(uVar14 & 1) + 2) * 0x10;
        lVar18 = ((long)(char)uVar13 + 2) * 0x10;
        phVar3 = this + lVar18;
        auVar61._4_4_ =
             -(uint)(*(float *)(phVar2 + 4) * fVar38 + *(float *)phVar2 * fVar36 +
                     *(float *)(phVar2 + 8) * fVar39 <
                    fVar73 + fVar42 + fVar41 + (float)local_178._4_4_);
        auVar61._0_4_ =
             -(uint)(*(float *)(this + 0x24) * fVar38 + *(float *)(this + 0x20) * fVar36 +
                     *(float *)(this + 0x28) * fVar39 <
                    fVar73 + fVar42 + fVar41 + (float)local_178._0_4_);
        auVar61._8_4_ =
             -(uint)(*(float *)(phVar3 + 4) * fVar38 + *(float *)phVar3 * fVar36 +
                     *(float *)(phVar3 + 8) * fVar39 < fVar73 + fVar42 + fVar41 + fStack_170);
        auVar61._12_4_ =
             -(uint)(*(float *)(phVar3 + 0xc) * *(float *)(this + 0xac) +
                     *(float *)(phVar3 + 4) * fVar38 +
                     *(float *)(phVar3 + 0xc) * *(float *)(this + 0xac) <
                    fVar73 + fVar42 + fVar41 + fStack_16c);
        uVar13 = movmskps((int)lVar18,auVar61);
        iVar25 = iVar25 - (uint)((uVar13 & 7) != 7);
      }
      uVar26 = (ulong)(iVar25 + 1);
      fVar41 = (fVar33 - (fVar9 * fVar44 + (float)local_68._0_4_)) * fVar36;
      fVar44 = (fVar37 - (fVar9 * fVar52 + (float)local_68._4_4_)) * fVar38;
      fVar52 = (fVar40 - (fVar9 * fVar55 + fStack_60)) * fVar39;
      fVar42 = fVar52 + fVar44 + fVar41;
      if (0.0 < fVar42) {
        fVar33 = fVar36 * *(float *)(param_4 + 0x10);
        fVar37 = fVar38 * *(float *)(param_4 + 0x14);
        fVar40 = fVar39 * *(float *)(param_4 + 0x18);
        auVar79._0_4_ = fVar37 + fVar33;
        auVar79._4_4_ = fVar37 + fVar33;
        auVar79._8_4_ = fVar37 + fVar33;
        auVar79._12_4_ = fVar37 + fVar33;
        auVar60._0_4_ = fVar40 + auVar79._0_4_;
        auVar60._4_4_ = fVar40 + auVar79._4_4_;
        auVar60._8_4_ = fVar40 + auVar79._8_4_;
        auVar60._12_4_ = fVar40 + auVar79._12_4_;
        if (0.0 <= auVar60._0_4_) {
          return false;
        }
        auVar46 = rcpps(auVar79,auVar60);
        local_168._0_4_ =
             (float)local_168._0_4_ -
             ((float)0x40000000 - auVar60._0_4_ * auVar46._0_4_) * auVar46._0_4_ * fVar42;
        local_168._4_4_ =
             (float)local_168._4_4_ -
             ((float)0x40000000 - auVar60._4_4_ * auVar46._4_4_) * auVar46._4_4_ *
             (fVar52 + fVar44 + fVar41);
        uStack_160._0_4_ =
             (float)uStack_160 -
             ((float)0x40000000 - auVar60._8_4_ * auVar46._8_4_) * auVar46._8_4_ *
             (fVar52 + fVar44 + fVar41);
        uStack_160._4_4_ =
             uStack_160._4_4_ -
             ((float)0x40000000 - auVar60._12_4_ * auVar46._12_4_) * auVar46._12_4_ *
             (fVar52 + fVar44 + fVar41);
        if ((float)0x3f800000 <= (float)local_168._0_4_) {
          return false;
        }
        uStack_120._0_4_ = fVar55;
        local_128 = (undefined1  [8])local_1b8;
        uStack_120._4_4_ = fVar35;
        fVar33 = (float)local_168._0_4_ * *(float *)(param_4 + 0x10) + *(float *)param_4;
        fVar37 = (float)local_168._4_4_ * *(float *)(param_4 + 0x14) + *(float *)(param_4 + 4);
        fVar40 = (float)uStack_160 * *(float *)(param_4 + 0x18) + *(float *)(param_4 + 8);
        fVar142 = uStack_160._4_4_ * *(float *)(param_4 + 0x1c) + *(float *)(param_4 + 0xc);
      }
      *(float *)(this + 0x60) = fVar33;
      *(float *)(this + 100) = fVar37;
      *(float *)(this + 0x68) = fVar40;
      *(float *)(this + 0x6c) = fVar142;
LAB_0139c5f9:
      iVar25 = (int)uVar26;
      uVar13 = iVar25 * 8 | uVar30;
      uVar14 = uVar13 - 9;
      if (0x18 < uVar14) break;
      phVar19 = (hkVector4f *)
                ((long)&switchD_0139c747::switchdataD_014f6c30 +
                (long)(int)(&switchD_0139c747::switchdataD_014f6c30)[uVar14]);
      auVar143._8_8_ = uVar23;
      auVar143._0_8_ = phVar19;
      uVar15 = SUB84(phVar19,0);
      switch(uVar13) {
      case 9:
        auVar46 = *(undefined1 (*) [16])(this + 0x60);
        auVar87 = auVar46._0_12_;
        fVar52 = *(float *)(this + 0x20) - auVar46._0_4_;
        fVar54 = *(float *)(this + 0x24) - auVar46._4_4_;
        fVar107 = *(float *)(this + 0x28) - auVar46._8_4_;
        fVar35 = *(float *)(this + 0x2c) - auVar46._12_4_;
        goto LAB_0139ca98;
      case 10:
        goto switchD_0139c747_caseD_a;
      case 0xb:
        goto switchD_0139c747_caseD_b;
      case 0xc:
        fVar35 = *(float *)(this + 0x20);
        fVar41 = *(float *)(this + 0x24);
        fVar42 = *(float *)(this + 0x28);
        fVar44 = *(float *)(this + 0x2c);
        phVar19 = (hkVector4f *)(this + 0x60);
        local_78 = 0x3f8000003f800000;
        uStack_70 = 0x3f8000003f800000;
        break;
      default:
        goto switchD_0139c747_caseD_d;
      case 0x11:
        goto switchD_0139c747_caseD_11;
      case 0x12:
        goto switchD_0139c747_caseD_12;
      case 0x13:
        phVar19 = (hkVector4f *)(this + 0x60);
        phVar28 = phVar1;
        goto LAB_0139d301;
      case 0x19:
        goto switchD_0139c747_caseD_19;
      case 0x1a:
        phVar19 = phVar1;
        phVar28 = (hkVector4f *)(this + 0x60);
LAB_0139d301:
        auVar143 = hkcdGskBase::_processEdgeTriangle
                             ((hkcdGskBase *)this,phVar28,phVar19,(uint)(*(int *)(this + 0x10) == 2)
                              ,phVar20);
        iVar29 = auVar143._0_4_;
        if (iVar29 == 1) goto switchD_0139c747_caseD_d;
        if (iVar29 == 2) {
          uVar30 = 2;
          uVar26 = 2;
          uVar15 = 2;
switchD_0139c747_caseD_12:
          uVar23 = auVar143._8_8_;
          fVar35 = *(float *)(this + 0x20);
          fVar41 = *(float *)(this + 0x24);
          fVar42 = *(float *)(this + 0x28);
          fVar44 = *(float *)(this + 0x2c);
          fVar52 = *(float *)(this + 0x60);
          fVar55 = *(float *)(this + 100);
          fVar73 = *(float *)(this + 0x68);
          fVar70 = *(float *)(this + 0x30) - fVar35;
          fVar122 = *(float *)(this + 0x34) - fVar41;
          fVar123 = *(float *)(this + 0x38) - fVar42;
          fVar124 = *(float *)(this + 0x3c) - fVar44;
          fVar95 = *(float *)(this + 0x70) - fVar52;
          fVar45 = *(float *)(this + 0x74) - fVar55;
          fVar53 = *(float *)(this + 0x78) - fVar73;
          fVar109 = fVar35 - fVar52;
          fVar113 = fVar41 - fVar55;
          fVar115 = fVar42 - fVar73;
          auVar87._0_4_ = fVar70 * fVar45 - fVar95 * fVar122;
          auVar87._4_4_ = fVar122 * fVar53 - fVar45 * fVar123;
          auVar87._8_4_ = fVar123 * fVar95 - fVar53 * fVar70;
          auVar90._12_4_ =
               fVar124 * (*(float *)(this + 0x7c) - *(float *)(this + 0x6c)) -
               (*(float *)(this + 0x7c) - *(float *)(this + 0x6c)) * fVar124;
          auVar90._0_8_ = auVar87._4_8_;
          auVar90._8_4_ = auVar87._0_4_;
          *(undefined1 (*) [16])phVar20 = auVar90;
          fVar56 = fVar45 * auVar87._4_4_ - auVar87._8_4_ * fVar95;
          fVar76 = fVar53 * auVar87._8_4_ - auVar87._0_4_ * fVar45;
          fVar80 = fVar95 * auVar87._0_4_ - auVar87._4_4_ * fVar53;
          fVar54 = fVar122 * auVar87._4_4_ - fVar70 * auVar87._8_4_;
          fVar107 = fVar123 * auVar87._8_4_ - fVar122 * auVar87._0_4_;
          fVar86 = fVar70 * auVar87._0_4_ - fVar123 * auVar87._4_4_;
          fVar83 = fVar109 * fVar76;
          fVar96 = fVar113 * fVar80;
          auVar118._4_4_ = fVar96;
          auVar118._0_4_ = fVar83;
          fVar76 = (fVar52 - *(float *)(this + 0x30)) * fVar76;
          fVar80 = (fVar55 - *(float *)(this + 0x34)) * fVar80;
          auVar118._8_4_ = fVar96;
          auVar118._12_4_ = fVar80;
          auVar117._8_8_ = auVar118._8_8_;
          auVar117._4_4_ = fVar76;
          auVar117._0_4_ = fVar83;
          fVar83 = fVar83 + fVar96 + fVar115 * fVar56;
          fVar56 = fVar76 + fVar80 + (fVar73 - *(float *)(this + 0x38)) * fVar56;
          auVar99._4_4_ = -(uint)(0.0 < fVar56);
          auVar99._0_4_ = -(uint)(0.0 < fVar83);
          auVar99._8_4_ = -(uint)(0.0 < fVar109 * fVar107 + fVar113 * fVar86 + fVar115 * fVar54);
          auVar99._12_4_ =
               -(uint)(0.0 < (*(float *)(this + 0x70) - fVar35) * fVar107 +
                             (*(float *)(this + 0x74) - fVar41) * fVar86 +
                             (*(float *)(this + 0x78) - fVar42) * fVar54);
          iVar25 = movmskps(uVar15,auVar99);
          if (iVar25 == 0xf) {
            auVar104._0_4_ = fVar56 + fVar83;
            auVar104._4_4_ = fVar56 + fVar83;
            auVar104._8_4_ = fVar56 + fVar83;
            auVar104._12_4_ = fVar56 + fVar83;
            auVar46 = rcpps(auVar117,auVar104);
            fVar109 = auVar87._4_4_ * fVar109;
            fVar113 = auVar87._8_4_ * fVar113;
            fVar115 = auVar87._0_4_ * fVar115;
            *(uint *)(this + 0xa0) =
                 (uint)auVar87._4_4_ ^ (uint)(fVar115 + fVar113 + fVar109) & 0x80000000;
            *(uint *)(this + 0xa4) =
                 (uint)auVar87._8_4_ ^ (uint)(fVar115 + fVar113 + fVar109) & 0x80000000;
            *(uint *)(this + 0xa8) =
                 (uint)auVar87._0_4_ ^ (uint)(fVar115 + fVar113 + fVar109) & 0x80000000;
            *(uint *)(this + 0xac) =
                 (uint)auVar90._12_4_ ^ (uint)(fVar115 + fVar113 + fVar109) & 0x80000000;
            *(float *)(this + 0xb0) =
                 ((float)0x40000000 - auVar104._0_4_ * auVar46._0_4_) * auVar46._0_4_ * fVar83 *
                 fVar70 + fVar35;
            *(float *)(this + 0xb4) =
                 ((float)0x40000000 - auVar104._4_4_ * auVar46._4_4_) * auVar46._4_4_ * fVar83 *
                 fVar122 + fVar41;
            *(float *)(this + 0xb8) =
                 ((float)0x40000000 - auVar104._8_4_ * auVar46._8_4_) * auVar46._8_4_ * fVar83 *
                 fVar123 + fVar42;
            *(float *)(this + 0xbc) =
                 ((float)0x40000000 - auVar104._12_4_ * auVar46._12_4_) * auVar46._12_4_ * fVar83 *
                 fVar124 + fVar44;
          }
          else {
            if (iVar25 == 0xb) {
              auVar46 = *(undefined1 (*) [16])(this + 0x60);
              auVar87 = auVar46._0_12_;
LAB_0139d3c4:
              uVar30 = 1;
              goto LAB_0139cfbb;
            }
            if (0xb < iVar25) {
              if (iVar25 == 0xd) {
                fVar35 = *(float *)(this + 0x30);
                fVar41 = *(float *)(this + 0x34);
                fVar42 = *(float *)(this + 0x38);
                fVar44 = *(float *)(this + 0x3c);
                *(float *)(this + 0x20) = fVar35;
                *(float *)(this + 0x24) = fVar41;
                *(float *)(this + 0x28) = fVar42;
                *(float *)(this + 0x2c) = fVar44;
              }
              else {
                if (iVar25 != 0xe) goto LAB_0139cbb0;
                fVar35 = *(float *)(this + 0x20);
                fVar41 = *(float *)(this + 0x24);
                fVar42 = *(float *)(this + 0x28);
                fVar44 = *(float *)(this + 0x2c);
              }
              uVar26 = 1;
              goto LAB_0139d0a5;
            }
            if (iVar25 == 7) {
              auVar46 = *(undefined1 (*) [16])(this + 0x70);
              auVar87 = auVar46._0_12_;
              *(undefined1 (*) [16])(this + 0x60) = auVar46;
              goto LAB_0139d3c4;
            }
LAB_0139cbb0:
            fVar54 = fVar70 * fVar95;
            fVar107 = fVar122 * fVar45;
            fVar80 = fVar123 * fVar53;
            fVar86 = fVar70 * (fVar52 - fVar35);
            fVar96 = fVar122 * (fVar55 - fVar41);
            fVar112 = fVar123 * (fVar73 - fVar42);
            fVar97 = (fVar52 - fVar35) * fVar95;
            fVar105 = (fVar55 - fVar41) * fVar45;
            fVar71 = (fVar73 - fVar42) * fVar53;
            fVar95 = fVar95 * fVar95;
            fVar45 = fVar45 * fVar45;
            fVar53 = fVar53 * fVar53;
            fVar56 = fVar80 + fVar107 + fVar54;
            fVar76 = fVar80 + fVar107 + fVar54;
            fVar83 = fVar80 + fVar107 + fVar54;
            fVar80 = fVar80 + fVar107 + fVar54;
            fVar106 = fVar112 + fVar96 + fVar86;
            fVar108 = fVar112 + fVar96 + fVar86;
            fVar114 = fVar112 + fVar96 + fVar86;
            fVar112 = fVar112 + fVar96 + fVar86;
            fVar52 = fVar70 * fVar70;
            fVar55 = fVar122 * fVar122;
            fVar73 = fVar123 * fVar123;
            fVar138 = fVar71 + fVar105 + fVar97;
            fVar57 = fVar71 + fVar105 + fVar97;
            fVar72 = fVar71 + fVar105 + fVar97;
            fVar71 = fVar71 + fVar105 + fVar97;
            auVar119._0_4_ = fVar73 + fVar55 + fVar52;
            auVar119._4_4_ = fVar73 + fVar55 + fVar52;
            auVar119._8_4_ = fVar73 + fVar55 + fVar52;
            auVar119._12_4_ = fVar73 + fVar55 + fVar52;
            auVar126._0_4_ = fVar56 * fVar56;
            auVar126._4_4_ = fVar76 * fVar76;
            auVar126._8_4_ = fVar83 * fVar83;
            auVar126._12_4_ = fVar80 * fVar80;
            auVar110._0_4_ = fVar53 + fVar45 + fVar95;
            auVar110._4_4_ = fVar53 + fVar45 + fVar95;
            auVar110._8_4_ = fVar53 + fVar45 + fVar95;
            auVar110._12_4_ = fVar53 + fVar45 + fVar95;
            auVar91._0_4_ = auVar119._0_4_ * auVar110._0_4_ - auVar126._0_4_;
            auVar91._4_4_ = auVar119._4_4_ * auVar110._4_4_ - auVar126._4_4_;
            auVar91._8_4_ = auVar119._8_4_ * auVar110._8_4_ - auVar126._8_4_;
            auVar91._12_4_ = auVar119._12_4_ * auVar110._12_4_ - auVar126._12_4_;
            auVar12._8_4_ = 0x34000000;
            auVar12._0_8_ = 0x3400000034000000;
            auVar12._12_4_ = 0x34000000;
            auVar46 = maxps(auVar91,auVar12);
            auVar127 = rcpps(auVar126,auVar46);
            fVar107 = auVar46._0_4_;
            fVar86 = auVar46._4_4_;
            fVar95 = auVar46._8_4_;
            fVar45 = auVar46._12_4_;
            auVar128._0_4_ = auVar127._0_4_ * ((float)0x40000000 - fVar107 * auVar127._0_4_);
            auVar128._4_4_ = auVar127._4_4_ * ((float)0x40000000 - fVar86 * auVar127._4_4_);
            auVar128._8_4_ = auVar127._8_4_ * ((float)0x40000000 - fVar95 * auVar127._8_4_);
            auVar128._12_4_ = auVar127._12_4_ * ((float)0x40000000 - fVar45 * auVar127._12_4_);
            auVar46 = rcpps(auVar128,auVar110);
            auVar134._0_4_ = (float)0x40000000 - auVar46._0_4_ * auVar110._0_4_;
            auVar134._4_4_ = (float)0x40000000 - auVar46._4_4_ * auVar110._4_4_;
            auVar134._8_4_ = (float)0x40000000 - auVar46._8_4_ * auVar110._8_4_;
            auVar134._12_4_ = (float)0x40000000 - auVar46._12_4_ * auVar110._12_4_;
            fVar116 = auVar46._0_4_ * auVar134._0_4_;
            fVar125 = auVar46._4_4_ * auVar134._4_4_;
            fVar131 = auVar46._8_4_ * auVar134._8_4_;
            fVar135 = auVar46._12_4_ * auVar134._12_4_;
            auVar46 = rcpps(auVar134,auVar119);
            fVar53 = ((float)0x40000000 - auVar119._0_4_ * auVar46._0_4_) * auVar46._0_4_;
            fVar96 = ((float)0x40000000 - auVar119._4_4_ * auVar46._4_4_) * auVar46._4_4_;
            fVar97 = ((float)0x40000000 - auVar119._8_4_ * auVar46._8_4_) * auVar46._8_4_;
            fVar105 = ((float)0x40000000 - auVar119._12_4_ * auVar46._12_4_) * auVar46._12_4_;
            fVar52 = auVar110._0_4_ * fVar106 - fVar138 * fVar56;
            fVar55 = auVar110._4_4_ * fVar108 - fVar57 * fVar76;
            fVar73 = auVar110._8_4_ * fVar114 - fVar72 * fVar83;
            fVar54 = auVar110._12_4_ * fVar112 - fVar71 * fVar80;
            uVar13 = -(uint)(fVar52 < fVar107);
            uVar14 = -(uint)(fVar55 < fVar86);
            uVar32 = -(uint)(fVar73 < fVar95);
            uVar31 = -(uint)(fVar54 < fVar45);
            auVar111._0_4_ = (uint)fVar52 & uVar13;
            auVar111._4_4_ = (uint)fVar55 & uVar14;
            auVar111._8_4_ = (uint)fVar73 & uVar32;
            auVar111._12_4_ = (uint)fVar54 & uVar31;
            fVar52 = g_vectorfConstants._48_4_;
            fVar55 = g_vectorfConstants._52_4_;
            fVar73 = g_vectorfConstants._56_4_;
            fVar54 = g_vectorfConstants._60_4_;
            auVar8._4_4_ = ~uVar14 & (uint)fVar86;
            auVar8._0_4_ = ~uVar13 & (uint)fVar107;
            auVar8._8_4_ = ~uVar32 & (uint)fVar95;
            auVar8._12_4_ = ~uVar31 & (uint)fVar45;
            auVar46 = maxps(auVar111 | auVar8,(undefined1  [16])g_vectorfConstants._32_16_);
            fVar107 = (float)(-(uint)(fVar107 <= 1.1920929e-07) & (uint)fVar52 |
                             ~-(uint)(fVar107 <= 1.1920929e-07) &
                             (uint)(auVar46._0_4_ * auVar128._0_4_)) * fVar116 * fVar56 -
                      fVar138 * fVar116;
            fVar86 = (float)(-(uint)(fVar86 <= 1.1920929e-07) & (uint)fVar55 |
                            ~-(uint)(fVar86 <= 1.1920929e-07) &
                            (uint)(auVar46._4_4_ * auVar128._4_4_)) * fVar125 * fVar76 -
                     fVar57 * fVar125;
            fVar95 = (float)(-(uint)(fVar95 <= 1.1920929e-07) & (uint)fVar73 |
                            ~-(uint)(fVar95 <= 1.1920929e-07) &
                            (uint)(auVar46._8_4_ * auVar128._8_4_)) * fVar131 * fVar83 -
                     fVar72 * fVar131;
            fVar45 = (float)(-(uint)(fVar45 <= 1.1920929e-07) & (uint)fVar54 |
                            ~-(uint)(fVar45 <= 1.1920929e-07) &
                            (uint)(auVar46._12_4_ * auVar128._12_4_)) * fVar135 * fVar80 -
                     fVar71 * fVar135;
            uVar13 = -(uint)(fVar107 < fVar52);
            uVar14 = -(uint)(fVar86 < fVar55);
            uVar32 = -(uint)(fVar95 < fVar73);
            uVar31 = -(uint)(fVar45 < fVar54);
            auVar92._0_4_ = (uint)fVar107 & uVar13;
            auVar92._4_4_ = (uint)fVar86 & uVar14;
            auVar92._8_4_ = (uint)fVar95 & uVar32;
            auVar92._12_4_ = (uint)fVar45 & uVar31;
            auVar129._0_4_ = ~uVar13 & (uint)fVar52;
            auVar129._4_4_ = ~uVar14 & (uint)fVar55;
            auVar129._8_4_ = ~uVar32 & (uint)fVar73;
            auVar129._12_4_ = ~uVar31 & (uint)fVar54;
            auVar46 = maxps(auVar92 | auVar129,ZEXT816(0));
            fVar107 = auVar46._0_4_;
            fVar86 = fVar56 * fVar53 * fVar107 + fVar106 * fVar53;
            fVar95 = fVar76 * fVar96 * auVar46._4_4_ + fVar108 * fVar96;
            fVar45 = fVar83 * fVar97 * auVar46._8_4_ + fVar114 * fVar97;
            fVar53 = fVar80 * fVar105 * auVar46._12_4_ + fVar112 * fVar105;
            uVar13 = -(uint)(fVar86 < fVar52);
            uVar14 = -(uint)(fVar95 < fVar55);
            uVar32 = -(uint)(fVar45 < fVar73);
            uVar31 = -(uint)(fVar53 < fVar54);
            auVar100._0_4_ = (uint)fVar86 & uVar13;
            auVar100._4_4_ = (uint)fVar95 & uVar14;
            auVar100._8_4_ = (uint)fVar45 & uVar32;
            auVar100._12_4_ = (uint)fVar53 & uVar31;
            auVar120._0_4_ = ~uVar13 & (uint)fVar52;
            auVar120._4_4_ = ~uVar14 & (uint)fVar55;
            auVar120._8_4_ = ~uVar32 & (uint)fVar73;
            auVar120._12_4_ = ~uVar31 & (uint)fVar54;
            auVar46 = maxps(auVar100 | auVar120,ZEXT816(0));
            fVar52 = auVar46._0_4_;
            auVar101._4_4_ = -(uint)(fVar52 == (float)0);
            auVar101._0_4_ = -(uint)(fVar52 == (float)0x3f800000);
            auVar101._8_4_ = -(uint)(fVar107 == (float)0x3f800000);
            auVar101._12_4_ = -(uint)(fVar107 == (float)0);
            *(float *)(this + 0xb0) = fVar70 * fVar52 + fVar35;
            *(float *)(this + 0xb4) = fVar122 * auVar46._4_4_ + fVar41;
            *(float *)(this + 0xb8) = fVar123 * auVar46._8_4_ + fVar42;
            *(float *)(this + 0xbc) = fVar124 * auVar46._12_4_ + fVar44;
            uVar13 = movmskps(0x1444950,auVar101);
            if (uVar13 != 0) goto code_r0x0139cdca;
            fVar109 = *(float *)(this + 0xa0) * fVar109;
            fVar113 = *(float *)(this + 0xa4) * fVar113;
            fVar115 = *(float *)(this + 0xa8) * fVar115;
            *(uint *)(this + 0xa0) =
                 (uint)(fVar115 + fVar113 + fVar109) & 0x80000000 ^ (uint)*(float *)(this + 0xa0);
            *(uint *)(this + 0xa4) =
                 (uint)(fVar115 + fVar113 + fVar109) & 0x80000000 ^ (uint)*(float *)(this + 0xa4);
            *(uint *)(this + 0xa8) =
                 (uint)(fVar115 + fVar113 + fVar109) & 0x80000000 ^ (uint)*(float *)(this + 0xa8);
            *(uint *)(this + 0xac) =
                 (uint)(fVar115 + fVar113 + fVar109) & 0x80000000 ^ *(uint *)(this + 0xac);
          }
          goto LAB_0139d895;
        }
        if (iVar29 == 0) {
          if (iVar25 == 2) {
            uVar26 = CONCAT71((int7)(uVar26 >> 8),1);
            auVar87 = SUB1612(*(undefined1 (*) [16])(this + 0x60),0);
          }
          else {
            uVar30 = 1;
            auVar87 = SUB1612(*(undefined1 (*) [16])(this + 0x60),0);
          }
        }
        else {
LAB_0139d895:
          auVar87 = SUB1612(*(undefined1 (*) [16])(this + 0x60),0);
        }
        goto LAB_0139d188;
      case 0x21:
        fVar35 = *(float *)(this + 0x60);
        fVar41 = *(float *)(this + 100);
        fVar42 = *(float *)(this + 0x68);
        fVar44 = *(float *)(this + 0x6c);
        local_78 = 0xbf800000bf800000;
        uStack_70 = 0xbf800000bf800000;
        phVar19 = phVar1;
      }
      fVar52 = *(float *)(phVar19 + 0x20);
      fVar55 = *(float *)(phVar19 + 0x24);
      fVar73 = *(float *)(phVar19 + 0x28);
      fVar109 = *(float *)phVar19;
      fVar113 = *(float *)(phVar19 + 4);
      fVar115 = *(float *)(phVar19 + 8);
      fVar70 = *(float *)(phVar19 + 0xc);
      fVar122 = *(float *)(phVar19 + 0x10);
      fVar123 = *(float *)(phVar19 + 0x14);
      fVar124 = *(float *)(phVar19 + 0x18);
      auVar46 = *(undefined1 (*) [16])(phVar19 + 0x10);
      fVar131 = fVar35 - fVar52;
      fVar135 = fVar41 - fVar55;
      fVar138 = fVar42 - fVar73;
      fVar97 = fVar52 - fVar122;
      fVar105 = fVar55 - fVar123;
      fVar106 = fVar73 - fVar124;
      fVar107 = *(float *)(phVar19 + 0x2c) - *(float *)(phVar19 + 0x1c);
      fVar108 = fVar109 - fVar52;
      fVar112 = fVar113 - fVar55;
      fVar114 = fVar115 - fVar73;
      fVar116 = fVar70 - *(float *)(phVar19 + 0x2c);
      fVar76 = fVar35 - fVar122;
      fVar80 = fVar41 - fVar123;
      fVar83 = fVar42 - fVar124;
      fVar122 = fVar122 - fVar109;
      fVar123 = fVar123 - fVar113;
      fVar124 = fVar124 - fVar115;
      fVar125 = *(float *)(phVar19 + 0x1c) - fVar70;
      fVar86 = fVar97 * fVar112 - fVar108 * fVar105;
      fVar95 = fVar105 * fVar114 - fVar112 * fVar106;
      fVar96 = fVar106 * fVar108 - fVar114 * fVar97;
      fVar45 = fVar35 - fVar109;
      fVar53 = fVar41 - fVar113;
      fVar56 = fVar42 - fVar115;
      fVar54 = (fVar56 * fVar122 - fVar45 * fVar124) * fVar96;
      fVar107 = ((fVar44 - fVar70) * fVar125 - (fVar44 - fVar70) * fVar125) *
                (fVar107 * fVar116 - fVar116 * fVar107);
      auVar89._4_4_ =
           -(uint)((fVar138 * fVar108 - fVar131 * fVar114) * fVar96 +
                   (fVar135 * fVar114 - fVar138 * fVar112) * fVar95 +
                   (fVar131 * fVar112 - fVar135 * fVar108) * fVar86 < 0.0);
      auVar89._0_4_ =
           -(uint)((fVar83 * fVar97 - fVar76 * fVar106) * fVar96 +
                   (fVar80 * fVar106 - fVar83 * fVar105) * fVar95 +
                   (fVar76 * fVar105 - fVar80 * fVar97) * fVar86 < 0.0);
      auVar89._8_4_ =
           -(uint)(fVar54 + (fVar53 * fVar124 - fVar56 * fVar123) * fVar95 +
                   (fVar45 * fVar123 - fVar53 * fVar122) * fVar86 < 0.0);
      auVar89._12_4_ = -(uint)(fVar107 + fVar54 + fVar107 < 0.0);
      uVar13 = movmskps((int)uVar23,auVar89);
      fVar54 = *(float *)(phVar19 + 0x30);
      fVar107 = *(float *)(phVar19 + 0x34);
      fVar86 = *(float *)(phVar19 + 0x38);
      fVar95 = *(float *)(phVar19 + 0x3c);
      if ((uVar13 & 7) == 7) {
        fVar132 = fVar54 - fVar52;
        fVar136 = fVar107 - fVar55;
        fVar139 = fVar86 - fVar73;
        fVar116 = fVar54 - fVar109;
        fVar71 = fVar107 - fVar113;
        fVar74 = fVar86 - fVar115;
        local_118 = auVar46._0_4_;
        fStack_114 = auVar46._4_4_;
        fStack_110 = auVar46._8_4_;
        fVar77 = fVar54 - local_118;
        fVar81 = fVar107 - fStack_114;
        fVar84 = fVar86 - fStack_110;
        local_78._0_4_ = (fVar35 - fVar54) * (float)local_78;
        local_78._4_4_ = (fVar41 - fVar107) * local_78._4_4_;
        uStack_70._0_4_ = (fVar42 - fVar86) * (float)uStack_70;
        fVar78 = fVar81 * fVar97 - fVar105 * fVar77;
        fVar82 = fVar84 * fVar105 - fVar106 * fVar81;
        fVar85 = fVar77 * fVar106 - fVar97 * fVar84;
        fVar57 = fVar136 * fVar108 - fVar112 * fVar132;
        fVar72 = fVar139 * fVar112 - fVar114 * fVar136;
        fVar75 = fVar132 * fVar114 - fVar108 * fVar139;
        fVar35 = fVar71 * fVar122 - fVar116 * fVar123;
        fVar41 = fVar74 * fVar123 - fVar71 * fVar124;
        fVar96 = fVar116 * fVar124 - fVar74 * fVar122;
        fVar70 = (fVar95 - fVar70) * fVar125 - (fVar95 - fVar70) * fVar125;
        fVar125 = (fVar44 - fVar95) * uStack_70._4_4_ * fVar70;
        fVar42 = fVar96 * fVar96;
        auVar65._12_4_ = fVar42;
        auVar65._8_4_ = fVar41 * fVar41;
        auVar65._4_4_ = fVar72 * fVar72;
        auVar65._0_4_ = fVar82 * fVar82;
        fVar133 = fVar85 * local_78._4_4_ + fVar82 * (float)local_78 + fVar78 * (float)uStack_70;
        fVar137 = fVar75 * local_78._4_4_ + fVar72 * (float)local_78 + fVar57 * (float)uStack_70;
        fVar140 = local_78._4_4_ * fVar96 + (float)local_78 * fVar41 + (float)uStack_70 * fVar35;
        fVar44 = fVar85 * fVar85 + fVar82 * fVar82 + fVar78 * fVar78;
        fVar57 = fVar75 * fVar75 + fVar72 * fVar72 + fVar57 * fVar57;
        fVar35 = fVar42 + fVar41 * fVar41 + fVar35 * fVar35;
        auVar6._4_4_ = fVar57;
        auVar6._0_4_ = fVar44;
        auVar6._8_4_ = fVar35;
        auVar6._12_4_ = fVar70 * fVar70 + fVar42 + fVar70 * fVar70;
        auVar46 = rcpps(auVar65,auVar6);
        fVar41 = (float)(-(uint)(fVar44 == 0.0) & 0x7f7fffee |
                        ~-(uint)(fVar44 == 0.0) &
                        (uint)(ABS(fVar133) * fVar133 *
                              ((float)0x40000000 - fVar44 * auVar46._0_4_) * auVar46._0_4_));
        fVar42 = (float)(-(uint)(fVar57 == 0.0) & 0x7f7fffee |
                        ~-(uint)(fVar57 == 0.0) &
                        (uint)(ABS(fVar137) * fVar137 *
                              ((float)0x40000000 - fVar57 * auVar46._4_4_) * auVar46._4_4_));
        fVar44 = (float)(-(uint)(fVar35 == 0.0) & 0x7f7fffee |
                        ~-(uint)(fVar35 == 0.0) &
                        (uint)(ABS(fVar140) * fVar140 *
                              ((float)0x40000000 - fVar35 * auVar46._8_4_) * auVar46._8_4_));
        auVar66._4_4_ = fVar41;
        auVar66._0_4_ = fVar41;
        auVar66._8_4_ = fVar41;
        auVar66._12_4_ = fVar41;
        auVar47._4_4_ = fVar42;
        auVar47._0_4_ = fVar42;
        auVar47._8_4_ = fVar42;
        auVar47._12_4_ = fVar42;
        auVar46 = maxps(auVar47,auVar66);
        auVar67._4_4_ = fVar44;
        auVar67._0_4_ = fVar44;
        auVar67._8_4_ = fVar44;
        auVar67._12_4_ = fVar44;
        auVar46 = maxps(auVar67,auVar46);
        fVar35 = auVar46._0_4_;
        auVar48._4_4_ = -(uint)(auVar46._4_4_ <= fVar42);
        auVar48._0_4_ = -(uint)(fVar35 <= fVar41);
        auVar48._8_4_ = -(uint)(auVar46._8_4_ <= fVar44);
        auVar48._12_4_ = 0;
        iVar29 = movmskps(0x1444950,auVar48);
        if (fVar35 < 1.0000001e-06) break;
        lVar18 = (long)(4 << (hkVector4Comparison_maskToLastIndex[iVar29] & 0x1f)) * 4;
        uVar13 = *(uint *)(&DAT_014f6b30 + lVar18) & 0xff7fffee |
                 ~*(uint *)(&DAT_014f6b30 + lVar18) & (uint)fVar41;
        uVar14 = *(uint *)(&UNK_014f6b34 + lVar18) & 0xff7fffee |
                 ~*(uint *)(&UNK_014f6b34 + lVar18) & (uint)fVar42;
        auVar49._8_4_ =
             *(uint *)(&UNK_014f6b38 + lVar18) & 0xff7fffee |
             ~*(uint *)(&UNK_014f6b38 + lVar18) & (uint)fVar44;
        auVar130._4_4_ = uVar14;
        auVar130._0_4_ = uVar14;
        auVar130._8_4_ = uVar14;
        auVar130._12_4_ = uVar14;
        auVar7._4_4_ = uVar13;
        auVar7._0_4_ = uVar13;
        auVar7._8_4_ = uVar13;
        auVar7._12_4_ = uVar13;
        auVar46 = maxps(auVar130,auVar7);
        auVar49._4_4_ = auVar49._8_4_;
        auVar49._0_4_ = auVar49._8_4_;
        auVar49._12_4_ = auVar49._8_4_;
        lVar18 = (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar29] << 4;
        auVar46 = maxps(auVar49,auVar46);
        if (fVar35 <= auVar46._0_4_ * 1.1) {
          auVar50._4_4_ = -(uint)(0.0 <= fVar137);
          auVar50._0_4_ = -(uint)(0.0 <= fVar133);
          auVar50._8_4_ = -(uint)(0.0 <= fVar140);
          auVar50._12_4_ = -(uint)(0.0 <= fVar125 + local_78._4_4_ * fVar96 + fVar125);
          uVar14 = movmskps((int)lVar18,auVar50);
          uVar13 = uVar14;
          if (((uVar14 & 1) != 0) && ((uVar14 & 2) != 0)) {
            uVar13 = uVar14 & 0xfffffffd;
            if ((fVar138 * (fStack_110 - fVar73) +
                fVar135 * (fStack_114 - fVar55) + fVar131 * (local_118 - fVar52)) *
                (fVar114 * fVar139 + fVar112 * fVar136 + fVar108 * fVar132) <=
                (fVar138 * fVar114 + fVar135 * fVar112 + fVar131 * fVar108) *
                (fVar139 * (fStack_110 - fVar73) +
                fVar136 * (fStack_114 - fVar55) + fVar132 * (local_118 - fVar52))) {
              uVar13 = uVar14 & 0xfffffffe;
            }
          }
          if ((uVar13 & 6) == 6) {
            if ((fVar56 * (fVar73 - fVar115) +
                fVar53 * (fVar55 - fVar113) + fVar45 * (fVar52 - fVar109)) *
                (fVar124 * fVar74 + fVar123 * fVar71 + fVar122 * fVar116) <=
                (fVar56 * fVar124 + fVar53 * fVar123 + fVar45 * fVar122) *
                ((fVar73 - fVar115) * fVar74 +
                (fVar55 - fVar113) * fVar71 + (fVar52 - fVar109) * fVar116)) {
              uVar13 = uVar13 & 0xfffffffd;
            }
            else {
              uVar13 = uVar13 & 0xfffffffb;
            }
          }
          if ((uVar13 & 5) == 5) {
            if ((fVar83 * (fVar115 - fStack_110) +
                fVar80 * (fVar113 - fStack_114) + fVar76 * (fVar109 - local_118)) *
                (fVar106 * fVar84 + fVar105 * fVar81 + fVar97 * fVar77) <=
                (fVar83 * fVar106 + fVar80 * fVar105 + fVar76 * fVar97) *
                ((fVar115 - fStack_110) * fVar84 +
                (fVar113 - fStack_114) * fVar81 + (fVar109 - local_118) * fVar77)) {
              uVar13 = uVar13 & 0xfffffffb;
            }
            else {
              uVar13 = uVar13 & 0xfffffffe;
            }
          }
          if ((uVar13 & 7) == 0) break;
          lVar18 = (ulong)(byte)hkVector4Comparison_maskToFirstIndex[(int)uVar13] << 4;
        }
      }
      else {
        lVar18 = 0x30;
      }
      phVar20 = phVar19 + lVar18;
      *(float *)phVar20 = fVar54;
      *(float *)(phVar20 + 4) = fVar107;
      *(float *)(phVar20 + 8) = fVar86;
      *(float *)(phVar20 + 0xc) = fVar95;
      if (iVar25 == 4) {
        uVar26 = 3;
switchD_0139c747_caseD_19:
        fVar73 = *(float *)(this + 0x20);
        fVar109 = *(float *)(this + 0x24);
        fVar113 = *(float *)(this + 0x28);
        fVar115 = *(float *)(this + 0x2c);
        auVar46 = *(undefined1 (*) [16])(this + 0x40);
        fVar35 = auVar46._0_4_;
        fVar42 = auVar46._4_4_;
        fVar52 = auVar46._8_4_;
        fVar70 = *(float *)(this + 0x30);
        fVar122 = *(float *)(this + 0x34);
        fVar123 = *(float *)(this + 0x38);
        fVar124 = *(float *)(this + 0x3c);
        fVar54 = fVar73 - fVar35;
        fVar107 = fVar109 - fVar42;
        fVar95 = fVar113 - fVar52;
        fVar41 = fVar115 - auVar46._12_4_;
        fVar53 = fVar35 - fVar70;
        fVar56 = fVar42 - fVar122;
        fVar76 = fVar52 - fVar123;
        fVar44 = auVar46._12_4_ - fVar124;
        auVar59._0_4_ = fVar53 * fVar107 - fVar54 * fVar56;
        auVar59._4_4_ = fVar56 * fVar95 - fVar107 * fVar76;
        auVar59._8_4_ = fVar76 * fVar54 - fVar95 * fVar53;
        auVar62._12_4_ = fVar44 * fVar41 - fVar41 * fVar44;
        auVar127 = *(undefined1 (*) [16])(this + 0x60);
        auVar87 = auVar127._0_12_;
        fVar41 = auVar127._0_4_;
        fVar44 = auVar127._4_4_;
        fVar55 = auVar127._8_4_;
        auVar62._0_8_ = auVar59._4_8_;
        auVar62._8_4_ = auVar59._0_4_;
        fVar45 = auVar127._12_4_ - fVar115;
        fVar86 = ((fVar70 - fVar73) * (fVar55 - fVar113) - (fVar41 - fVar73) * (fVar123 - fVar113))
                 * auVar59._8_4_;
        fVar45 = ((fVar124 - fVar115) * fVar45 - fVar45 * (fVar124 - fVar115)) * auVar62._12_4_;
        fVar53 = (fVar53 * (fVar55 - fVar123) - (fVar41 - fVar70) * fVar76) * auVar59._8_4_ +
                 (fVar76 * (fVar44 - fVar122) - (fVar55 - fVar123) * fVar56) * auVar59._4_4_ +
                 (fVar56 * (fVar41 - fVar70) - (fVar44 - fVar122) * fVar53) * auVar59._0_4_;
        fVar42 = (fVar54 * (fVar55 - fVar52) - (fVar41 - fVar35) * fVar95) * auVar59._8_4_ +
                 (fVar95 * (fVar44 - fVar42) - (fVar55 - fVar52) * fVar107) * auVar59._4_4_ +
                 (fVar107 * (fVar41 - fVar35) - (fVar44 - fVar42) * fVar54) * auVar59._0_4_;
        fVar95 = fVar86 + ((fVar123 - fVar113) * (fVar44 - fVar109) -
                          (fVar55 - fVar113) * (fVar122 - fVar109)) * auVar59._4_4_ +
                 ((fVar122 - fVar109) * (fVar41 - fVar73) - (fVar44 - fVar109) * (fVar70 - fVar73))
                 * auVar59._0_4_;
        fVar45 = fVar45 + fVar86 + fVar45;
        auVar93._4_4_ = -(uint)(fVar42 < 0.0);
        auVar93._0_4_ = -(uint)(fVar53 < 0.0);
        auVar93._8_4_ = -(uint)(fVar95 < 0.0);
        auVar93._12_4_ = -(uint)(fVar45 < 0.0);
        uVar13 = movmskps((int)phVar19,auVar93);
        fVar52 = fVar73 - fVar41;
        fVar54 = fVar109 - fVar44;
        fVar107 = fVar113 - fVar55;
        fVar35 = fVar115 - auVar127._12_4_;
        if ((uVar13 & 7) != 7) {
          *(undefined1 (*) [16])(this + 0xa0) = auVar62;
          *(float *)this = fVar53;
          *(float *)(this + 4) = fVar42;
          *(float *)(this + 8) = fVar95;
          *(float *)(this + 0xc) = fVar45;
          iVar25 = (int)*(char *)((long)&hkcdGskBase::maskToIndex + (long)(int)(uVar13 & 7));
          if (iVar25 < 0) {
            if (2 < iVar25 + 8) goto LAB_0139d3db;
            *(undefined1 (*) [16])(this + ((long)(iVar25 + 8) + 2) * 0x10) = auVar46;
            auVar46 = *(undefined1 (*) [16])(this + 0x60);
            auVar87 = auVar46._0_12_;
          }
          else {
            lVar27 = (long)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)iVar25);
            iVar29 = (int)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)(iVar25 + 2));
            phVar2 = this + ((long)iVar25 + 2) * 0x10;
            fVar35 = *(float *)phVar2;
            fVar42 = *(float *)(phVar2 + 4);
            fVar52 = *(float *)(phVar2 + 8);
            lVar24 = (lVar27 + 2) * 0x10;
            phVar2 = this + lVar24;
            lVar18 = ((long)iVar29 + 2) * 0x10;
            phVar3 = this + lVar18;
            fVar73 = *(float *)phVar3;
            fVar109 = *(float *)(phVar3 + 4);
            fVar113 = *(float *)(phVar3 + 8);
            if (0.0 <= (*(float *)(phVar2 + 8) - fVar52) * (fVar55 - fVar52) +
                       (*(float *)(phVar2 + 4) - fVar42) * (fVar44 - fVar42) +
                       (*(float *)phVar2 - fVar35) * (fVar41 - fVar35)) {
              *(undefined1 (*) [16])(this + lVar18) = auVar46;
              auVar46 = *(undefined1 (*) [16])(this + 0x60);
              auVar87 = auVar46._0_12_;
            }
            else {
              *(undefined1 (*) [16])(this + lVar24) = auVar46;
              if ((fVar55 - fVar52) * (fVar113 - fVar52) +
                  (fVar44 - fVar42) * (fVar109 - fVar42) + (fVar41 - fVar35) * (fVar73 - fVar35) <
                  0.0) {
                uVar11 = *(undefined8 *)(this + 0x38);
                uVar26 = 1;
                lVar18 = (long)iVar29;
                if (iVar29 == 2) {
                  lVar18 = lVar27;
                }
                *(undefined8 *)(this + (lVar18 + 2) * 0x10) = *(undefined8 *)(this + 0x30);
                *(undefined8 *)(this + (lVar18 + 2) * 0x10 + 8) = uVar11;
                auVar46 = *(undefined1 (*) [16])(this + 0x60);
                auVar87 = auVar46._0_12_;
                fVar52 = *(float *)(this + 0x20) - auVar46._0_4_;
                fVar54 = *(float *)(this + 0x24) - auVar46._4_4_;
                fVar107 = *(float *)(this + 0x28) - auVar46._8_4_;
                fVar35 = *(float *)(this + 0x2c) - auVar46._12_4_;
                goto LAB_0139ca98;
              }
switchD_0139c747_caseD_11:
              auVar46 = *(undefined1 (*) [16])(this + 0x60);
              auVar87 = auVar46._0_12_;
            }
          }
LAB_0139cfbb:
          fVar52 = *(float *)(this + 0x30);
          fVar55 = *(float *)(this + 0x34);
          fVar73 = *(float *)(this + 0x38);
          fVar109 = *(float *)(this + 0x3c);
          auVar127 = *(undefined1 (*) [16])(this + 0x20);
          fVar35 = auVar127._0_4_;
          fVar41 = auVar127._4_4_;
          fVar42 = auVar127._8_4_;
          fVar44 = auVar127._12_4_;
          fVar56 = auVar46._0_4_;
          fVar76 = auVar46._4_4_;
          fVar80 = auVar46._8_4_;
          fVar83 = auVar46._12_4_;
          fVar123 = fVar52 - fVar35;
          fVar124 = fVar55 - fVar41;
          fVar54 = fVar73 - fVar42;
          fVar107 = fVar109 - fVar44;
          fVar113 = (fVar52 - fVar56) * fVar123;
          fVar115 = (fVar55 - fVar76) * fVar124;
          fVar45 = (fVar73 - fVar80) * fVar54;
          fVar86 = fVar45 + fVar115 + fVar113;
          fVar95 = fVar45 + fVar115 + fVar113;
          fVar53 = fVar45 + fVar115 + fVar113;
          fVar45 = fVar45 + fVar115 + fVar113;
          fVar113 = (fVar35 - fVar56) * fVar123;
          fVar70 = (fVar41 - fVar76) * fVar124;
          fVar122 = (fVar42 - fVar80) * fVar54;
          fVar115 = fVar122 + fVar70 + fVar113;
          if (0.0 <= fVar86 * fVar115) {
            uVar13 = -(uint)(fVar95 <= 0.0);
            uVar14 = -(uint)(fVar53 <= 0.0);
            uVar32 = -(uint)(fVar45 <= 0.0);
            uVar26 = 1;
            auVar121._0_4_ = (uint)fVar52 & -(uint)(fVar86 <= 0.0);
            auVar121._4_4_ = (uint)fVar55 & uVar13;
            auVar121._8_4_ = (uint)fVar73 & uVar14;
            auVar121._12_4_ = (uint)fVar109 & uVar32;
            auVar69._0_4_ = ~-(uint)(fVar86 <= 0.0) & (uint)fVar35;
            auVar69._4_4_ = ~uVar13 & (uint)fVar41;
            auVar69._8_4_ = ~uVar14 & (uint)fVar42;
            auVar69._12_4_ = ~uVar32 & (uint)fVar44;
            auVar121 = auVar121 | auVar69;
            *(undefined1 (*) [16])(this + 0x20) = auVar121;
            *(float *)(this + 0xa0) = auVar121._0_4_ - fVar56;
            *(float *)(this + 0xa4) = auVar121._4_4_ - fVar76;
            *(float *)(this + 0xa8) = auVar121._8_4_ - fVar80;
            *(float *)(this + 0xac) = auVar121._12_4_ - fVar83;
          }
          else {
            uVar26 = 2;
            fVar96 = fVar123 * fVar123;
            fVar97 = fVar124 * fVar124;
            fVar105 = fVar54 * fVar54;
            fVar52 = fVar86 * (fVar35 - fVar56) - fVar115 * (fVar52 - fVar56);
            fVar41 = fVar95 * (fVar41 - fVar76) - (fVar122 + fVar70 + fVar113) * (fVar55 - fVar76);
            fVar42 = fVar53 * (fVar42 - fVar80) - (fVar122 + fVar70 + fVar113) * (fVar73 - fVar80);
            fVar44 = fVar45 * (fVar44 - fVar83) - (fVar122 + fVar70 + fVar113) * (fVar109 - fVar83);
            auVar102._0_4_ = fVar105 + fVar97 + fVar96;
            auVar102._4_4_ = fVar105 + fVar97 + fVar96;
            auVar102._8_4_ = fVar105 + fVar97 + fVar96;
            auVar102._12_4_ = fVar105 + fVar97 + fVar96;
            auVar46 = rcpps(auVar102,auVar102);
            fVar35 = fVar41 * fVar123 - fVar52 * fVar124;
            fVar41 = fVar42 * fVar124 - fVar41 * fVar54;
            fVar42 = fVar52 * fVar54 - fVar42 * fVar123;
            fVar44 = fVar44 * fVar107 - fVar44 * fVar107;
            *(float *)(this + 0xa0) = auVar46._0_4_ * (fVar42 * fVar54 - fVar35 * fVar124);
            *(float *)(this + 0xa4) = auVar46._4_4_ * (fVar35 * fVar123 - fVar41 * fVar54);
            *(float *)(this + 0xa8) = auVar46._8_4_ * (fVar41 * fVar124 - fVar42 * fVar123);
            *(float *)(this + 0xac) = auVar46._12_4_ * (fVar44 * fVar107 - fVar44 * fVar107);
          }
          goto LAB_0139d188;
        }
        fVar35 = fVar53;
        if (fVar107 * auVar59._0_4_ + fVar54 * auVar59._8_4_ + fVar52 * auVar59._4_4_ < 0.0) {
          *(float *)(this + 0x20) = fVar70;
          *(float *)(this + 0x24) = fVar122;
          *(float *)(this + 0x28) = fVar123;
          *(float *)(this + 0x2c) = fVar124;
          auVar62._0_4_ = -auVar59._4_4_;
          auVar62._4_4_ = -auVar59._8_4_;
          auVar62._8_4_ = -auVar59._0_4_;
          auVar62._12_4_ = -auVar62._12_4_;
          *(float *)(this + 0x30) = fVar73;
          *(float *)(this + 0x34) = fVar109;
          *(float *)(this + 0x38) = fVar113;
          *(float *)(this + 0x3c) = fVar115;
          fVar35 = fVar42;
          fVar42 = fVar53;
        }
LAB_0139d2d6:
        *(undefined1 (*) [16])(this + 0xa0) = auVar62;
        *(float *)this = fVar35;
        *(float *)(this + 4) = fVar42;
        *(float *)(this + 8) = fVar95;
        *(float *)(this + 0xc) = fVar45;
        goto LAB_0139d188;
      }
      uVar30 = 3;
switchD_0139c747_caseD_b:
      auVar46 = *(undefined1 (*) [16])(this + 0x80);
      fVar41 = auVar46._0_4_;
      fVar42 = auVar46._4_4_;
      fVar113 = auVar46._8_4_;
      auVar127 = *(undefined1 (*) [16])(this + 0x60);
      auVar87 = auVar127._0_12_;
      fVar44 = auVar127._0_4_;
      fVar73 = auVar127._4_4_;
      fVar115 = auVar127._8_4_;
      fVar35 = auVar127._12_4_;
      auVar88 = *(undefined1 (*) [16])(this + 0x70);
      fVar55 = auVar88._0_4_;
      fVar109 = auVar88._4_4_;
      fVar70 = auVar88._8_4_;
      fVar122 = *(float *)(this + 0x20);
      fVar123 = *(float *)(this + 0x24);
      fVar124 = *(float *)(this + 0x28);
      fVar76 = fVar41 - fVar55;
      fVar80 = fVar42 - fVar109;
      fVar83 = fVar113 - fVar70;
      fVar54 = auVar46._12_4_ - auVar88._12_4_;
      fVar86 = fVar44 - fVar41;
      fVar95 = fVar73 - fVar42;
      fVar56 = fVar115 - fVar113;
      fVar52 = fVar35 - auVar46._12_4_;
      fVar45 = auVar88._12_4_ - fVar35;
      auVar58._0_4_ = fVar76 * fVar95 - fVar86 * fVar80;
      auVar58._4_4_ = fVar80 * fVar56 - fVar95 * fVar83;
      auVar58._8_4_ = fVar83 * fVar86 - fVar56 * fVar76;
      auVar62._12_4_ = fVar54 * fVar52 - fVar52 * fVar54;
      fVar52 = fVar122 - fVar44;
      fVar54 = fVar123 - fVar73;
      fVar107 = fVar124 - fVar115;
      fVar35 = *(float *)(this + 0x2c) - fVar35;
      auVar62._0_8_ = auVar58._4_8_;
      auVar62._8_4_ = auVar58._0_4_;
      fVar53 = ((fVar55 - fVar44) * fVar107 - fVar52 * (fVar70 - fVar115)) * auVar58._8_4_;
      fVar45 = (fVar45 * fVar35 - fVar35 * fVar45) * auVar62._12_4_;
      fVar76 = (fVar76 * (fVar124 - fVar70) - (fVar122 - fVar55) * fVar83) * auVar58._8_4_ +
               (fVar83 * (fVar123 - fVar109) - (fVar124 - fVar70) * fVar80) * auVar58._4_4_ +
               (fVar80 * (fVar122 - fVar55) - (fVar123 - fVar109) * fVar76) * auVar58._0_4_;
      fVar42 = (fVar86 * (fVar124 - fVar113) - (fVar122 - fVar41) * fVar56) * auVar58._8_4_ +
               (fVar56 * (fVar123 - fVar42) - (fVar124 - fVar113) * fVar95) * auVar58._4_4_ +
               (fVar95 * (fVar122 - fVar41) - (fVar123 - fVar42) * fVar86) * auVar58._0_4_;
      fVar95 = fVar53 + ((fVar70 - fVar115) * fVar54 - fVar107 * (fVar109 - fVar73)) * auVar58._4_4_
               + ((fVar109 - fVar73) * fVar52 - fVar54 * (fVar55 - fVar44)) * auVar58._0_4_;
      fVar45 = fVar45 + fVar53 + fVar45;
      auVar98._4_4_ = -(uint)(fVar42 < 0.0);
      auVar98._0_4_ = -(uint)(fVar76 < 0.0);
      auVar98._8_4_ = -(uint)(fVar95 < 0.0);
      auVar98._12_4_ = -(uint)(fVar45 < 0.0);
      uVar13 = movmskps((int)phVar19,auVar98);
      if ((uVar13 & 7) == 7) {
        fVar35 = fVar76;
        if (fVar107 * auVar58._0_4_ + fVar54 * auVar58._8_4_ + fVar52 * auVar58._4_4_ < 0.0) {
          *(undefined1 (*) [16])(this + 0x70) = auVar127;
          auVar62._0_4_ = -auVar58._4_4_;
          auVar62._4_4_ = -auVar58._8_4_;
          auVar62._8_4_ = -auVar58._0_4_;
          auVar62._12_4_ = -auVar62._12_4_;
          *(undefined1 (*) [16])(this + 0x60) = auVar88;
          auVar87 = auVar88._0_12_;
          fVar35 = fVar42;
          fVar42 = fVar76;
        }
        goto LAB_0139d2d6;
      }
      *(undefined1 (*) [16])(this + 0xa0) = auVar62;
      *(float *)this = fVar76;
      *(float *)(this + 4) = fVar42;
      *(float *)(this + 8) = fVar95;
      *(float *)(this + 0xc) = fVar45;
      iVar25 = (int)*(char *)((long)&hkcdGskBase::maskToIndex + (long)(int)(uVar13 & 7));
      if (-1 < iVar25) {
        lVar27 = (long)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)iVar25);
        iVar29 = (int)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)(iVar25 + 2));
        phVar2 = this + ((long)iVar25 + 6) * 0x10;
        fVar35 = *(float *)phVar2;
        fVar41 = *(float *)(phVar2 + 4);
        fVar42 = *(float *)(phVar2 + 8);
        lVar24 = (lVar27 + 6) * 0x10;
        phVar2 = this + lVar24;
        lVar18 = ((long)iVar29 + 6) * 0x10;
        phVar3 = this + lVar18;
        fVar44 = *(float *)phVar3;
        fVar52 = *(float *)(phVar3 + 4);
        fVar55 = *(float *)(phVar3 + 8);
        if (0.0 <= (*(float *)(phVar2 + 8) - fVar42) * (fVar124 - fVar42) +
                   (*(float *)(phVar2 + 4) - fVar41) * (fVar123 - fVar41) +
                   (*(float *)phVar2 - fVar35) * (fVar122 - fVar35)) {
          *(undefined1 (*) [16])(this + lVar18) = auVar46;
          fVar35 = *(float *)(this + 0x20);
          fVar41 = *(float *)(this + 0x24);
          fVar42 = *(float *)(this + 0x28);
          fVar44 = *(float *)(this + 0x2c);
        }
        else {
          *(undefined1 (*) [16])(this + lVar24) = auVar46;
          if ((fVar55 - fVar42) * (fVar124 - fVar42) +
              (fVar52 - fVar41) * (fVar123 - fVar41) + (fVar44 - fVar35) * (fVar122 - fVar35) < 0.0)
          {
            uVar11 = *(undefined8 *)(this + 0x78);
            uVar30 = 1;
            lVar18 = (long)iVar29;
            if (iVar29 == 2) {
              lVar18 = lVar27;
            }
            *(undefined8 *)(this + (lVar18 + 6) * 0x10) = *(undefined8 *)(this + 0x70);
            *(undefined8 *)(this + (lVar18 + 6) * 0x10 + 8) = uVar11;
            auVar46 = *(undefined1 (*) [16])(this + 0x60);
            auVar87 = auVar46._0_12_;
            fVar52 = *(float *)(this + 0x20) - auVar46._0_4_;
            fVar54 = *(float *)(this + 0x24) - auVar46._4_4_;
            fVar107 = *(float *)(this + 0x28) - auVar46._8_4_;
            fVar35 = *(float *)(this + 0x2c) - auVar46._12_4_;
            goto LAB_0139ca98;
          }
switchD_0139c747_caseD_a:
          fVar35 = *(float *)(this + 0x20);
          fVar41 = *(float *)(this + 0x24);
          fVar42 = *(float *)(this + 0x28);
          fVar44 = *(float *)(this + 0x2c);
        }
LAB_0139d0a5:
        fVar113 = *(float *)(this + 0x70);
        fVar115 = *(float *)(this + 0x74);
        fVar70 = *(float *)(this + 0x78);
        fVar122 = *(float *)(this + 0x7c);
        auVar46 = *(undefined1 (*) [16])(this + 0x60);
        auVar87 = auVar46._0_12_;
        fVar52 = auVar46._0_4_;
        fVar55 = auVar46._4_4_;
        fVar73 = auVar46._8_4_;
        fVar109 = auVar46._12_4_;
        fVar86 = fVar113 - fVar52;
        fVar95 = fVar115 - fVar55;
        fVar45 = fVar70 - fVar73;
        fVar53 = fVar122 - fVar109;
        fVar124 = (fVar113 - fVar35) * fVar86;
        fVar76 = (fVar115 - fVar41) * fVar95;
        fVar83 = (fVar70 - fVar42) * fVar45;
        fVar123 = (fVar52 - fVar35) * fVar86;
        fVar54 = (fVar55 - fVar41) * fVar95;
        fVar107 = (fVar73 - fVar42) * fVar45;
        fVar56 = fVar83 + fVar76 + fVar124;
        fVar80 = fVar83 + fVar76 + fVar124;
        fVar96 = fVar83 + fVar76 + fVar124;
        fVar83 = fVar83 + fVar76 + fVar124;
        fVar124 = fVar107 + fVar54 + fVar123;
        if (0.0 <= fVar56 * fVar124) {
          uVar13 = -(uint)(fVar80 <= 0.0);
          uVar14 = -(uint)(fVar96 <= 0.0);
          uVar32 = -(uint)(fVar83 <= 0.0);
          uVar30 = 1;
          auVar68._0_4_ = ~-(uint)(fVar56 <= 0.0) & (uint)fVar52;
          auVar68._4_4_ = ~uVar13 & (uint)fVar55;
          auVar68._8_4_ = ~uVar14 & (uint)fVar73;
          auVar68._12_4_ = ~uVar32 & (uint)fVar109;
          auVar51._0_4_ = -(uint)(fVar56 <= 0.0) & (uint)fVar113;
          auVar51._4_4_ = uVar13 & (uint)fVar115;
          auVar51._8_4_ = uVar14 & (uint)fVar70;
          auVar51._12_4_ = uVar32 & (uint)fVar122;
          auVar51 = auVar51 | auVar68;
          auVar87 = auVar51._0_12_;
          *(undefined1 (*) [16])(this + 0x60) = auVar51;
          *(float *)(this + 0xa0) = fVar35 - auVar51._0_4_;
          *(float *)(this + 0xa4) = fVar41 - auVar51._4_4_;
          *(float *)(this + 0xa8) = fVar42 - auVar51._8_4_;
          *(float *)(this + 0xac) = fVar44 - auVar51._12_4_;
        }
        else {
          uVar30 = 2;
          fVar76 = fVar86 * fVar86;
          fVar97 = fVar95 * fVar95;
          fVar105 = fVar45 * fVar45;
          fVar52 = fVar56 * (fVar52 - fVar35) - fVar124 * (fVar113 - fVar35);
          fVar41 = fVar80 * (fVar55 - fVar41) - (fVar107 + fVar54 + fVar123) * (fVar115 - fVar41);
          fVar42 = fVar96 * (fVar73 - fVar42) - (fVar107 + fVar54 + fVar123) * (fVar70 - fVar42);
          fVar44 = fVar83 * (fVar109 - fVar44) - (fVar107 + fVar54 + fVar123) * (fVar122 - fVar44);
          auVar103._0_4_ = fVar105 + fVar97 + fVar76;
          auVar103._4_4_ = fVar105 + fVar97 + fVar76;
          auVar103._8_4_ = fVar105 + fVar97 + fVar76;
          auVar103._12_4_ = fVar105 + fVar97 + fVar76;
          auVar46 = rcpps(auVar103,auVar103);
          fVar35 = fVar41 * fVar86 - fVar52 * fVar95;
          fVar41 = fVar42 * fVar95 - fVar41 * fVar45;
          fVar42 = fVar52 * fVar45 - fVar42 * fVar86;
          fVar44 = fVar44 * fVar53 - fVar44 * fVar53;
          *(float *)(this + 0xa0) = auVar46._0_4_ * (fVar35 * fVar95 - fVar42 * fVar45);
          *(float *)(this + 0xa4) = auVar46._4_4_ * (fVar41 * fVar45 - fVar35 * fVar86);
          *(float *)(this + 0xa8) = auVar46._8_4_ * (fVar42 * fVar86 - fVar41 * fVar95);
          *(float *)(this + 0xac) = auVar46._12_4_ * (fVar44 * fVar53 - fVar44 * fVar53);
        }
        goto LAB_0139d188;
      }
      if (iVar25 + 8 < 3) {
        *(undefined1 (*) [16])(this + ((long)(iVar25 + 8) + 6) * 0x10) = auVar46;
        fVar35 = *(float *)(this + 0x20);
        fVar41 = *(float *)(this + 0x24);
        fVar42 = *(float *)(this + 0x28);
        fVar44 = *(float *)(this + 0x2c);
        goto LAB_0139d0a5;
      }
LAB_0139d3db:
      uVar30 = 1;
      uVar26 = 1;
LAB_0139ca98:
      *(float *)(this + 0xa0) = fVar52;
      *(float *)(this + 0xa4) = fVar54;
      *(float *)(this + 0xa8) = fVar107;
      *(float *)(this + 0xac) = fVar35;
LAB_0139d188:
      fVar35 = *(float *)(this + 0xac);
      *(uint *)(this + 0x10) = uVar30;
      fVar109 = -*(float *)(this + 0xa0);
      fVar113 = -*(float *)(this + 0xa4);
      fVar115 = -*(float *)(this + 0xa8);
      fVar41 = fVar109 * fVar109;
      fVar42 = fVar113 * fVar113;
      fVar44 = fVar115 * fVar115;
      *(float *)(this + 0xa0) = fVar109;
      *(float *)(this + 0xa4) = fVar113;
      *(float *)(this + 0xa8) = fVar115;
      *(float *)(this + 0xac) = -fVar35;
      auVar94._4_4_ = fVar41;
      auVar94._0_4_ = fVar41;
      auVar94._8_4_ = fVar41;
      auVar94._12_4_ = fVar41;
      auVar63._0_4_ = fVar44 + fVar42 + fVar41;
      auVar63._4_4_ = fVar44 + fVar42 + fVar41;
      auVar63._8_4_ = fVar44 + fVar42 + fVar41;
      auVar63._12_4_ = fVar44 + fVar42 + fVar41;
      auVar46 = rsqrtps(auVar94,auVar63);
      fVar41 = auVar46._0_4_;
      fVar42 = auVar46._4_4_;
      fVar55 = auVar46._8_4_;
      fVar73 = auVar46._12_4_;
      iVar25 = 0;
      fVar44 = (float)(~-(uint)(auVar63._0_4_ <= 0.0) &
                      (uint)(fVar41 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar63._0_4_ * fVar41 * fVar41))) * fVar109;
      fVar52 = (float)(~-(uint)(auVar63._4_4_ <= 0.0) &
                      (uint)(fVar42 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar63._4_4_ * fVar42 * fVar42))) * fVar113;
      fVar55 = (float)(~-(uint)(auVar63._8_4_ <= 0.0) &
                      (uint)(fVar55 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar63._8_4_ * fVar55 * fVar55))) * fVar115;
      fVar35 = (float)(~-(uint)(auVar63._12_4_ <= 0.0) &
                      (uint)(fVar73 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar63._12_4_ * fVar73 * fVar73))) * -fVar35;
      do {
        lVar18 = (long)iVar25;
        iVar25 = iVar25 + 1;
        phVar2 = this + (lVar18 + 2) * 0x10;
        fVar41 = (auVar87._0_4_ - *(float *)phVar2) * fVar44;
        fVar42 = (auVar87._4_4_ - *(float *)(phVar2 + 4)) * fVar52;
        fVar73 = (auVar87._8_4_ - *(float *)(phVar2 + 8)) * fVar55;
        auVar64._0_8_ =
             CONCAT44(fVar73 + fVar42 + fVar41,fVar73 + fVar42 + fVar41) & 0x7fffffff7fffffff;
        auVar64._8_4_ = ABS(fVar73 + fVar42 + fVar41);
        auVar64._12_4_ = ABS(fVar73 + fVar42 + fVar41);
        auVar141 = minps(auVar141,auVar64);
      } while (iVar25 != (int)uVar26);
      local_178._0_4_ = (float)local_178._0_4_ + (float)local_178._0_4_;
      local_178._4_4_ = (float)local_178._4_4_ + (float)local_178._4_4_;
      fStack_170 = fStack_170 + fStack_170;
      fStack_16c = fStack_16c + fStack_16c;
    } while (((float)local_178._0_4_ <=
              (fVar115 - fVar39) * (fVar115 - fVar39) +
              (fVar113 - fVar38) * (fVar113 - fVar38) + (fVar109 - fVar36) * (fVar109 - fVar36)) ||
            (local_14c = local_14c + 1, local_14c < 3));
switchD_0139c747_caseD_d:
    if (((float)local_168._0_4_ < *(float *)param_6) &&
       (((float)0x40400000 - fVar34 * fVar43 * fVar43) * fVar43 * (float)0x3f000000 *
        (float)0x34000000 <= (float)0x3f800000 - (float)local_168._0_4_)) {
      *(undefined1 (*) [8])param_6 = local_168;
      *(undefined8 *)(param_6 + 8) = uStack_160;
      *(undefined1 (*) [8])param_7 = local_128;
      *(undefined8 *)(param_7 + 8) = uStack_120;
      return true;
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444b90) is written */
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01444b90) is written */
  return false;
code_r0x0139cdca:
  if ((uVar13 & 1) == 0) {
    if ((uVar13 & 2) != 0) {
      uVar26 = 1;
    }
  }
  else {
    uVar26 = 1;
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x38);
  }
  if ((uVar13 & 4) == 0) {
    if ((uVar13 & 8) != 0) {
      uVar30 = 1;
    }
  }
  else {
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x78);
    uVar30 = 1;
  }
  goto LAB_0139c5f9;
}

