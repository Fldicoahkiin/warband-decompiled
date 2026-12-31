// bool hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>(hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape> const*, void const*, void const*, hkcdGsk::LinearCastInput const&, hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>*, hkSimdFloat32&, hkVector4f&)  Linux 0x139dad0

/* bool hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>
   >::linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>
   >(hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape> const*, void const*, void const*,
   hkcdGsk::LinearCastInput const&, hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>*,
   hkSimdFloat32&, hkVector4f&) */

bool __thiscall
hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::
linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>
          (hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> *this,
          RayCastShapeInterface *param_1,void *param_2,void *param_3,LinearCastInput *param_4,
          RayCastShapeInterface *param_5,hkSimdFloat32 *param_6,hkVector4f *param_7)

{
  hkVector4f *phVar1;
  hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> *phVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> *phVar15;
  ulong uVar16;
  long lVar17;
  hkVector4f *phVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  hkVector4f *phVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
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
  float fVar46;
  float fVar49;
  undefined1 auVar40 [16];
  float fVar47;
  float fVar48;
  float fVar50;
  float fVar51;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar53 [12];
  undefined1 auVar54 [12];
  float fVar52;
  float fVar65;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar73 [16];
  float fVar80;
  undefined1 auVar81 [12];
  float fVar89;
  undefined1 auVar82 [16];
  float fVar90;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar91;
  float fVar99;
  float fVar100;
  float fVar101;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  float fVar102;
  float fVar103;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  float fVar133;
  float fVar134;
  undefined1 auVar128 [16];
  undefined1 auVar135 [16];
  float fVar136;
  undefined1 auVar137 [16];
  undefined8 local_1b8;
  undefined1 local_178 [8];
  float fStack_170;
  float fStack_16c;
  undefined1 local_168 [8];
  undefined8 uStack_160;
  int local_144;
  undefined1 local_118 [8];
  undefined8 uStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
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
  
  fVar27 = *(float *)(param_4 + 0x10) * *(float *)(param_4 + 0x10);
  fVar31 = *(float *)(param_4 + 0x14) * *(float *)(param_4 + 0x14);
  fVar34 = *(float *)(param_4 + 0x18) * *(float *)(param_4 + 0x18);
  fVar28 = fVar34 + fVar31 + fVar27;
  _local_178 = (undefined1  [16])g_vectorfConstants._576_16_;
  if (g_vectorfConstants._576_4_ <= fVar28) {
    auVar40._4_4_ = fVar34 + fVar31 + fVar27;
    auVar40._0_4_ = fVar28;
    auVar40._8_4_ = fVar34 + fVar31 + fVar27;
    auVar40._12_4_ = fVar34 + fVar31 + fVar27;
    auVar40 = rsqrtps((undefined1  [16])g_vectorfConstants._576_16_,auVar40);
    fVar27 = *(float *)param_4;
    fVar31 = *(float *)(param_4 + 4);
    fVar34 = *(float *)(param_4 + 8);
    fVar136 = *(float *)(param_4 + 0xc);
    uVar24 = 1;
    uVar20 = 0;
    local_144 = 0;
    auVar135._8_4_ = 0x4b189680;
    auVar135._0_8_ = 0x4b1896804b189680;
    auVar135._12_4_ = 0x4b189680;
    fVar37 = auVar40._0_4_;
    pfVar3 = *(float **)param_2;
    fVar7 = *(float *)(param_4 + 0x60);
    fVar8 = *(float *)(param_4 + 100);
    fVar29 = pfVar3[1];
    fVar30 = pfVar3[2];
    fVar32 = pfVar3[3];
    fVar38 = fVar27 - *pfVar3;
    fVar46 = fVar31 - fVar29;
    fVar49 = fVar34 - fVar30;
    fVar51 = fVar136 - fVar32;
    *(float *)(this + 0x20) = *pfVar3;
    *(float *)(this + 0x24) = fVar29;
    *(float *)(this + 0x28) = fVar30;
    *(float *)(this + 0x2c) = fVar32;
    *(float *)(this + 0xa0) = fVar38;
    *(float *)(this + 0xa4) = fVar46;
    *(float *)(this + 0xa8) = fVar49;
    *(float *)(this + 0xac) = fVar51;
    fVar29 = fVar38 * fVar38;
    fVar32 = fVar46 * fVar46;
    fVar35 = fVar49 * fVar49;
    auVar82._4_4_ = fVar29;
    auVar82._0_4_ = fVar29;
    auVar82._8_4_ = fVar29;
    auVar82._12_4_ = fVar29;
    fVar30 = fVar35 + fVar32 + fVar29;
    fVar33 = fVar35 + fVar32 + fVar29;
    fVar36 = fVar35 + fVar32 + fVar29;
    fVar35 = fVar35 + fVar32 + fVar29;
    _local_168 = ZEXT816(0);
    auVar121._4_4_ = fVar33;
    auVar121._0_4_ = fVar30;
    auVar121._8_4_ = fVar36;
    auVar121._12_4_ = fVar35;
    auVar40 = rsqrtps(auVar82,auVar121);
    fVar29 = auVar40._0_4_;
    fVar32 = auVar40._4_4_;
    fVar103 = auVar40._8_4_;
    fVar107 = auVar40._12_4_;
    fVar38 = (float)(~-(uint)(fVar30 <= 0.0) &
                    (uint)(fVar29 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar30 * fVar29 * fVar29))) * fVar38;
    fVar46 = (float)(~-(uint)(fVar33 <= 0.0) &
                    (uint)(fVar32 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar33 * fVar32 * fVar32))) * fVar46;
    fVar49 = (float)(~-(uint)(fVar36 <= 0.0) &
                    (uint)(fVar103 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar36 * fVar103 * fVar103))) * fVar49;
    fVar51 = (float)(~-(uint)(fVar35 <= 0.0) &
                    (uint)(fVar107 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar35 * fVar107 * fVar107))) * fVar51;
    _local_118 = _local_168;
    _local_68 = _local_168;
    do {
      iVar19 = (int)uVar20;
      if (auVar135._0_4_ * auVar135._0_4_ <= fVar8) break;
      local_1b8 = CONCAT44(fVar46,fVar38);
      phVar1 = (hkVector4f *)(this + 0xa0);
      (**(code **)(*(long *)param_1 + 0x10))
                (param_1,param_2,phVar1,param_3,param_4 + 0x20,local_68,local_58,&local_48);
      local_68._0_4_ = (float)local_68._0_4_ - local_48;
      local_68._4_4_ = (float)local_68._4_4_ - fStack_44;
      fStack_60 = fStack_60 - fStack_40;
      fStack_5c = fStack_5c - fStack_3c;
      phVar15 = this + ((long)iVar19 + 2) * 0x10;
      *(undefined4 *)phVar15 = local_68._0_4_;
      *(undefined4 *)(phVar15 + 4) = local_68._4_4_;
      *(float *)(phVar15 + 8) = fStack_60;
      *(float *)(phVar15 + 0xc) = fStack_5c;
      if (iVar19 == 0) {
        fVar29 = *(float *)(this + 0xa0);
        fVar30 = *(float *)(this + 0xa4);
        fVar32 = *(float *)(this + 0xa8);
        iVar19 = 0;
        uVar16 = 0;
      }
      else {
        fVar29 = *(float *)(this + 0xa0);
        fVar30 = *(float *)(this + 0xa4);
        fVar32 = *(float *)(this + 0xa8);
        fVar33 = fVar29 * (float)local_68._0_4_;
        fVar35 = fVar30 * (float)local_68._4_4_;
        fVar36 = fVar32 * fStack_60;
        uVar12 = (uint)*(byte *)((long)&PTR_DAT_014f6b20 + (long)iVar19);
        uVar11 = uVar12 & 2;
        uVar16 = (ulong)uVar11;
        phVar15 = this + ((ulong)(uVar12 & 1) + 2) * 0x10;
        lVar14 = ((long)(char)uVar11 + 2) * 0x10;
        phVar2 = this + lVar14;
        auVar56._4_4_ =
             -(uint)(*(float *)(phVar15 + 4) * fVar30 + *(float *)phVar15 * fVar29 +
                     *(float *)(phVar15 + 8) * fVar32 <
                    fVar36 + fVar35 + fVar33 + (float)local_178._4_4_);
        auVar56._0_4_ =
             -(uint)(*(float *)(this + 0x24) * fVar30 + *(float *)(this + 0x20) * fVar29 +
                     *(float *)(this + 0x28) * fVar32 <
                    fVar36 + fVar35 + fVar33 + (float)local_178._0_4_);
        auVar56._8_4_ =
             -(uint)(*(float *)(phVar2 + 4) * fVar30 + *(float *)phVar2 * fVar29 +
                     *(float *)(phVar2 + 8) * fVar32 < fVar36 + fVar35 + fVar33 + fStack_170);
        auVar56._12_4_ =
             -(uint)(*(float *)(phVar2 + 0xc) * *(float *)(this + 0xac) +
                     *(float *)(phVar2 + 4) * fVar30 +
                     *(float *)(phVar2 + 0xc) * *(float *)(this + 0xac) <
                    fVar36 + fVar35 + fVar33 + fStack_16c);
        uVar11 = movmskps((int)lVar14,auVar56);
        iVar19 = iVar19 - (uint)((uVar11 & 7) != 7);
      }
      uVar20 = (ulong)(iVar19 + 1);
      fVar33 = (fVar27 - (fVar7 * fVar38 + (float)local_68._0_4_)) * fVar29;
      fVar36 = (fVar31 - (fVar7 * fVar46 + (float)local_68._4_4_)) * fVar30;
      fVar38 = (fVar34 - (fVar7 * fVar49 + fStack_60)) * fVar32;
      fVar35 = fVar38 + fVar36 + fVar33;
      if (0.0 < fVar35) {
        fVar27 = fVar29 * *(float *)(param_4 + 0x10);
        fVar31 = fVar30 * *(float *)(param_4 + 0x14);
        fVar34 = fVar32 * *(float *)(param_4 + 0x18);
        auVar73._0_4_ = fVar31 + fVar27;
        auVar73._4_4_ = fVar31 + fVar27;
        auVar73._8_4_ = fVar31 + fVar27;
        auVar73._12_4_ = fVar31 + fVar27;
        auVar55._0_4_ = fVar34 + auVar73._0_4_;
        auVar55._4_4_ = fVar34 + auVar73._4_4_;
        auVar55._8_4_ = fVar34 + auVar73._8_4_;
        auVar55._12_4_ = fVar34 + auVar73._12_4_;
        if (0.0 <= auVar55._0_4_) {
          return false;
        }
        auVar40 = rcpps(auVar73,auVar55);
        local_168._0_4_ =
             (float)local_168._0_4_ -
             ((float)0x40000000 - auVar55._0_4_ * auVar40._0_4_) * auVar40._0_4_ * fVar35;
        local_168._4_4_ =
             (float)local_168._4_4_ -
             ((float)0x40000000 - auVar55._4_4_ * auVar40._4_4_) * auVar40._4_4_ *
             (fVar38 + fVar36 + fVar33);
        uStack_160._0_4_ =
             (float)uStack_160 -
             ((float)0x40000000 - auVar55._8_4_ * auVar40._8_4_) * auVar40._8_4_ *
             (fVar38 + fVar36 + fVar33);
        uStack_160._4_4_ =
             uStack_160._4_4_ -
             ((float)0x40000000 - auVar55._12_4_ * auVar40._12_4_) * auVar40._12_4_ *
             (fVar38 + fVar36 + fVar33);
        if ((float)0x3f800000 <= (float)local_168._0_4_) {
          return false;
        }
        uStack_110._0_4_ = fVar49;
        local_118 = (undefined1  [8])local_1b8;
        uStack_110._4_4_ = fVar51;
        fVar27 = (float)local_168._0_4_ * *(float *)(param_4 + 0x10) + *(float *)param_4;
        fVar31 = (float)local_168._4_4_ * *(float *)(param_4 + 0x14) + *(float *)(param_4 + 4);
        fVar34 = (float)uStack_160 * *(float *)(param_4 + 0x18) + *(float *)(param_4 + 8);
        fVar136 = uStack_160._4_4_ * *(float *)(param_4 + 0x1c) + *(float *)(param_4 + 0xc);
      }
      *(float *)(this + 0x60) = fVar27;
      *(float *)(this + 100) = fVar31;
      *(float *)(this + 0x68) = fVar34;
      *(float *)(this + 0x6c) = fVar136;
LAB_0139ddc7:
      iVar19 = (int)uVar20;
      uVar11 = iVar19 * 8 | uVar24;
      uVar12 = uVar11 - 9;
      if (0x18 < uVar12) break;
      phVar15 = (hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> *)
                ((long)&switchD_0139df17::switchdataD_014f6c94 +
                (long)(int)(&switchD_0139df17::switchdataD_014f6c94)[uVar12]);
      auVar137._8_8_ = uVar16;
      auVar137._0_8_ = phVar15;
      uVar13 = SUB84(phVar15,0);
      switch(uVar11) {
      case 9:
        auVar40 = *(undefined1 (*) [16])(this + 0x60);
        auVar81 = auVar40._0_12_;
        fVar46 = *(float *)(this + 0x20) - auVar40._0_4_;
        fVar48 = *(float *)(this + 0x24) - auVar40._4_4_;
        fVar101 = *(float *)(this + 0x28) - auVar40._8_4_;
        fVar33 = *(float *)(this + 0x2c) - auVar40._12_4_;
        goto LAB_0139e268;
      case 10:
        goto switchD_0139df17_caseD_a;
      case 0xb:
        goto switchD_0139df17_caseD_b;
      case 0xc:
        fVar33 = *(float *)(this + 0x20);
        fVar35 = *(float *)(this + 0x24);
        fVar36 = *(float *)(this + 0x28);
        fVar38 = *(float *)(this + 0x2c);
        phVar15 = this + 0x60;
        local_78 = 0x3f8000003f800000;
        uStack_70 = 0x3f8000003f800000;
        break;
      default:
        goto switchD_0139df17_caseD_d;
      case 0x11:
        goto switchD_0139df17_caseD_11;
      case 0x12:
        goto switchD_0139df17_caseD_12;
      case 0x13:
        phVar22 = (hkVector4f *)(this + 0x20);
        phVar18 = (hkVector4f *)(this + 0x60);
        goto LAB_0139eacd;
      case 0x19:
        goto switchD_0139df17_caseD_19;
      case 0x1a:
        phVar22 = (hkVector4f *)(this + 0x60);
        phVar18 = (hkVector4f *)(this + 0x20);
LAB_0139eacd:
        auVar137 = hkcdGskBase::_processEdgeTriangle
                             ((hkcdGskBase *)this,phVar22,phVar18,(uint)(*(int *)(this + 0x10) == 2)
                              ,phVar1);
        iVar23 = auVar137._0_4_;
        if (iVar23 == 1) goto switchD_0139df17_caseD_d;
        if (iVar23 == 2) {
          uVar24 = 2;
          uVar20 = 2;
          uVar13 = 2;
switchD_0139df17_caseD_12:
          uVar16 = auVar137._8_8_;
          fVar33 = *(float *)(this + 0x20);
          fVar35 = *(float *)(this + 0x24);
          fVar36 = *(float *)(this + 0x28);
          fVar38 = *(float *)(this + 0x2c);
          fVar46 = *(float *)(this + 0x60);
          fVar49 = *(float *)(this + 100);
          fVar51 = *(float *)(this + 0x68);
          fVar65 = *(float *)(this + 0x30) - fVar33;
          fVar116 = *(float *)(this + 0x34) - fVar35;
          fVar117 = *(float *)(this + 0x38) - fVar36;
          fVar118 = *(float *)(this + 0x3c) - fVar38;
          fVar89 = *(float *)(this + 0x70) - fVar46;
          fVar39 = *(float *)(this + 0x74) - fVar49;
          fVar47 = *(float *)(this + 0x78) - fVar51;
          fVar103 = fVar33 - fVar46;
          fVar107 = fVar35 - fVar49;
          fVar109 = fVar36 - fVar51;
          auVar81._0_4_ = fVar65 * fVar39 - fVar89 * fVar116;
          auVar81._4_4_ = fVar116 * fVar47 - fVar39 * fVar117;
          auVar81._8_4_ = fVar117 * fVar89 - fVar47 * fVar65;
          auVar84._12_4_ =
               fVar118 * (*(float *)(this + 0x7c) - *(float *)(this + 0x6c)) -
               (*(float *)(this + 0x7c) - *(float *)(this + 0x6c)) * fVar118;
          auVar84._0_8_ = auVar81._4_8_;
          auVar84._8_4_ = auVar81._0_4_;
          *(undefined1 (*) [16])phVar1 = auVar84;
          fVar50 = fVar39 * auVar81._4_4_ - auVar81._8_4_ * fVar89;
          fVar70 = fVar47 * auVar81._8_4_ - auVar81._0_4_ * fVar39;
          fVar74 = fVar89 * auVar81._0_4_ - auVar81._4_4_ * fVar47;
          fVar48 = fVar116 * auVar81._4_4_ - fVar65 * auVar81._8_4_;
          fVar101 = fVar117 * auVar81._8_4_ - fVar116 * auVar81._0_4_;
          fVar80 = fVar65 * auVar81._0_4_ - fVar117 * auVar81._4_4_;
          fVar77 = fVar103 * fVar70;
          fVar90 = fVar107 * fVar74;
          auVar112._4_4_ = fVar90;
          auVar112._0_4_ = fVar77;
          fVar70 = (fVar46 - *(float *)(this + 0x30)) * fVar70;
          fVar74 = (fVar49 - *(float *)(this + 0x34)) * fVar74;
          auVar112._8_4_ = fVar90;
          auVar112._12_4_ = fVar74;
          auVar111._8_8_ = auVar112._8_8_;
          auVar111._4_4_ = fVar70;
          auVar111._0_4_ = fVar77;
          fVar77 = fVar77 + fVar90 + fVar109 * fVar50;
          fVar50 = fVar70 + fVar74 + (fVar51 - *(float *)(this + 0x38)) * fVar50;
          auVar93._4_4_ = -(uint)(0.0 < fVar50);
          auVar93._0_4_ = -(uint)(0.0 < fVar77);
          auVar93._8_4_ = -(uint)(0.0 < fVar103 * fVar101 + fVar107 * fVar80 + fVar109 * fVar48);
          auVar93._12_4_ =
               -(uint)(0.0 < (*(float *)(this + 0x70) - fVar33) * fVar101 +
                             (*(float *)(this + 0x74) - fVar35) * fVar80 +
                             (*(float *)(this + 0x78) - fVar36) * fVar48);
          iVar19 = movmskps(uVar13,auVar93);
          if (iVar19 == 0xf) {
            auVar98._0_4_ = fVar50 + fVar77;
            auVar98._4_4_ = fVar50 + fVar77;
            auVar98._8_4_ = fVar50 + fVar77;
            auVar98._12_4_ = fVar50 + fVar77;
            auVar40 = rcpps(auVar111,auVar98);
            fVar103 = auVar81._4_4_ * fVar103;
            fVar107 = auVar81._8_4_ * fVar107;
            fVar109 = auVar81._0_4_ * fVar109;
            *(uint *)(this + 0xa0) =
                 (uint)auVar81._4_4_ ^ (uint)(fVar109 + fVar107 + fVar103) & 0x80000000;
            *(uint *)(this + 0xa4) =
                 (uint)auVar81._8_4_ ^ (uint)(fVar109 + fVar107 + fVar103) & 0x80000000;
            *(uint *)(this + 0xa8) =
                 (uint)auVar81._0_4_ ^ (uint)(fVar109 + fVar107 + fVar103) & 0x80000000;
            *(uint *)(this + 0xac) =
                 (uint)auVar84._12_4_ ^ (uint)(fVar109 + fVar107 + fVar103) & 0x80000000;
            *(float *)(this + 0xb0) =
                 ((float)0x40000000 - auVar98._0_4_ * auVar40._0_4_) * auVar40._0_4_ * fVar77 *
                 fVar65 + fVar33;
            *(float *)(this + 0xb4) =
                 ((float)0x40000000 - auVar98._4_4_ * auVar40._4_4_) * auVar40._4_4_ * fVar77 *
                 fVar116 + fVar35;
            *(float *)(this + 0xb8) =
                 ((float)0x40000000 - auVar98._8_4_ * auVar40._8_4_) * auVar40._8_4_ * fVar77 *
                 fVar117 + fVar36;
            *(float *)(this + 0xbc) =
                 ((float)0x40000000 - auVar98._12_4_ * auVar40._12_4_) * auVar40._12_4_ * fVar77 *
                 fVar118 + fVar38;
          }
          else {
            if (iVar19 == 0xb) {
              auVar40 = *(undefined1 (*) [16])(this + 0x60);
              auVar81 = auVar40._0_12_;
LAB_0139eb8a:
              uVar24 = 1;
              goto LAB_0139e78a;
            }
            if (0xb < iVar19) {
              if (iVar19 == 0xd) {
                fVar33 = *(float *)(this + 0x30);
                fVar35 = *(float *)(this + 0x34);
                fVar36 = *(float *)(this + 0x38);
                fVar38 = *(float *)(this + 0x3c);
                *(float *)(this + 0x20) = fVar33;
                *(float *)(this + 0x24) = fVar35;
                *(float *)(this + 0x28) = fVar36;
                *(float *)(this + 0x2c) = fVar38;
              }
              else {
                if (iVar19 != 0xe) goto LAB_0139e37f;
                fVar33 = *(float *)(this + 0x20);
                fVar35 = *(float *)(this + 0x24);
                fVar36 = *(float *)(this + 0x28);
                fVar38 = *(float *)(this + 0x2c);
              }
              uVar20 = 1;
              goto LAB_0139e874;
            }
            if (iVar19 == 7) {
              auVar40 = *(undefined1 (*) [16])(this + 0x70);
              auVar81 = auVar40._0_12_;
              *(undefined1 (*) [16])(this + 0x60) = auVar40;
              goto LAB_0139eb8a;
            }
LAB_0139e37f:
            fVar48 = fVar65 * fVar89;
            fVar101 = fVar116 * fVar39;
            fVar74 = fVar117 * fVar47;
            fVar80 = fVar65 * (fVar46 - fVar33);
            fVar90 = fVar116 * (fVar49 - fVar35);
            fVar106 = fVar117 * (fVar51 - fVar36);
            fVar91 = (fVar46 - fVar33) * fVar89;
            fVar99 = (fVar49 - fVar35) * fVar39;
            fVar66 = (fVar51 - fVar36) * fVar47;
            fVar89 = fVar89 * fVar89;
            fVar39 = fVar39 * fVar39;
            fVar47 = fVar47 * fVar47;
            fVar50 = fVar74 + fVar101 + fVar48;
            fVar70 = fVar74 + fVar101 + fVar48;
            fVar77 = fVar74 + fVar101 + fVar48;
            fVar74 = fVar74 + fVar101 + fVar48;
            fVar100 = fVar106 + fVar90 + fVar80;
            fVar102 = fVar106 + fVar90 + fVar80;
            fVar108 = fVar106 + fVar90 + fVar80;
            fVar106 = fVar106 + fVar90 + fVar80;
            fVar46 = fVar65 * fVar65;
            fVar49 = fVar116 * fVar116;
            fVar51 = fVar117 * fVar117;
            fVar132 = fVar66 + fVar99 + fVar91;
            fVar52 = fVar66 + fVar99 + fVar91;
            fVar67 = fVar66 + fVar99 + fVar91;
            fVar66 = fVar66 + fVar99 + fVar91;
            auVar113._0_4_ = fVar51 + fVar49 + fVar46;
            auVar113._4_4_ = fVar51 + fVar49 + fVar46;
            auVar113._8_4_ = fVar51 + fVar49 + fVar46;
            auVar113._12_4_ = fVar51 + fVar49 + fVar46;
            auVar120._0_4_ = fVar50 * fVar50;
            auVar120._4_4_ = fVar70 * fVar70;
            auVar120._8_4_ = fVar77 * fVar77;
            auVar120._12_4_ = fVar74 * fVar74;
            auVar104._0_4_ = fVar47 + fVar39 + fVar89;
            auVar104._4_4_ = fVar47 + fVar39 + fVar89;
            auVar104._8_4_ = fVar47 + fVar39 + fVar89;
            auVar104._12_4_ = fVar47 + fVar39 + fVar89;
            auVar85._0_4_ = auVar113._0_4_ * auVar104._0_4_ - auVar120._0_4_;
            auVar85._4_4_ = auVar113._4_4_ * auVar104._4_4_ - auVar120._4_4_;
            auVar85._8_4_ = auVar113._8_4_ * auVar104._8_4_ - auVar120._8_4_;
            auVar85._12_4_ = auVar113._12_4_ * auVar104._12_4_ - auVar120._12_4_;
            auVar10._8_4_ = 0x34000000;
            auVar10._0_8_ = 0x3400000034000000;
            auVar10._12_4_ = 0x34000000;
            auVar40 = maxps(auVar85,auVar10);
            auVar121 = rcpps(auVar120,auVar40);
            fVar101 = auVar40._0_4_;
            fVar80 = auVar40._4_4_;
            fVar89 = auVar40._8_4_;
            fVar39 = auVar40._12_4_;
            auVar122._0_4_ = auVar121._0_4_ * ((float)0x40000000 - fVar101 * auVar121._0_4_);
            auVar122._4_4_ = auVar121._4_4_ * ((float)0x40000000 - fVar80 * auVar121._4_4_);
            auVar122._8_4_ = auVar121._8_4_ * ((float)0x40000000 - fVar89 * auVar121._8_4_);
            auVar122._12_4_ = auVar121._12_4_ * ((float)0x40000000 - fVar39 * auVar121._12_4_);
            auVar40 = rcpps(auVar122,auVar104);
            auVar128._0_4_ = (float)0x40000000 - auVar40._0_4_ * auVar104._0_4_;
            auVar128._4_4_ = (float)0x40000000 - auVar40._4_4_ * auVar104._4_4_;
            auVar128._8_4_ = (float)0x40000000 - auVar40._8_4_ * auVar104._8_4_;
            auVar128._12_4_ = (float)0x40000000 - auVar40._12_4_ * auVar104._12_4_;
            fVar110 = auVar40._0_4_ * auVar128._0_4_;
            fVar119 = auVar40._4_4_ * auVar128._4_4_;
            fVar125 = auVar40._8_4_ * auVar128._8_4_;
            fVar129 = auVar40._12_4_ * auVar128._12_4_;
            auVar40 = rcpps(auVar128,auVar113);
            fVar47 = ((float)0x40000000 - auVar113._0_4_ * auVar40._0_4_) * auVar40._0_4_;
            fVar90 = ((float)0x40000000 - auVar113._4_4_ * auVar40._4_4_) * auVar40._4_4_;
            fVar91 = ((float)0x40000000 - auVar113._8_4_ * auVar40._8_4_) * auVar40._8_4_;
            fVar99 = ((float)0x40000000 - auVar113._12_4_ * auVar40._12_4_) * auVar40._12_4_;
            fVar46 = auVar104._0_4_ * fVar100 - fVar132 * fVar50;
            fVar49 = auVar104._4_4_ * fVar102 - fVar52 * fVar70;
            fVar51 = auVar104._8_4_ * fVar108 - fVar67 * fVar77;
            fVar48 = auVar104._12_4_ * fVar106 - fVar66 * fVar74;
            uVar11 = -(uint)(fVar46 < fVar101);
            uVar12 = -(uint)(fVar49 < fVar80);
            uVar26 = -(uint)(fVar51 < fVar89);
            uVar25 = -(uint)(fVar48 < fVar39);
            auVar105._0_4_ = (uint)fVar46 & uVar11;
            auVar105._4_4_ = (uint)fVar49 & uVar12;
            auVar105._8_4_ = (uint)fVar51 & uVar26;
            auVar105._12_4_ = (uint)fVar48 & uVar25;
            fVar46 = g_vectorfConstants._48_4_;
            fVar49 = g_vectorfConstants._52_4_;
            fVar51 = g_vectorfConstants._56_4_;
            fVar48 = g_vectorfConstants._60_4_;
            auVar6._4_4_ = ~uVar12 & (uint)fVar80;
            auVar6._0_4_ = ~uVar11 & (uint)fVar101;
            auVar6._8_4_ = ~uVar26 & (uint)fVar89;
            auVar6._12_4_ = ~uVar25 & (uint)fVar39;
            auVar40 = maxps(auVar105 | auVar6,(undefined1  [16])g_vectorfConstants._32_16_);
            fVar101 = (float)(-(uint)(fVar101 <= 1.1920929e-07) & (uint)fVar46 |
                             ~-(uint)(fVar101 <= 1.1920929e-07) &
                             (uint)(auVar40._0_4_ * auVar122._0_4_)) * fVar110 * fVar50 -
                      fVar132 * fVar110;
            fVar80 = (float)(-(uint)(fVar80 <= 1.1920929e-07) & (uint)fVar49 |
                            ~-(uint)(fVar80 <= 1.1920929e-07) &
                            (uint)(auVar40._4_4_ * auVar122._4_4_)) * fVar119 * fVar70 -
                     fVar52 * fVar119;
            fVar89 = (float)(-(uint)(fVar89 <= 1.1920929e-07) & (uint)fVar51 |
                            ~-(uint)(fVar89 <= 1.1920929e-07) &
                            (uint)(auVar40._8_4_ * auVar122._8_4_)) * fVar125 * fVar77 -
                     fVar67 * fVar125;
            fVar39 = (float)(-(uint)(fVar39 <= 1.1920929e-07) & (uint)fVar48 |
                            ~-(uint)(fVar39 <= 1.1920929e-07) &
                            (uint)(auVar40._12_4_ * auVar122._12_4_)) * fVar129 * fVar74 -
                     fVar66 * fVar129;
            uVar11 = -(uint)(fVar101 < fVar46);
            uVar12 = -(uint)(fVar80 < fVar49);
            uVar26 = -(uint)(fVar89 < fVar51);
            uVar25 = -(uint)(fVar39 < fVar48);
            auVar86._0_4_ = (uint)fVar101 & uVar11;
            auVar86._4_4_ = (uint)fVar80 & uVar12;
            auVar86._8_4_ = (uint)fVar89 & uVar26;
            auVar86._12_4_ = (uint)fVar39 & uVar25;
            auVar123._0_4_ = ~uVar11 & (uint)fVar46;
            auVar123._4_4_ = ~uVar12 & (uint)fVar49;
            auVar123._8_4_ = ~uVar26 & (uint)fVar51;
            auVar123._12_4_ = ~uVar25 & (uint)fVar48;
            auVar40 = maxps(auVar86 | auVar123,ZEXT816(0));
            fVar101 = auVar40._0_4_;
            fVar80 = fVar50 * fVar47 * fVar101 + fVar100 * fVar47;
            fVar89 = fVar70 * fVar90 * auVar40._4_4_ + fVar102 * fVar90;
            fVar39 = fVar77 * fVar91 * auVar40._8_4_ + fVar108 * fVar91;
            fVar47 = fVar74 * fVar99 * auVar40._12_4_ + fVar106 * fVar99;
            uVar11 = -(uint)(fVar80 < fVar46);
            uVar12 = -(uint)(fVar89 < fVar49);
            uVar26 = -(uint)(fVar39 < fVar51);
            uVar25 = -(uint)(fVar47 < fVar48);
            auVar94._0_4_ = (uint)fVar80 & uVar11;
            auVar94._4_4_ = (uint)fVar89 & uVar12;
            auVar94._8_4_ = (uint)fVar39 & uVar26;
            auVar94._12_4_ = (uint)fVar47 & uVar25;
            auVar114._0_4_ = ~uVar11 & (uint)fVar46;
            auVar114._4_4_ = ~uVar12 & (uint)fVar49;
            auVar114._8_4_ = ~uVar26 & (uint)fVar51;
            auVar114._12_4_ = ~uVar25 & (uint)fVar48;
            auVar40 = maxps(auVar94 | auVar114,ZEXT816(0));
            fVar46 = auVar40._0_4_;
            auVar95._4_4_ = -(uint)(fVar46 == (float)0);
            auVar95._0_4_ = -(uint)(fVar46 == (float)0x3f800000);
            auVar95._8_4_ = -(uint)(fVar101 == (float)0x3f800000);
            auVar95._12_4_ = -(uint)(fVar101 == (float)0);
            *(float *)(this + 0xb0) = fVar65 * fVar46 + fVar33;
            *(float *)(this + 0xb4) = fVar116 * auVar40._4_4_ + fVar35;
            *(float *)(this + 0xb8) = fVar117 * auVar40._8_4_ + fVar36;
            *(float *)(this + 0xbc) = fVar118 * auVar40._12_4_ + fVar38;
            uVar11 = movmskps(0x1444950,auVar95);
            if (uVar11 != 0) goto code_r0x0139e599;
            fVar103 = *(float *)(this + 0xa0) * fVar103;
            fVar107 = *(float *)(this + 0xa4) * fVar107;
            fVar109 = *(float *)(this + 0xa8) * fVar109;
            *(uint *)(this + 0xa0) =
                 (uint)(fVar109 + fVar107 + fVar103) & 0x80000000 ^ (uint)*(float *)(this + 0xa0);
            *(uint *)(this + 0xa4) =
                 (uint)(fVar109 + fVar107 + fVar103) & 0x80000000 ^ (uint)*(float *)(this + 0xa4);
            *(uint *)(this + 0xa8) =
                 (uint)(fVar109 + fVar107 + fVar103) & 0x80000000 ^ (uint)*(float *)(this + 0xa8);
            *(uint *)(this + 0xac) =
                 (uint)(fVar109 + fVar107 + fVar103) & 0x80000000 ^ *(uint *)(this + 0xac);
          }
          goto LAB_0139f05b;
        }
        if (iVar23 == 0) {
          if (iVar19 == 2) {
            uVar20 = CONCAT71((int7)(uVar20 >> 8),1);
            auVar81 = SUB1612(*(undefined1 (*) [16])(this + 0x60),0);
          }
          else {
            uVar24 = 1;
            auVar81 = SUB1612(*(undefined1 (*) [16])(this + 0x60),0);
          }
        }
        else {
LAB_0139f05b:
          auVar81 = SUB1612(*(undefined1 (*) [16])(this + 0x60),0);
        }
        goto LAB_0139e958;
      case 0x21:
        fVar33 = *(float *)(this + 0x60);
        fVar35 = *(float *)(this + 100);
        fVar36 = *(float *)(this + 0x68);
        fVar38 = *(float *)(this + 0x6c);
        phVar15 = this + 0x20;
        local_78 = 0xbf800000bf800000;
        uStack_70 = 0xbf800000bf800000;
      }
      fVar46 = *(float *)(phVar15 + 0x20);
      fVar49 = *(float *)(phVar15 + 0x24);
      fVar51 = *(float *)(phVar15 + 0x28);
      fVar103 = *(float *)phVar15;
      fVar107 = *(float *)(phVar15 + 4);
      fVar109 = *(float *)(phVar15 + 8);
      fVar65 = *(float *)(phVar15 + 0xc);
      fVar116 = *(float *)(phVar15 + 0x10);
      fVar117 = *(float *)(phVar15 + 0x14);
      fVar118 = *(float *)(phVar15 + 0x18);
      auVar40 = *(undefined1 (*) [16])(phVar15 + 0x10);
      fVar125 = fVar33 - fVar46;
      fVar129 = fVar35 - fVar49;
      fVar132 = fVar36 - fVar51;
      fVar91 = fVar46 - fVar116;
      fVar99 = fVar49 - fVar117;
      fVar100 = fVar51 - fVar118;
      fVar101 = *(float *)(phVar15 + 0x2c) - *(float *)(phVar15 + 0x1c);
      fVar102 = fVar103 - fVar46;
      fVar106 = fVar107 - fVar49;
      fVar108 = fVar109 - fVar51;
      fVar110 = fVar65 - *(float *)(phVar15 + 0x2c);
      fVar70 = fVar33 - fVar116;
      fVar74 = fVar35 - fVar117;
      fVar77 = fVar36 - fVar118;
      fVar116 = fVar116 - fVar103;
      fVar117 = fVar117 - fVar107;
      fVar118 = fVar118 - fVar109;
      fVar119 = *(float *)(phVar15 + 0x1c) - fVar65;
      fVar80 = fVar91 * fVar106 - fVar102 * fVar99;
      fVar89 = fVar99 * fVar108 - fVar106 * fVar100;
      fVar90 = fVar100 * fVar102 - fVar108 * fVar91;
      fVar39 = fVar33 - fVar103;
      fVar47 = fVar35 - fVar107;
      fVar50 = fVar36 - fVar109;
      fVar48 = (fVar50 * fVar116 - fVar39 * fVar118) * fVar90;
      fVar101 = ((fVar38 - fVar65) * fVar119 - (fVar38 - fVar65) * fVar119) *
                (fVar101 * fVar110 - fVar110 * fVar101);
      auVar83._4_4_ =
           -(uint)((fVar132 * fVar102 - fVar125 * fVar108) * fVar90 +
                   (fVar129 * fVar108 - fVar132 * fVar106) * fVar89 +
                   (fVar125 * fVar106 - fVar129 * fVar102) * fVar80 < 0.0);
      auVar83._0_4_ =
           -(uint)((fVar77 * fVar91 - fVar70 * fVar100) * fVar90 +
                   (fVar74 * fVar100 - fVar77 * fVar99) * fVar89 +
                   (fVar70 * fVar99 - fVar74 * fVar91) * fVar80 < 0.0);
      auVar83._8_4_ =
           -(uint)(fVar48 + (fVar47 * fVar118 - fVar50 * fVar117) * fVar89 +
                   (fVar39 * fVar117 - fVar47 * fVar116) * fVar80 < 0.0);
      auVar83._12_4_ = -(uint)(fVar101 + fVar48 + fVar101 < 0.0);
      uVar11 = movmskps((int)uVar16,auVar83);
      fVar48 = *(float *)(phVar15 + 0x30);
      fVar101 = *(float *)(phVar15 + 0x34);
      fVar80 = *(float *)(phVar15 + 0x38);
      fVar89 = *(float *)(phVar15 + 0x3c);
      if ((uVar11 & 7) == 7) {
        fVar126 = fVar48 - fVar46;
        fVar130 = fVar101 - fVar49;
        fVar133 = fVar80 - fVar51;
        fVar110 = fVar48 - fVar103;
        fVar66 = fVar101 - fVar107;
        fVar68 = fVar80 - fVar109;
        local_108 = auVar40._0_4_;
        fStack_104 = auVar40._4_4_;
        fStack_100 = auVar40._8_4_;
        fVar71 = fVar48 - local_108;
        fVar75 = fVar101 - fStack_104;
        fVar78 = fVar80 - fStack_100;
        local_78._0_4_ = (fVar33 - fVar48) * (float)local_78;
        local_78._4_4_ = (fVar35 - fVar101) * local_78._4_4_;
        uStack_70._0_4_ = (fVar36 - fVar80) * (float)uStack_70;
        fVar72 = fVar75 * fVar91 - fVar99 * fVar71;
        fVar76 = fVar78 * fVar99 - fVar100 * fVar75;
        fVar79 = fVar71 * fVar100 - fVar91 * fVar78;
        fVar52 = fVar130 * fVar102 - fVar106 * fVar126;
        fVar67 = fVar133 * fVar106 - fVar108 * fVar130;
        fVar69 = fVar126 * fVar108 - fVar102 * fVar133;
        fVar33 = fVar66 * fVar116 - fVar110 * fVar117;
        fVar35 = fVar68 * fVar117 - fVar66 * fVar118;
        fVar90 = fVar110 * fVar118 - fVar68 * fVar116;
        fVar65 = (fVar89 - fVar65) * fVar119 - (fVar89 - fVar65) * fVar119;
        fVar119 = (fVar38 - fVar89) * uStack_70._4_4_ * fVar65;
        fVar36 = fVar90 * fVar90;
        auVar60._12_4_ = fVar36;
        auVar60._8_4_ = fVar35 * fVar35;
        auVar60._4_4_ = fVar67 * fVar67;
        auVar60._0_4_ = fVar76 * fVar76;
        fVar127 = fVar79 * local_78._4_4_ + fVar76 * (float)local_78 + fVar72 * (float)uStack_70;
        fVar131 = fVar69 * local_78._4_4_ + fVar67 * (float)local_78 + fVar52 * (float)uStack_70;
        fVar134 = local_78._4_4_ * fVar90 + (float)local_78 * fVar35 + (float)uStack_70 * fVar33;
        fVar38 = fVar79 * fVar79 + fVar76 * fVar76 + fVar72 * fVar72;
        fVar52 = fVar69 * fVar69 + fVar67 * fVar67 + fVar52 * fVar52;
        fVar33 = fVar36 + fVar35 * fVar35 + fVar33 * fVar33;
        auVar4._4_4_ = fVar52;
        auVar4._0_4_ = fVar38;
        auVar4._8_4_ = fVar33;
        auVar4._12_4_ = fVar65 * fVar65 + fVar36 + fVar65 * fVar65;
        auVar40 = rcpps(auVar60,auVar4);
        fVar35 = (float)(-(uint)(fVar38 == 0.0) & 0x7f7fffee |
                        ~-(uint)(fVar38 == 0.0) &
                        (uint)(ABS(fVar127) * fVar127 *
                              ((float)0x40000000 - fVar38 * auVar40._0_4_) * auVar40._0_4_));
        fVar36 = (float)(-(uint)(fVar52 == 0.0) & 0x7f7fffee |
                        ~-(uint)(fVar52 == 0.0) &
                        (uint)(ABS(fVar131) * fVar131 *
                              ((float)0x40000000 - fVar52 * auVar40._4_4_) * auVar40._4_4_));
        fVar38 = (float)(-(uint)(fVar33 == 0.0) & 0x7f7fffee |
                        ~-(uint)(fVar33 == 0.0) &
                        (uint)(ABS(fVar134) * fVar134 *
                              ((float)0x40000000 - fVar33 * auVar40._8_4_) * auVar40._8_4_));
        auVar61._4_4_ = fVar35;
        auVar61._0_4_ = fVar35;
        auVar61._8_4_ = fVar35;
        auVar61._12_4_ = fVar35;
        auVar41._4_4_ = fVar36;
        auVar41._0_4_ = fVar36;
        auVar41._8_4_ = fVar36;
        auVar41._12_4_ = fVar36;
        auVar40 = maxps(auVar41,auVar61);
        auVar62._4_4_ = fVar38;
        auVar62._0_4_ = fVar38;
        auVar62._8_4_ = fVar38;
        auVar62._12_4_ = fVar38;
        auVar40 = maxps(auVar62,auVar40);
        fVar33 = auVar40._0_4_;
        auVar42._4_4_ = -(uint)(auVar40._4_4_ <= fVar36);
        auVar42._0_4_ = -(uint)(fVar33 <= fVar35);
        auVar42._8_4_ = -(uint)(auVar40._8_4_ <= fVar38);
        auVar42._12_4_ = 0;
        iVar23 = movmskps(0x1444950,auVar42);
        if (fVar33 < 1.0000001e-06) break;
        lVar14 = (long)(4 << (hkVector4Comparison_maskToLastIndex[iVar23] & 0x1f)) * 4;
        uVar11 = *(uint *)(&DAT_014f6b30 + lVar14) & 0xff7fffee |
                 ~*(uint *)(&DAT_014f6b30 + lVar14) & (uint)fVar35;
        uVar12 = *(uint *)(&UNK_014f6b34 + lVar14) & 0xff7fffee |
                 ~*(uint *)(&UNK_014f6b34 + lVar14) & (uint)fVar36;
        auVar43._8_4_ =
             *(uint *)(&UNK_014f6b38 + lVar14) & 0xff7fffee |
             ~*(uint *)(&UNK_014f6b38 + lVar14) & (uint)fVar38;
        auVar124._4_4_ = uVar12;
        auVar124._0_4_ = uVar12;
        auVar124._8_4_ = uVar12;
        auVar124._12_4_ = uVar12;
        auVar5._4_4_ = uVar11;
        auVar5._0_4_ = uVar11;
        auVar5._8_4_ = uVar11;
        auVar5._12_4_ = uVar11;
        auVar40 = maxps(auVar124,auVar5);
        auVar43._4_4_ = auVar43._8_4_;
        auVar43._0_4_ = auVar43._8_4_;
        auVar43._12_4_ = auVar43._8_4_;
        lVar14 = (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar23] << 4;
        auVar40 = maxps(auVar43,auVar40);
        if (fVar33 <= auVar40._0_4_ * 1.1) {
          auVar44._4_4_ = -(uint)(0.0 <= fVar131);
          auVar44._0_4_ = -(uint)(0.0 <= fVar127);
          auVar44._8_4_ = -(uint)(0.0 <= fVar134);
          auVar44._12_4_ = -(uint)(0.0 <= fVar119 + local_78._4_4_ * fVar90 + fVar119);
          uVar12 = movmskps((int)lVar14,auVar44);
          uVar11 = uVar12;
          if (((uVar12 & 1) != 0) && ((uVar12 & 2) != 0)) {
            uVar11 = uVar12 & 0xfffffffd;
            if ((fVar132 * (fStack_100 - fVar51) +
                fVar129 * (fStack_104 - fVar49) + fVar125 * (local_108 - fVar46)) *
                (fVar108 * fVar133 + fVar106 * fVar130 + fVar102 * fVar126) <=
                (fVar132 * fVar108 + fVar129 * fVar106 + fVar125 * fVar102) *
                (fVar133 * (fStack_100 - fVar51) +
                fVar130 * (fStack_104 - fVar49) + fVar126 * (local_108 - fVar46))) {
              uVar11 = uVar12 & 0xfffffffe;
            }
          }
          if ((uVar11 & 6) == 6) {
            if ((fVar50 * (fVar51 - fVar109) +
                fVar47 * (fVar49 - fVar107) + fVar39 * (fVar46 - fVar103)) *
                (fVar118 * fVar68 + fVar117 * fVar66 + fVar116 * fVar110) <=
                (fVar50 * fVar118 + fVar47 * fVar117 + fVar39 * fVar116) *
                ((fVar51 - fVar109) * fVar68 +
                (fVar49 - fVar107) * fVar66 + (fVar46 - fVar103) * fVar110)) {
              uVar11 = uVar11 & 0xfffffffd;
            }
            else {
              uVar11 = uVar11 & 0xfffffffb;
            }
          }
          if ((uVar11 & 5) == 5) {
            if ((fVar77 * (fVar109 - fStack_100) +
                fVar74 * (fVar107 - fStack_104) + fVar70 * (fVar103 - local_108)) *
                (fVar100 * fVar78 + fVar99 * fVar75 + fVar91 * fVar71) <=
                (fVar77 * fVar100 + fVar74 * fVar99 + fVar70 * fVar91) *
                ((fVar109 - fStack_100) * fVar78 +
                (fVar107 - fStack_104) * fVar75 + (fVar103 - local_108) * fVar71)) {
              uVar11 = uVar11 & 0xfffffffb;
            }
            else {
              uVar11 = uVar11 & 0xfffffffe;
            }
          }
          if ((uVar11 & 7) == 0) break;
          lVar14 = (ulong)(byte)hkVector4Comparison_maskToFirstIndex[(int)uVar11] << 4;
        }
      }
      else {
        lVar14 = 0x30;
      }
      phVar2 = phVar15 + lVar14;
      *(float *)phVar2 = fVar48;
      *(float *)(phVar2 + 4) = fVar101;
      *(float *)(phVar2 + 8) = fVar80;
      *(float *)(phVar2 + 0xc) = fVar89;
      if (iVar19 == 4) {
        uVar20 = 3;
switchD_0139df17_caseD_19:
        fVar51 = *(float *)(this + 0x20);
        fVar103 = *(float *)(this + 0x24);
        fVar107 = *(float *)(this + 0x28);
        fVar109 = *(float *)(this + 0x2c);
        auVar40 = *(undefined1 (*) [16])(this + 0x40);
        fVar33 = auVar40._0_4_;
        fVar36 = auVar40._4_4_;
        fVar46 = auVar40._8_4_;
        fVar65 = *(float *)(this + 0x30);
        fVar116 = *(float *)(this + 0x34);
        fVar117 = *(float *)(this + 0x38);
        fVar118 = *(float *)(this + 0x3c);
        fVar48 = fVar51 - fVar33;
        fVar101 = fVar103 - fVar36;
        fVar89 = fVar107 - fVar46;
        fVar35 = fVar109 - auVar40._12_4_;
        fVar47 = fVar33 - fVar65;
        fVar50 = fVar36 - fVar116;
        fVar70 = fVar46 - fVar117;
        fVar38 = auVar40._12_4_ - fVar118;
        auVar54._0_4_ = fVar47 * fVar101 - fVar48 * fVar50;
        auVar54._4_4_ = fVar50 * fVar89 - fVar101 * fVar70;
        auVar54._8_4_ = fVar70 * fVar48 - fVar89 * fVar47;
        auVar57._12_4_ = fVar38 * fVar35 - fVar35 * fVar38;
        auVar121 = *(undefined1 (*) [16])(this + 0x60);
        auVar81 = auVar121._0_12_;
        fVar35 = auVar121._0_4_;
        fVar38 = auVar121._4_4_;
        fVar49 = auVar121._8_4_;
        auVar57._0_8_ = auVar54._4_8_;
        auVar57._8_4_ = auVar54._0_4_;
        fVar39 = auVar121._12_4_ - fVar109;
        fVar80 = ((fVar65 - fVar51) * (fVar49 - fVar107) - (fVar35 - fVar51) * (fVar117 - fVar107))
                 * auVar54._8_4_;
        fVar39 = ((fVar118 - fVar109) * fVar39 - fVar39 * (fVar118 - fVar109)) * auVar57._12_4_;
        fVar47 = (fVar47 * (fVar49 - fVar117) - (fVar35 - fVar65) * fVar70) * auVar54._8_4_ +
                 (fVar70 * (fVar38 - fVar116) - (fVar49 - fVar117) * fVar50) * auVar54._4_4_ +
                 (fVar50 * (fVar35 - fVar65) - (fVar38 - fVar116) * fVar47) * auVar54._0_4_;
        fVar36 = (fVar48 * (fVar49 - fVar46) - (fVar35 - fVar33) * fVar89) * auVar54._8_4_ +
                 (fVar89 * (fVar38 - fVar36) - (fVar49 - fVar46) * fVar101) * auVar54._4_4_ +
                 (fVar101 * (fVar35 - fVar33) - (fVar38 - fVar36) * fVar48) * auVar54._0_4_;
        fVar89 = fVar80 + ((fVar117 - fVar107) * (fVar38 - fVar103) -
                          (fVar49 - fVar107) * (fVar116 - fVar103)) * auVar54._4_4_ +
                 ((fVar116 - fVar103) * (fVar35 - fVar51) - (fVar38 - fVar103) * (fVar65 - fVar51))
                 * auVar54._0_4_;
        fVar39 = fVar39 + fVar80 + fVar39;
        auVar87._4_4_ = -(uint)(fVar36 < 0.0);
        auVar87._0_4_ = -(uint)(fVar47 < 0.0);
        auVar87._8_4_ = -(uint)(fVar89 < 0.0);
        auVar87._12_4_ = -(uint)(fVar39 < 0.0);
        uVar11 = movmskps((int)phVar15,auVar87);
        fVar46 = fVar51 - fVar35;
        fVar48 = fVar103 - fVar38;
        fVar101 = fVar107 - fVar49;
        fVar33 = fVar109 - auVar121._12_4_;
        if ((uVar11 & 7) != 7) {
          *(undefined1 (*) [16])(this + 0xa0) = auVar57;
          *(float *)this = fVar47;
          *(float *)(this + 4) = fVar36;
          *(float *)(this + 8) = fVar89;
          *(float *)(this + 0xc) = fVar39;
          iVar19 = (int)*(char *)((long)&hkcdGskBase::maskToIndex + (long)(int)(uVar11 & 7));
          if (iVar19 < 0) {
            if (2 < iVar19 + 8) goto LAB_0139eba1;
            *(undefined1 (*) [16])(this + ((long)(iVar19 + 8) + 2) * 0x10) = auVar40;
            auVar40 = *(undefined1 (*) [16])(this + 0x60);
            auVar81 = auVar40._0_12_;
          }
          else {
            lVar21 = (long)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)iVar19);
            iVar23 = (int)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)(iVar19 + 2));
            phVar15 = this + ((long)iVar19 + 2) * 0x10;
            fVar33 = *(float *)phVar15;
            fVar36 = *(float *)(phVar15 + 4);
            fVar46 = *(float *)(phVar15 + 8);
            lVar17 = (lVar21 + 2) * 0x10;
            phVar15 = this + lVar17;
            lVar14 = ((long)iVar23 + 2) * 0x10;
            phVar2 = this + lVar14;
            fVar51 = *(float *)phVar2;
            fVar103 = *(float *)(phVar2 + 4);
            fVar107 = *(float *)(phVar2 + 8);
            if (0.0 <= (*(float *)(phVar15 + 8) - fVar46) * (fVar49 - fVar46) +
                       (*(float *)(phVar15 + 4) - fVar36) * (fVar38 - fVar36) +
                       (*(float *)phVar15 - fVar33) * (fVar35 - fVar33)) {
              *(undefined1 (*) [16])(this + lVar14) = auVar40;
              auVar40 = *(undefined1 (*) [16])(this + 0x60);
              auVar81 = auVar40._0_12_;
            }
            else {
              *(undefined1 (*) [16])(this + lVar17) = auVar40;
              if ((fVar49 - fVar46) * (fVar107 - fVar46) +
                  (fVar38 - fVar36) * (fVar103 - fVar36) + (fVar35 - fVar33) * (fVar51 - fVar33) <
                  0.0) {
                uVar9 = *(undefined8 *)(this + 0x38);
                uVar20 = 1;
                lVar14 = (long)iVar23;
                if (iVar23 == 2) {
                  lVar14 = lVar21;
                }
                *(undefined8 *)(this + (lVar14 + 2) * 0x10) = *(undefined8 *)(this + 0x30);
                *(undefined8 *)(this + (lVar14 + 2) * 0x10 + 8) = uVar9;
                auVar40 = *(undefined1 (*) [16])(this + 0x60);
                auVar81 = auVar40._0_12_;
                fVar46 = *(float *)(this + 0x20) - auVar40._0_4_;
                fVar48 = *(float *)(this + 0x24) - auVar40._4_4_;
                fVar101 = *(float *)(this + 0x28) - auVar40._8_4_;
                fVar33 = *(float *)(this + 0x2c) - auVar40._12_4_;
                goto LAB_0139e268;
              }
switchD_0139df17_caseD_11:
              auVar40 = *(undefined1 (*) [16])(this + 0x60);
              auVar81 = auVar40._0_12_;
            }
          }
LAB_0139e78a:
          fVar46 = *(float *)(this + 0x30);
          fVar49 = *(float *)(this + 0x34);
          fVar51 = *(float *)(this + 0x38);
          fVar103 = *(float *)(this + 0x3c);
          auVar121 = *(undefined1 (*) [16])(this + 0x20);
          fVar33 = auVar121._0_4_;
          fVar35 = auVar121._4_4_;
          fVar36 = auVar121._8_4_;
          fVar38 = auVar121._12_4_;
          fVar50 = auVar40._0_4_;
          fVar70 = auVar40._4_4_;
          fVar74 = auVar40._8_4_;
          fVar77 = auVar40._12_4_;
          fVar117 = fVar46 - fVar33;
          fVar118 = fVar49 - fVar35;
          fVar48 = fVar51 - fVar36;
          fVar101 = fVar103 - fVar38;
          fVar107 = (fVar46 - fVar50) * fVar117;
          fVar109 = (fVar49 - fVar70) * fVar118;
          fVar39 = (fVar51 - fVar74) * fVar48;
          fVar80 = fVar39 + fVar109 + fVar107;
          fVar89 = fVar39 + fVar109 + fVar107;
          fVar47 = fVar39 + fVar109 + fVar107;
          fVar39 = fVar39 + fVar109 + fVar107;
          fVar107 = (fVar33 - fVar50) * fVar117;
          fVar65 = (fVar35 - fVar70) * fVar118;
          fVar116 = (fVar36 - fVar74) * fVar48;
          fVar109 = fVar116 + fVar65 + fVar107;
          if (0.0 <= fVar80 * fVar109) {
            uVar11 = -(uint)(fVar89 <= 0.0);
            uVar12 = -(uint)(fVar47 <= 0.0);
            uVar26 = -(uint)(fVar39 <= 0.0);
            uVar20 = 1;
            auVar115._0_4_ = (uint)fVar46 & -(uint)(fVar80 <= 0.0);
            auVar115._4_4_ = (uint)fVar49 & uVar11;
            auVar115._8_4_ = (uint)fVar51 & uVar12;
            auVar115._12_4_ = (uint)fVar103 & uVar26;
            auVar64._0_4_ = ~-(uint)(fVar80 <= 0.0) & (uint)fVar33;
            auVar64._4_4_ = ~uVar11 & (uint)fVar35;
            auVar64._8_4_ = ~uVar12 & (uint)fVar36;
            auVar64._12_4_ = ~uVar26 & (uint)fVar38;
            auVar115 = auVar115 | auVar64;
            *(undefined1 (*) [16])(this + 0x20) = auVar115;
            *(float *)(this + 0xa0) = auVar115._0_4_ - fVar50;
            *(float *)(this + 0xa4) = auVar115._4_4_ - fVar70;
            *(float *)(this + 0xa8) = auVar115._8_4_ - fVar74;
            *(float *)(this + 0xac) = auVar115._12_4_ - fVar77;
          }
          else {
            uVar20 = 2;
            fVar90 = fVar117 * fVar117;
            fVar91 = fVar118 * fVar118;
            fVar99 = fVar48 * fVar48;
            fVar46 = fVar80 * (fVar33 - fVar50) - fVar109 * (fVar46 - fVar50);
            fVar35 = fVar89 * (fVar35 - fVar70) - (fVar116 + fVar65 + fVar107) * (fVar49 - fVar70);
            fVar36 = fVar47 * (fVar36 - fVar74) - (fVar116 + fVar65 + fVar107) * (fVar51 - fVar74);
            fVar38 = fVar39 * (fVar38 - fVar77) - (fVar116 + fVar65 + fVar107) * (fVar103 - fVar77);
            auVar96._0_4_ = fVar99 + fVar91 + fVar90;
            auVar96._4_4_ = fVar99 + fVar91 + fVar90;
            auVar96._8_4_ = fVar99 + fVar91 + fVar90;
            auVar96._12_4_ = fVar99 + fVar91 + fVar90;
            auVar40 = rcpps(auVar96,auVar96);
            fVar33 = fVar35 * fVar117 - fVar46 * fVar118;
            fVar35 = fVar36 * fVar118 - fVar35 * fVar48;
            fVar36 = fVar46 * fVar48 - fVar36 * fVar117;
            fVar38 = fVar38 * fVar101 - fVar38 * fVar101;
            *(float *)(this + 0xa0) = auVar40._0_4_ * (fVar36 * fVar48 - fVar33 * fVar118);
            *(float *)(this + 0xa4) = auVar40._4_4_ * (fVar33 * fVar117 - fVar35 * fVar48);
            *(float *)(this + 0xa8) = auVar40._8_4_ * (fVar35 * fVar118 - fVar36 * fVar117);
            *(float *)(this + 0xac) = auVar40._12_4_ * (fVar38 * fVar101 - fVar38 * fVar101);
          }
          goto LAB_0139e958;
        }
        fVar33 = fVar47;
        if (fVar101 * auVar54._0_4_ + fVar48 * auVar54._8_4_ + fVar46 * auVar54._4_4_ < 0.0) {
          *(float *)(this + 0x20) = fVar65;
          *(float *)(this + 0x24) = fVar116;
          *(float *)(this + 0x28) = fVar117;
          *(float *)(this + 0x2c) = fVar118;
          auVar57._0_4_ = -auVar54._4_4_;
          auVar57._4_4_ = -auVar54._8_4_;
          auVar57._8_4_ = -auVar54._0_4_;
          auVar57._12_4_ = -auVar57._12_4_;
          *(float *)(this + 0x30) = fVar51;
          *(float *)(this + 0x34) = fVar103;
          *(float *)(this + 0x38) = fVar107;
          *(float *)(this + 0x3c) = fVar109;
          fVar33 = fVar36;
          fVar36 = fVar47;
        }
LAB_0139eaa6:
        *(undefined1 (*) [16])(this + 0xa0) = auVar57;
        *(float *)this = fVar33;
        *(float *)(this + 4) = fVar36;
        *(float *)(this + 8) = fVar89;
        *(float *)(this + 0xc) = fVar39;
        goto LAB_0139e958;
      }
      uVar24 = 3;
switchD_0139df17_caseD_b:
      auVar40 = *(undefined1 (*) [16])(this + 0x80);
      fVar35 = auVar40._0_4_;
      fVar36 = auVar40._4_4_;
      fVar107 = auVar40._8_4_;
      auVar121 = *(undefined1 (*) [16])(this + 0x60);
      auVar81 = auVar121._0_12_;
      fVar38 = auVar121._0_4_;
      fVar51 = auVar121._4_4_;
      fVar109 = auVar121._8_4_;
      fVar33 = auVar121._12_4_;
      auVar82 = *(undefined1 (*) [16])(this + 0x70);
      fVar49 = auVar82._0_4_;
      fVar103 = auVar82._4_4_;
      fVar65 = auVar82._8_4_;
      fVar116 = *(float *)(this + 0x20);
      fVar117 = *(float *)(this + 0x24);
      fVar118 = *(float *)(this + 0x28);
      fVar70 = fVar35 - fVar49;
      fVar74 = fVar36 - fVar103;
      fVar77 = fVar107 - fVar65;
      fVar48 = auVar40._12_4_ - auVar82._12_4_;
      fVar80 = fVar38 - fVar35;
      fVar89 = fVar51 - fVar36;
      fVar50 = fVar109 - fVar107;
      fVar46 = fVar33 - auVar40._12_4_;
      fVar39 = auVar82._12_4_ - fVar33;
      auVar53._0_4_ = fVar70 * fVar89 - fVar80 * fVar74;
      auVar53._4_4_ = fVar74 * fVar50 - fVar89 * fVar77;
      auVar53._8_4_ = fVar77 * fVar80 - fVar50 * fVar70;
      auVar57._12_4_ = fVar48 * fVar46 - fVar46 * fVar48;
      fVar46 = fVar116 - fVar38;
      fVar48 = fVar117 - fVar51;
      fVar101 = fVar118 - fVar109;
      fVar33 = *(float *)(this + 0x2c) - fVar33;
      auVar57._0_8_ = auVar53._4_8_;
      auVar57._8_4_ = auVar53._0_4_;
      fVar47 = ((fVar49 - fVar38) * fVar101 - fVar46 * (fVar65 - fVar109)) * auVar53._8_4_;
      fVar39 = (fVar39 * fVar33 - fVar33 * fVar39) * auVar57._12_4_;
      fVar70 = (fVar70 * (fVar118 - fVar65) - (fVar116 - fVar49) * fVar77) * auVar53._8_4_ +
               (fVar77 * (fVar117 - fVar103) - (fVar118 - fVar65) * fVar74) * auVar53._4_4_ +
               (fVar74 * (fVar116 - fVar49) - (fVar117 - fVar103) * fVar70) * auVar53._0_4_;
      fVar36 = (fVar80 * (fVar118 - fVar107) - (fVar116 - fVar35) * fVar50) * auVar53._8_4_ +
               (fVar50 * (fVar117 - fVar36) - (fVar118 - fVar107) * fVar89) * auVar53._4_4_ +
               (fVar89 * (fVar116 - fVar35) - (fVar117 - fVar36) * fVar80) * auVar53._0_4_;
      fVar89 = fVar47 + ((fVar65 - fVar109) * fVar48 - fVar101 * (fVar103 - fVar51)) * auVar53._4_4_
               + ((fVar103 - fVar51) * fVar46 - fVar48 * (fVar49 - fVar38)) * auVar53._0_4_;
      fVar39 = fVar39 + fVar47 + fVar39;
      auVar92._4_4_ = -(uint)(fVar36 < 0.0);
      auVar92._0_4_ = -(uint)(fVar70 < 0.0);
      auVar92._8_4_ = -(uint)(fVar89 < 0.0);
      auVar92._12_4_ = -(uint)(fVar39 < 0.0);
      uVar11 = movmskps((int)phVar15,auVar92);
      if ((uVar11 & 7) == 7) {
        fVar33 = fVar70;
        if (fVar101 * auVar53._0_4_ + fVar48 * auVar53._8_4_ + fVar46 * auVar53._4_4_ < 0.0) {
          *(undefined1 (*) [16])(this + 0x70) = auVar121;
          auVar57._0_4_ = -auVar53._4_4_;
          auVar57._4_4_ = -auVar53._8_4_;
          auVar57._8_4_ = -auVar53._0_4_;
          auVar57._12_4_ = -auVar57._12_4_;
          *(undefined1 (*) [16])(this + 0x60) = auVar82;
          auVar81 = auVar82._0_12_;
          fVar33 = fVar36;
          fVar36 = fVar70;
        }
        goto LAB_0139eaa6;
      }
      *(undefined1 (*) [16])(this + 0xa0) = auVar57;
      *(float *)this = fVar70;
      *(float *)(this + 4) = fVar36;
      *(float *)(this + 8) = fVar89;
      *(float *)(this + 0xc) = fVar39;
      iVar19 = (int)*(char *)((long)&hkcdGskBase::maskToIndex + (long)(int)(uVar11 & 7));
      if (-1 < iVar19) {
        lVar21 = (long)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)iVar19);
        iVar23 = (int)*(char *)((long)&hkcdGskBase::vertexToEdgeLut + (long)(iVar19 + 2));
        phVar15 = this + ((long)iVar19 + 6) * 0x10;
        fVar33 = *(float *)phVar15;
        fVar35 = *(float *)(phVar15 + 4);
        fVar36 = *(float *)(phVar15 + 8);
        lVar17 = (lVar21 + 6) * 0x10;
        phVar15 = this + lVar17;
        lVar14 = ((long)iVar23 + 6) * 0x10;
        phVar2 = this + lVar14;
        fVar38 = *(float *)phVar2;
        fVar46 = *(float *)(phVar2 + 4);
        fVar49 = *(float *)(phVar2 + 8);
        if (0.0 <= (*(float *)(phVar15 + 8) - fVar36) * (fVar118 - fVar36) +
                   (*(float *)(phVar15 + 4) - fVar35) * (fVar117 - fVar35) +
                   (*(float *)phVar15 - fVar33) * (fVar116 - fVar33)) {
          *(undefined1 (*) [16])(this + lVar14) = auVar40;
          fVar33 = *(float *)(this + 0x20);
          fVar35 = *(float *)(this + 0x24);
          fVar36 = *(float *)(this + 0x28);
          fVar38 = *(float *)(this + 0x2c);
        }
        else {
          *(undefined1 (*) [16])(this + lVar17) = auVar40;
          if ((fVar49 - fVar36) * (fVar118 - fVar36) +
              (fVar46 - fVar35) * (fVar117 - fVar35) + (fVar38 - fVar33) * (fVar116 - fVar33) < 0.0)
          {
            uVar9 = *(undefined8 *)(this + 0x78);
            uVar24 = 1;
            lVar14 = (long)iVar23;
            if (iVar23 == 2) {
              lVar14 = lVar21;
            }
            *(undefined8 *)(this + (lVar14 + 6) * 0x10) = *(undefined8 *)(this + 0x70);
            *(undefined8 *)(this + (lVar14 + 6) * 0x10 + 8) = uVar9;
            auVar40 = *(undefined1 (*) [16])(this + 0x60);
            auVar81 = auVar40._0_12_;
            fVar46 = *(float *)(this + 0x20) - auVar40._0_4_;
            fVar48 = *(float *)(this + 0x24) - auVar40._4_4_;
            fVar101 = *(float *)(this + 0x28) - auVar40._8_4_;
            fVar33 = *(float *)(this + 0x2c) - auVar40._12_4_;
            goto LAB_0139e268;
          }
switchD_0139df17_caseD_a:
          fVar33 = *(float *)(this + 0x20);
          fVar35 = *(float *)(this + 0x24);
          fVar36 = *(float *)(this + 0x28);
          fVar38 = *(float *)(this + 0x2c);
        }
LAB_0139e874:
        fVar107 = *(float *)(this + 0x70);
        fVar109 = *(float *)(this + 0x74);
        fVar65 = *(float *)(this + 0x78);
        fVar116 = *(float *)(this + 0x7c);
        auVar40 = *(undefined1 (*) [16])(this + 0x60);
        auVar81 = auVar40._0_12_;
        fVar46 = auVar40._0_4_;
        fVar49 = auVar40._4_4_;
        fVar51 = auVar40._8_4_;
        fVar103 = auVar40._12_4_;
        fVar80 = fVar107 - fVar46;
        fVar89 = fVar109 - fVar49;
        fVar39 = fVar65 - fVar51;
        fVar47 = fVar116 - fVar103;
        fVar118 = (fVar107 - fVar33) * fVar80;
        fVar70 = (fVar109 - fVar35) * fVar89;
        fVar77 = (fVar65 - fVar36) * fVar39;
        fVar117 = (fVar46 - fVar33) * fVar80;
        fVar48 = (fVar49 - fVar35) * fVar89;
        fVar101 = (fVar51 - fVar36) * fVar39;
        fVar50 = fVar77 + fVar70 + fVar118;
        fVar74 = fVar77 + fVar70 + fVar118;
        fVar90 = fVar77 + fVar70 + fVar118;
        fVar77 = fVar77 + fVar70 + fVar118;
        fVar118 = fVar101 + fVar48 + fVar117;
        if (0.0 <= fVar50 * fVar118) {
          uVar11 = -(uint)(fVar74 <= 0.0);
          uVar12 = -(uint)(fVar90 <= 0.0);
          uVar26 = -(uint)(fVar77 <= 0.0);
          uVar24 = 1;
          auVar63._0_4_ = ~-(uint)(fVar50 <= 0.0) & (uint)fVar46;
          auVar63._4_4_ = ~uVar11 & (uint)fVar49;
          auVar63._8_4_ = ~uVar12 & (uint)fVar51;
          auVar63._12_4_ = ~uVar26 & (uint)fVar103;
          auVar45._0_4_ = -(uint)(fVar50 <= 0.0) & (uint)fVar107;
          auVar45._4_4_ = uVar11 & (uint)fVar109;
          auVar45._8_4_ = uVar12 & (uint)fVar65;
          auVar45._12_4_ = uVar26 & (uint)fVar116;
          auVar45 = auVar45 | auVar63;
          auVar81 = auVar45._0_12_;
          *(undefined1 (*) [16])(this + 0x60) = auVar45;
          *(float *)(this + 0xa0) = fVar33 - auVar45._0_4_;
          *(float *)(this + 0xa4) = fVar35 - auVar45._4_4_;
          *(float *)(this + 0xa8) = fVar36 - auVar45._8_4_;
          *(float *)(this + 0xac) = fVar38 - auVar45._12_4_;
        }
        else {
          uVar24 = 2;
          fVar70 = fVar80 * fVar80;
          fVar91 = fVar89 * fVar89;
          fVar99 = fVar39 * fVar39;
          fVar46 = fVar50 * (fVar46 - fVar33) - fVar118 * (fVar107 - fVar33);
          fVar35 = fVar74 * (fVar49 - fVar35) - (fVar101 + fVar48 + fVar117) * (fVar109 - fVar35);
          fVar36 = fVar90 * (fVar51 - fVar36) - (fVar101 + fVar48 + fVar117) * (fVar65 - fVar36);
          fVar38 = fVar77 * (fVar103 - fVar38) - (fVar101 + fVar48 + fVar117) * (fVar116 - fVar38);
          auVar97._0_4_ = fVar99 + fVar91 + fVar70;
          auVar97._4_4_ = fVar99 + fVar91 + fVar70;
          auVar97._8_4_ = fVar99 + fVar91 + fVar70;
          auVar97._12_4_ = fVar99 + fVar91 + fVar70;
          auVar40 = rcpps(auVar97,auVar97);
          fVar33 = fVar35 * fVar80 - fVar46 * fVar89;
          fVar35 = fVar36 * fVar89 - fVar35 * fVar39;
          fVar36 = fVar46 * fVar39 - fVar36 * fVar80;
          fVar38 = fVar38 * fVar47 - fVar38 * fVar47;
          *(float *)(this + 0xa0) = auVar40._0_4_ * (fVar33 * fVar89 - fVar36 * fVar39);
          *(float *)(this + 0xa4) = auVar40._4_4_ * (fVar35 * fVar39 - fVar33 * fVar80);
          *(float *)(this + 0xa8) = auVar40._8_4_ * (fVar36 * fVar80 - fVar35 * fVar89);
          *(float *)(this + 0xac) = auVar40._12_4_ * (fVar38 * fVar47 - fVar38 * fVar47);
        }
        goto LAB_0139e958;
      }
      if (iVar19 + 8 < 3) {
        *(undefined1 (*) [16])(this + ((long)(iVar19 + 8) + 6) * 0x10) = auVar40;
        fVar33 = *(float *)(this + 0x20);
        fVar35 = *(float *)(this + 0x24);
        fVar36 = *(float *)(this + 0x28);
        fVar38 = *(float *)(this + 0x2c);
        goto LAB_0139e874;
      }
LAB_0139eba1:
      uVar24 = 1;
      uVar20 = 1;
LAB_0139e268:
      *(float *)(this + 0xa0) = fVar46;
      *(float *)(this + 0xa4) = fVar48;
      *(float *)(this + 0xa8) = fVar101;
      *(float *)(this + 0xac) = fVar33;
LAB_0139e958:
      fVar33 = *(float *)(this + 0xac);
      *(uint *)(this + 0x10) = uVar24;
      fVar103 = -*(float *)(this + 0xa0);
      fVar107 = -*(float *)(this + 0xa4);
      fVar109 = -*(float *)(this + 0xa8);
      fVar35 = fVar103 * fVar103;
      fVar36 = fVar107 * fVar107;
      fVar38 = fVar109 * fVar109;
      *(float *)(this + 0xa0) = fVar103;
      *(float *)(this + 0xa4) = fVar107;
      *(float *)(this + 0xa8) = fVar109;
      *(float *)(this + 0xac) = -fVar33;
      auVar88._4_4_ = fVar35;
      auVar88._0_4_ = fVar35;
      auVar88._8_4_ = fVar35;
      auVar88._12_4_ = fVar35;
      auVar58._0_4_ = fVar38 + fVar36 + fVar35;
      auVar58._4_4_ = fVar38 + fVar36 + fVar35;
      auVar58._8_4_ = fVar38 + fVar36 + fVar35;
      auVar58._12_4_ = fVar38 + fVar36 + fVar35;
      auVar40 = rsqrtps(auVar88,auVar58);
      fVar35 = auVar40._0_4_;
      fVar36 = auVar40._4_4_;
      fVar49 = auVar40._8_4_;
      fVar51 = auVar40._12_4_;
      iVar19 = 0;
      fVar38 = (float)(~-(uint)(auVar58._0_4_ <= 0.0) &
                      (uint)(fVar35 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar58._0_4_ * fVar35 * fVar35))) * fVar103;
      fVar46 = (float)(~-(uint)(auVar58._4_4_ <= 0.0) &
                      (uint)(fVar36 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar58._4_4_ * fVar36 * fVar36))) * fVar107;
      fVar49 = (float)(~-(uint)(auVar58._8_4_ <= 0.0) &
                      (uint)(fVar49 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar58._8_4_ * fVar49 * fVar49))) * fVar109;
      fVar51 = (float)(~-(uint)(auVar58._12_4_ <= 0.0) &
                      (uint)(fVar51 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar58._12_4_ * fVar51 * fVar51))) * -fVar33;
      do {
        lVar14 = (long)iVar19;
        iVar19 = iVar19 + 1;
        phVar15 = this + (lVar14 + 2) * 0x10;
        fVar33 = (auVar81._0_4_ - *(float *)phVar15) * fVar38;
        fVar35 = (auVar81._4_4_ - *(float *)(phVar15 + 4)) * fVar46;
        fVar36 = (auVar81._8_4_ - *(float *)(phVar15 + 8)) * fVar49;
        auVar59._0_8_ =
             CONCAT44(fVar36 + fVar35 + fVar33,fVar36 + fVar35 + fVar33) & 0x7fffffff7fffffff;
        auVar59._8_4_ = ABS(fVar36 + fVar35 + fVar33);
        auVar59._12_4_ = ABS(fVar36 + fVar35 + fVar33);
        auVar135 = minps(auVar135,auVar59);
      } while (iVar19 != (int)uVar20);
      local_178._0_4_ = (float)local_178._0_4_ + (float)local_178._0_4_;
      local_178._4_4_ = (float)local_178._4_4_ + (float)local_178._4_4_;
      fStack_170 = fStack_170 + fStack_170;
      fStack_16c = fStack_16c + fStack_16c;
    } while (((float)local_178._0_4_ <=
              (fVar109 - fVar32) * (fVar109 - fVar32) +
              (fVar107 - fVar30) * (fVar107 - fVar30) + (fVar103 - fVar29) * (fVar103 - fVar29)) ||
            (local_144 = local_144 + 1, local_144 < 3));
switchD_0139df17_caseD_d:
    if (((float)local_168._0_4_ < *(float *)param_6) &&
       (((float)0x40400000 - fVar28 * fVar37 * fVar37) * fVar37 * (float)0x3f000000 *
        (float)0x34000000 <= (float)0x3f800000 - (float)local_168._0_4_)) {
      *(undefined1 (*) [8])param_6 = local_168;
      *(undefined8 *)(param_6 + 8) = uStack_160;
      *(undefined1 (*) [8])param_7 = local_118;
      *(undefined8 *)(param_7 + 8) = uStack_110;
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
code_r0x0139e599:
  if ((uVar11 & 1) == 0) {
    if ((uVar11 & 2) != 0) {
      uVar20 = 1;
    }
  }
  else {
    uVar20 = 1;
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x38);
  }
  if ((uVar11 & 4) == 0) {
    if ((uVar11 & 8) != 0) {
      uVar24 = 1;
    }
  }
  else {
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x78);
    uVar24 = 1;
  }
  goto LAB_0139ddc7;
}

