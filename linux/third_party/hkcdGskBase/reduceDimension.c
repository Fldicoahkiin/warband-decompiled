// hkcdGskBase::reduceDimension(hkPadSpu<int>&, hkPadSpu<int>&, hkVector4f&, bool)  Linux 0x139a170

/* hkcdGskBase::reduceDimension(hkPadSpu<int>&, hkPadSpu<int>&, hkVector4f&, bool) */

undefined8 __thiscall
hkcdGskBase::reduceDimension
          (hkcdGskBase *this,hkPadSpu *param_1,hkPadSpu *param_2,hkVector4f *param_3,bool param_4)

{
  hkcdGskBase *phVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  hkcdGskBase *phVar13;
  int iVar14;
  long lVar15;
  hkVector4f *phVar16;
  long lVar17;
  hkVector4f *phVar18;
  long lVar19;
  hkVector4f *phVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar31;
  undefined1 auVar25 [12];
  float fVar34;
  undefined1 auVar26 [16];
  float fVar32;
  float fVar35;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar33;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar39 [12];
  undefined1 auVar40 [12];
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar48;
  float fVar49;
  float fVar56;
  float fVar58;
  float fVar59;
  float fVar61;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar57;
  float fVar60;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar62;
  float fVar63;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar70;
  float fVar71;
  float fVar76;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar89;
  float fVar90;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined8 uVar91;
  undefined1 auVar92 [12];
  undefined1 auVar93 [12];
  float fVar98;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  
  uVar10 = *(uint *)param_2;
  phVar16 = param_3;
LAB_0139a199:
  uVar10 = *(int *)param_1 << 3 | uVar10;
  uVar11 = uVar10 - 9;
  if (0x18 < uVar11) {
switchD_0139a1c7_caseD_d:
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444b80) is written */
    return 1;
  }
  phVar13 = (hkcdGskBase *)
            ((long)&switchD_0139a1c7::switchdataD_014f6a7c +
            (long)(int)(&switchD_0139a1c7::switchdataD_014f6a7c)[uVar11]);
  uVar12 = SUB84(phVar13,0);
  switch(uVar10) {
  case 9:
    goto switchD_0139a1c7_caseD_9;
  case 10:
    goto switchD_0139a1c7_caseD_a;
  case 0xb:
    goto switchD_0139a1c7_caseD_b;
  case 0xc:
    phVar13 = this + 0x60;
    fVar57 = *(float *)(this + 0x20);
    fVar60 = *(float *)(this + 0x24);
    fVar58 = *(float *)(this + 0x28);
    fVar61 = *(float *)(this + 0x2c);
    fVar63 = (float)0x3f800000;
    fVar67 = (float)0x3f800000;
    fVar69 = (float)0x3f800000;
    fVar38 = (float)0x3f800000;
    break;
  default:
    goto switchD_0139a1c7_caseD_d;
  case 0x11:
    goto switchD_0139a1c7_caseD_11;
  case 0x12:
    goto switchD_0139a1c7_caseD_12;
  case 0x13:
    phVar20 = (hkVector4f *)(this + 0x20);
    phVar18 = (hkVector4f *)(this + 0x60);
    goto LAB_0139add0;
  case 0x19:
    goto switchD_0139a1c7_caseD_19;
  case 0x1a:
    phVar20 = (hkVector4f *)(this + 0x60);
    phVar18 = (hkVector4f *)(this + 0x20);
LAB_0139add0:
    phVar16 = (hkVector4f *)(ulong)(*(int *)(this + 0x10) == 2);
    iVar14 = _processEdgeTriangle(this,phVar20,phVar18,(uint)(*(int *)(this + 0x10) == 2),param_3);
    if (iVar14 == 1) {
      return 1;
    }
    if (iVar14 != 2) {
      if (iVar14 == 0) {
        if (*(int *)param_1 == 2) {
          *(undefined4 *)param_1 = 1;
        }
        else {
          *(undefined4 *)param_2 = 1;
        }
      }
      goto LAB_0139a3ce;
    }
    *(undefined4 *)param_1 = 2;
    *(undefined4 *)param_2 = 2;
    uVar12 = 2;
switchD_0139a1c7_caseD_12:
    fVar57 = *(float *)(this + 0x30);
    fVar60 = *(float *)(this + 0x34);
    fVar58 = *(float *)(this + 0x38);
    fVar61 = *(float *)(this + 0x70);
    fVar63 = *(float *)(this + 0x74);
    fVar67 = *(float *)(this + 0x78);
    fVar69 = *(float *)(this + 0x20);
    fVar38 = *(float *)(this + 0x24);
    fVar8 = *(float *)(this + 0x28);
    fVar9 = *(float *)(this + 0x2c);
    fVar76 = *(float *)(this + 0x60);
    fVar35 = *(float *)(this + 100);
    fVar71 = *(float *)(this + 0x68);
    fVar45 = fVar57 - fVar69;
    fVar46 = fVar60 - fVar38;
    fVar47 = fVar58 - fVar8;
    fVar62 = *(float *)(this + 0x3c) - fVar9;
    auVar72._0_4_ = fVar61 - fVar76;
    auVar72._4_4_ = fVar63 - fVar35;
    auVar72._8_4_ = fVar67 - fVar71;
    auVar72._12_4_ = *(float *)(this + 0x7c) - *(float *)(this + 0x6c);
    auVar25._0_4_ = fVar45 * auVar72._4_4_ - auVar72._0_4_ * fVar46;
    auVar25._4_4_ = fVar46 * auVar72._8_4_ - auVar72._4_4_ * fVar47;
    auVar25._8_4_ = fVar47 * auVar72._0_4_ - auVar72._8_4_ * fVar45;
    auVar96._12_4_ = fVar62 * auVar72._12_4_ - auVar72._12_4_ * fVar62;
    auVar96._0_8_ = auVar25._4_8_;
    auVar96._8_4_ = auVar25._0_4_;
    *(undefined1 (*) [16])param_3 = auVar96;
    fVar32 = auVar72._4_4_ * auVar25._4_4_ - auVar25._8_4_ * auVar72._0_4_;
    fVar34 = auVar72._8_4_ * auVar25._8_4_ - auVar25._0_4_ * auVar72._4_4_;
    fVar36 = auVar72._0_4_ * auVar25._0_4_ - auVar25._4_4_ * auVar72._8_4_;
    fVar68 = fVar69 - fVar76;
    fVar70 = fVar38 - fVar35;
    fVar77 = fVar8 - fVar71;
    fVar48 = fVar46 * auVar25._4_4_ - fVar45 * auVar25._8_4_;
    fVar24 = fVar47 * auVar25._8_4_ - fVar46 * auVar25._0_4_;
    fVar31 = fVar45 * auVar25._0_4_ - fVar47 * auVar25._4_4_;
    fVar66 = (fVar76 - fVar57) * fVar34;
    fVar60 = (fVar35 - fVar60) * fVar36;
    fVar34 = fVar68 * fVar34;
    fVar36 = fVar70 * fVar36;
    auVar87._4_4_ = fVar36;
    auVar87._0_4_ = fVar34;
    auVar87._8_4_ = fVar36;
    auVar87._12_4_ = fVar60;
    auVar86._8_8_ = auVar87._8_8_;
    auVar86._4_4_ = fVar66;
    auVar86._0_4_ = fVar34;
    fVar57 = fVar34 + fVar36 + fVar77 * fVar32;
    fVar60 = fVar66 + fVar60 + (fVar71 - fVar58) * fVar32;
    auVar88._4_4_ = -(uint)(0.0 < fVar60);
    auVar88._0_4_ = -(uint)(0.0 < fVar57);
    auVar88._8_4_ = -(uint)(0.0 < fVar68 * fVar24 + fVar70 * fVar31 + fVar77 * fVar48);
    auVar88._12_4_ =
         -(uint)(0.0 < (fVar61 - fVar69) * fVar24 + (fVar63 - fVar38) * fVar31 +
                       (fVar67 - fVar8) * fVar48);
    iVar14 = movmskps(uVar12,auVar88);
    if (iVar14 == 0xf) {
      fVar68 = fVar68 * auVar25._4_4_;
      fVar70 = fVar70 * auVar25._8_4_;
      fVar77 = fVar77 * auVar25._0_4_;
      auVar55._0_4_ = fVar60 + fVar57;
      auVar55._4_4_ = fVar60 + fVar57;
      auVar55._8_4_ = fVar60 + fVar57;
      auVar55._12_4_ = fVar60 + fVar57;
      auVar88 = rcpps(auVar72,auVar55);
      *(uint *)param_3 = (uint)auVar25._4_4_ ^ (uint)(fVar77 + fVar70 + fVar68) & 0x80000000;
      *(uint *)(param_3 + 4) = (uint)auVar25._8_4_ ^ (uint)(fVar77 + fVar70 + fVar68) & 0x80000000;
      *(uint *)(param_3 + 8) = (uint)auVar25._0_4_ ^ (uint)(fVar77 + fVar70 + fVar68) & 0x80000000;
      *(uint *)(param_3 + 0xc) =
           (uint)auVar96._12_4_ ^ (uint)(fVar77 + fVar70 + fVar68) & 0x80000000;
      *(float *)(this + 0xb0) =
           ((float)0x40000000 - auVar55._0_4_ * auVar88._0_4_) * auVar88._0_4_ * fVar57 * fVar45 +
           fVar69;
      *(float *)(this + 0xb4) =
           ((float)0x40000000 - auVar55._4_4_ * auVar88._4_4_) * auVar88._4_4_ * fVar57 * fVar46 +
           fVar38;
      *(float *)(this + 0xb8) =
           ((float)0x40000000 - auVar55._8_4_ * auVar88._8_4_) * auVar88._8_4_ * fVar57 * fVar47 +
           fVar8;
      *(float *)(this + 0xbc) =
           ((float)0x40000000 - auVar55._12_4_ * auVar88._12_4_) * auVar88._12_4_ * fVar57 * fVar62
           + fVar9;
      goto LAB_0139a3ce;
    }
    if (iVar14 == 0xb) {
LAB_0139af98:
      *(undefined4 *)param_2 = 1;
      goto switchD_0139a1c7_caseD_11;
    }
    if (0xb < iVar14) {
      if (iVar14 == 0xd) {
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x30);
        *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x38);
      }
      else if (iVar14 != 0xe) goto LAB_0139b005;
      *(undefined4 *)param_1 = 1;
      goto switchD_0139a1c7_caseD_a;
    }
    if (iVar14 == 7) {
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x70);
      *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x78);
      goto LAB_0139af98;
    }
LAB_0139b005:
    fVar57 = fVar45 * auVar72._0_4_;
    fVar60 = fVar46 * auVar72._4_4_;
    fVar32 = fVar47 * auVar72._8_4_;
    fVar24 = fVar32 + fVar60 + fVar57;
    fVar31 = fVar32 + fVar60 + fVar57;
    fVar34 = fVar32 + fVar60 + fVar57;
    fVar32 = fVar32 + fVar60 + fVar57;
    fVar57 = fVar45 * (fVar76 - fVar69);
    fVar60 = fVar46 * (fVar35 - fVar38);
    fVar58 = fVar47 * (fVar71 - fVar8);
    fVar61 = (fVar76 - fVar69) * auVar72._0_4_;
    fVar35 = (fVar35 - fVar38) * auVar72._4_4_;
    fVar49 = (fVar71 - fVar8) * auVar72._8_4_;
    fVar63 = auVar72._0_4_ * auVar72._0_4_;
    fVar67 = auVar72._4_4_ * auVar72._4_4_;
    fVar76 = auVar72._8_4_ * auVar72._8_4_;
    fVar79 = fVar58 + fVar60 + fVar57;
    fVar80 = fVar58 + fVar60 + fVar57;
    fVar33 = fVar58 + fVar60 + fVar57;
    fVar58 = fVar58 + fVar60 + fVar57;
    fVar82 = fVar49 + fVar35 + fVar61;
    fVar37 = fVar49 + fVar35 + fVar61;
    fVar56 = fVar49 + fVar35 + fVar61;
    fVar49 = fVar49 + fVar35 + fVar61;
    fVar57 = fVar45 * fVar45;
    fVar60 = fVar46 * fVar46;
    fVar61 = fVar47 * fVar47;
    fVar35 = fVar61 + fVar60 + fVar57;
    fVar71 = fVar61 + fVar60 + fVar57;
    fVar48 = fVar61 + fVar60 + fVar57;
    fVar61 = fVar61 + fVar60 + fVar57;
    auVar73._0_4_ = fVar76 + fVar67 + fVar63;
    auVar73._4_4_ = fVar76 + fVar67 + fVar63;
    auVar73._8_4_ = fVar76 + fVar67 + fVar63;
    auVar73._12_4_ = fVar76 + fVar67 + fVar63;
    auVar29._0_4_ = fVar35 * auVar73._0_4_ - fVar24 * fVar24;
    auVar29._4_4_ = fVar71 * auVar73._4_4_ - fVar31 * fVar31;
    auVar29._8_4_ = fVar48 * auVar73._8_4_ - fVar34 * fVar34;
    auVar29._12_4_ = fVar61 * auVar73._12_4_ - fVar32 * fVar32;
    auVar96 = maxps(auVar29,(undefined1  [16])g_vectorfConstants._560_16_);
    auVar88 = rcpps(auVar86,auVar96);
    fVar57 = auVar96._0_4_;
    fVar60 = auVar96._4_4_;
    fVar63 = auVar96._8_4_;
    fVar67 = auVar96._12_4_;
    auVar99._0_4_ = (float)0x40000000 - fVar57 * auVar88._0_4_;
    auVar99._4_4_ = (float)0x40000000 - fVar60 * auVar88._4_4_;
    auVar99._8_4_ = (float)0x40000000 - fVar63 * auVar88._8_4_;
    auVar99._12_4_ = (float)0x40000000 - fVar67 * auVar88._12_4_;
    auVar96 = rcpps(auVar99,auVar73);
    fVar59 = ((float)0x40000000 - auVar73._0_4_ * auVar96._0_4_) * auVar96._0_4_;
    fVar81 = ((float)0x40000000 - auVar73._4_4_ * auVar96._4_4_) * auVar96._4_4_;
    fVar83 = ((float)0x40000000 - auVar73._8_4_ * auVar96._8_4_) * auVar96._8_4_;
    fVar84 = ((float)0x40000000 - auVar73._12_4_ * auVar96._12_4_) * auVar96._12_4_;
    auVar3._4_4_ = fVar71;
    auVar3._0_4_ = fVar35;
    auVar3._8_4_ = fVar48;
    auVar3._12_4_ = fVar61;
    auVar96 = rcpps(auVar96,auVar3);
    fVar76 = ((float)0x40000000 - fVar35 * auVar96._0_4_) * auVar96._0_4_;
    fVar35 = ((float)0x40000000 - fVar71 * auVar96._4_4_) * auVar96._4_4_;
    fVar71 = ((float)0x40000000 - fVar48 * auVar96._8_4_) * auVar96._8_4_;
    fVar48 = ((float)0x40000000 - fVar61 * auVar96._12_4_) * auVar96._12_4_;
    fVar61 = auVar73._0_4_ * fVar79 - fVar82 * fVar24;
    fVar36 = auVar73._4_4_ * fVar80 - fVar37 * fVar31;
    fVar66 = auVar73._8_4_ * fVar33 - fVar56 * fVar34;
    fVar78 = auVar73._12_4_ * fVar58 - fVar49 * fVar32;
    uVar10 = -(uint)(fVar61 < fVar57);
    uVar11 = -(uint)(fVar36 < fVar60);
    uVar22 = -(uint)(fVar66 < fVar63);
    uVar23 = -(uint)(fVar78 < fVar67);
    auVar74._0_4_ = (uint)fVar61 & uVar10;
    auVar74._4_4_ = (uint)fVar36 & uVar11;
    auVar74._8_4_ = (uint)fVar66 & uVar22;
    auVar74._12_4_ = (uint)fVar78 & uVar23;
    auVar100._0_4_ = ~uVar10 & (uint)fVar57;
    auVar100._4_4_ = ~uVar11 & (uint)fVar60;
    auVar100._8_4_ = ~uVar22 & (uint)fVar63;
    auVar100._12_4_ = ~uVar23 & (uint)fVar67;
    auVar96 = maxps(auVar74 | auVar100,(undefined1  [16])g_vectorfConstants._32_16_);
    uVar10 = -(uint)(fVar57 <= g_vectorfConstants._560_4_);
    uVar11 = -(uint)(fVar60 <= g_vectorfConstants._564_4_);
    uVar22 = -(uint)(fVar63 <= g_vectorfConstants._568_4_);
    uVar23 = -(uint)(fVar67 <= g_vectorfConstants._572_4_);
    fVar57 = (float)(uVar10 & 0x3f800000 |
                    ~uVar10 & (uint)(auVar96._0_4_ * auVar99._0_4_ * auVar88._0_4_)) *
             fVar59 * fVar24 - fVar82 * fVar59;
    fVar60 = (float)(uVar11 & 0x3f800000 |
                    ~uVar11 & (uint)(auVar96._4_4_ * auVar99._4_4_ * auVar88._4_4_)) *
             fVar81 * fVar31 - fVar37 * fVar81;
    fVar61 = (float)(uVar22 & 0x3f800000 |
                    ~uVar22 & (uint)(auVar96._8_4_ * auVar99._8_4_ * auVar88._8_4_)) *
             fVar83 * fVar34 - fVar56 * fVar83;
    fVar63 = (float)(uVar23 & 0x3f800000 |
                    ~uVar23 & (uint)(auVar96._12_4_ * auVar99._12_4_ * auVar88._12_4_)) *
             fVar84 * fVar32 - fVar49 * fVar84;
    uVar10 = -(uint)(fVar57 < (float)0x3f800000);
    uVar11 = -(uint)(fVar60 < (float)0x3f800000);
    uVar22 = -(uint)(fVar61 < (float)0x3f800000);
    uVar23 = -(uint)(fVar63 < (float)0x3f800000);
    auVar30._0_4_ = (uint)fVar57 & uVar10;
    auVar30._4_4_ = (uint)fVar60 & uVar11;
    auVar30._8_4_ = (uint)fVar61 & uVar22;
    auVar30._12_4_ = (uint)fVar63 & uVar23;
    auVar5._8_4_ = ~uVar22 & 0x3f800000;
    auVar5._0_8_ = CONCAT44(~uVar11,~uVar10) & 0x3f8000003f800000;
    auVar5._12_4_ = ~uVar23 & 0x3f800000;
    auVar96 = maxps(auVar30 | auVar5,ZEXT816(0));
    fVar57 = auVar96._0_4_;
    fVar60 = fVar24 * fVar76 * fVar57 + fVar79 * fVar76;
    fVar61 = fVar31 * fVar35 * auVar96._4_4_ + fVar80 * fVar35;
    fVar63 = fVar34 * fVar71 * auVar96._8_4_ + fVar33 * fVar71;
    fVar58 = fVar32 * fVar48 * auVar96._12_4_ + fVar58 * fVar48;
    uVar10 = -(uint)(fVar60 < (float)0x3f800000);
    uVar11 = -(uint)(fVar61 < (float)0x3f800000);
    uVar22 = -(uint)(fVar63 < (float)0x3f800000);
    uVar23 = -(uint)(fVar58 < (float)0x3f800000);
    auVar53._0_4_ = uVar10 & (uint)fVar60;
    auVar53._4_4_ = uVar11 & (uint)fVar61;
    auVar53._8_4_ = uVar22 & (uint)fVar63;
    auVar53._12_4_ = uVar23 & (uint)fVar58;
    auVar75._0_8_ = CONCAT44(~uVar11,~uVar10) & 0x3f8000003f800000;
    auVar75._8_4_ = ~uVar22 & 0x3f800000;
    auVar75._12_4_ = ~uVar23 & 0x3f800000;
    auVar96 = maxps(auVar53 | auVar75,ZEXT816(0));
    fVar60 = auVar96._0_4_;
    auVar54._4_4_ = -(uint)(fVar60 == (float)0);
    auVar54._0_4_ = -(uint)(fVar60 == (float)0x3f800000);
    auVar54._8_4_ = -(uint)(fVar57 == (float)0x3f800000);
    auVar54._12_4_ = -(uint)(fVar57 == (float)0);
    uVar10 = movmskps(0x1444950,auVar54);
    *(float *)(this + 0xb0) = fVar45 * fVar60 + fVar69;
    *(float *)(this + 0xb4) = fVar46 * auVar96._4_4_ + fVar38;
    *(float *)(this + 0xb8) = fVar47 * auVar96._8_4_ + fVar8;
    *(float *)(this + 0xbc) = fVar62 * auVar96._12_4_ + fVar9;
    if (uVar10 == 0) {
      fVar68 = fVar68 * *(float *)param_3;
      fVar70 = fVar70 * *(float *)(param_3 + 4);
      fVar77 = fVar77 * *(float *)(param_3 + 8);
      *(uint *)param_3 = (uint)(fVar77 + fVar70 + fVar68) & 0x80000000 ^ (uint)*(float *)param_3;
      *(uint *)(param_3 + 4) =
           (uint)(fVar77 + fVar70 + fVar68) & 0x80000000 ^ (uint)*(float *)(param_3 + 4);
      *(uint *)(param_3 + 8) =
           (uint)(fVar77 + fVar70 + fVar68) & 0x80000000 ^ (uint)*(float *)(param_3 + 8);
      *(uint *)(param_3 + 0xc) =
           (uint)(fVar77 + fVar70 + fVar68) & 0x80000000 ^ *(uint *)(param_3 + 0xc);
      goto LAB_0139a3ce;
    }
    if ((uVar10 & 1) == 0) {
      if ((uVar10 & 2) != 0) {
        *(undefined4 *)param_1 = 1;
      }
    }
    else {
      *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x30);
      *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x38);
      *(undefined4 *)param_1 = 1;
    }
    if ((uVar10 & 4) == 0) {
      if ((uVar10 & 8) == 0) {
        uVar10 = *(uint *)param_2;
      }
      else {
        *(undefined4 *)param_2 = 1;
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 1;
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x70);
      *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x78);
      *(undefined4 *)param_2 = 1;
    }
    goto LAB_0139a199;
  case 0x21:
    phVar13 = this + 0x20;
    fVar57 = *(float *)(this + 0x60);
    fVar60 = *(float *)(this + 100);
    fVar58 = *(float *)(this + 0x68);
    fVar61 = *(float *)(this + 0x6c);
    fVar63 = (float)0xbf800000;
    fVar67 = (float)0xbf800000;
    fVar69 = (float)0xbf800000;
    fVar38 = (float)0xbf800000;
  }
  fVar8 = *(float *)(phVar13 + 0x10);
  fVar9 = *(float *)(phVar13 + 0x14);
  fVar76 = *(float *)(phVar13 + 0x18);
  fVar35 = *(float *)(phVar13 + 0x20);
  fVar71 = *(float *)(phVar13 + 0x24);
  fVar48 = *(float *)(phVar13 + 0x28);
  fVar24 = *(float *)phVar13;
  fVar31 = *(float *)(phVar13 + 4);
  fVar32 = *(float *)(phVar13 + 8);
  fVar34 = *(float *)(phVar13 + 0xc);
  fVar36 = fVar35 - fVar8;
  fVar45 = fVar71 - fVar9;
  fVar46 = fVar48 - fVar76;
  fVar47 = *(float *)(phVar13 + 0x2c) - *(float *)(phVar13 + 0x1c);
  fVar62 = fVar24 - fVar35;
  fVar66 = fVar31 - fVar71;
  fVar68 = fVar32 - fVar48;
  fVar70 = fVar34 - *(float *)(phVar13 + 0x2c);
  fVar77 = fVar8 - fVar24;
  fVar78 = fVar9 - fVar31;
  fVar79 = fVar76 - fVar32;
  fVar80 = *(float *)(phVar13 + 0x1c) - fVar34;
  if (param_4) {
    auVar92._4_4_ = fVar78;
    auVar92._0_4_ = fVar77;
    auVar92._8_4_ = fVar79;
    uVar91 = auVar92._4_8_;
LAB_0139a5a8:
    fVar47 = *(float *)(phVar13 + 0x30);
    fVar70 = *(float *)(phVar13 + 0x34);
    fVar33 = *(float *)(phVar13 + 0x38);
    fVar82 = *(float *)(phVar13 + 0x3c);
    fVar85 = fVar47 - fVar35;
    fVar89 = fVar70 - fVar71;
    fVar90 = fVar33 - fVar48;
    fVar81 = fVar47 - fVar24;
    fVar83 = fVar70 - fVar31;
    fVar84 = fVar33 - fVar32;
    fVar49 = (fVar70 - fVar9) * fVar36 - fVar45 * (fVar47 - fVar8);
    fVar56 = (fVar33 - fVar76) * fVar45 - fVar46 * (fVar70 - fVar9);
    fVar59 = (fVar47 - fVar8) * fVar46 - fVar36 * (fVar33 - fVar76);
    fVar63 = (fVar57 - fVar47) * fVar63;
    fVar67 = (fVar60 - fVar70) * fVar67;
    fVar69 = (fVar58 - fVar33) * fVar69;
    fVar37 = fVar89 * fVar62 - fVar66 * fVar85;
    fVar66 = fVar90 * fVar66 - fVar68 * fVar89;
    fVar62 = fVar85 * fVar68 - fVar62 * fVar90;
    fVar36 = fVar83 * fVar77 - (float)uVar91 * fVar81;
    fVar45 = fVar84 * fVar78 - (float)((ulong)uVar91 >> 0x20) * fVar83;
    fVar46 = fVar81 * fVar79 - fVar77 * fVar84;
    fVar34 = (fVar82 - fVar34) * fVar80 - fVar80 * (fVar82 - fVar34);
    fVar68 = fVar56 * fVar56;
    fVar77 = fVar59 * fVar59;
    auVar95._4_4_ = fVar77;
    auVar95._0_4_ = fVar68;
    fVar98 = fVar34 * (fVar61 - fVar82) * fVar38;
    auVar95._8_4_ = fVar77;
    auVar95._12_4_ = fVar62 * fVar62;
    auVar94._8_8_ = auVar95._8_8_;
    auVar94._4_4_ = fVar66 * fVar66;
    auVar94._0_4_ = fVar68;
    fVar78 = fVar59 * fVar67 + fVar56 * fVar63 + fVar49 * fVar69;
    fVar79 = fVar62 * fVar67 + fVar66 * fVar63 + fVar37 * fVar69;
    fVar80 = fVar46 * fVar67 + fVar45 * fVar63 + fVar36 * fVar69;
    auVar41._0_4_ = fVar77 + fVar68 + fVar49 * fVar49;
    auVar41._4_4_ = fVar62 * fVar62 + fVar66 * fVar66 + fVar37 * fVar37;
    auVar41._8_4_ = fVar46 * fVar46 + fVar45 * fVar45 + fVar36 * fVar36;
    auVar41._12_4_ = fVar34 * fVar34 + fVar46 * fVar46 + fVar34 * fVar34;
    auVar96 = rcpps(auVar94,auVar41);
    fVar61 = (float)(-(uint)(auVar41._0_4_ == 0.0) & 0x7f7fffee |
                    ~-(uint)(auVar41._0_4_ == 0.0) &
                    (uint)(ABS(fVar78) * fVar78 *
                          ((float)0x40000000 - auVar41._0_4_ * auVar96._0_4_) * auVar96._0_4_));
    fVar63 = (float)(-(uint)(auVar41._4_4_ == 0.0) & 0x7f7fffee |
                    ~-(uint)(auVar41._4_4_ == 0.0) &
                    (uint)(ABS(fVar79) * fVar79 *
                          ((float)0x40000000 - auVar41._4_4_ * auVar96._4_4_) * auVar96._4_4_));
    fVar69 = (float)(-(uint)(auVar41._8_4_ == 0.0) & 0x7f7fffee |
                    ~-(uint)(auVar41._8_4_ == 0.0) &
                    (uint)(ABS(fVar80) * fVar80 *
                          ((float)0x40000000 - auVar41._8_4_ * auVar96._8_4_) * auVar96._8_4_));
    auVar42._4_4_ = fVar61;
    auVar42._0_4_ = fVar61;
    auVar42._8_4_ = fVar61;
    auVar42._12_4_ = fVar61;
    auVar50._4_4_ = fVar63;
    auVar50._0_4_ = fVar63;
    auVar50._8_4_ = fVar63;
    auVar50._12_4_ = fVar63;
    auVar96 = maxps(auVar50,auVar42);
    auVar43._4_4_ = fVar69;
    auVar43._0_4_ = fVar69;
    auVar43._8_4_ = fVar69;
    auVar43._12_4_ = fVar69;
    auVar96 = maxps(auVar43,auVar96);
    fVar38 = auVar96._0_4_;
    auVar51._4_4_ = -(uint)(auVar96._4_4_ <= fVar63);
    auVar51._0_4_ = -(uint)(fVar38 <= fVar61);
    auVar51._8_4_ = -(uint)(auVar96._8_4_ <= fVar69);
    auVar51._12_4_ = 0;
    iVar14 = movmskps(0x1445b90,auVar51);
    bVar2 = hkVector4Comparison_maskToLastIndex[iVar14];
    if (fVar38 < 1.0000001e-06) {
      return 1;
    }
    lVar15 = (long)(4 << (bVar2 & 0x1f)) * 4;
    uVar10 = *(uint *)(&DAT_014f6b30 + lVar15) & 0xff7fffee |
             ~*(uint *)(&DAT_014f6b30 + lVar15) & (uint)fVar61;
    uVar11 = *(uint *)(&UNK_014f6b34 + lVar15) & 0xff7fffee |
             ~*(uint *)(&UNK_014f6b34 + lVar15) & (uint)fVar63;
    auVar26._8_4_ =
         *(uint *)(&UNK_014f6b38 + lVar15) & 0xff7fffee |
         ~*(uint *)(&UNK_014f6b38 + lVar15) & (uint)fVar69;
    auVar97._4_4_ = uVar11;
    auVar97._0_4_ = uVar11;
    auVar97._8_4_ = uVar11;
    auVar97._12_4_ = uVar11;
    auVar6._4_4_ = uVar10;
    auVar6._0_4_ = uVar10;
    auVar6._8_4_ = uVar10;
    auVar6._12_4_ = uVar10;
    auVar96 = maxps(auVar97,auVar6);
    auVar26._4_4_ = auVar26._8_4_;
    auVar26._0_4_ = auVar26._8_4_;
    auVar26._12_4_ = auVar26._8_4_;
    auVar96 = maxps(auVar26,auVar96);
    if (fVar38 <= auVar96._0_4_ * 1.1) {
      auVar4._4_4_ = -(uint)(0.0 <= fVar79);
      auVar4._0_4_ = -(uint)(0.0 <= fVar78);
      auVar4._8_4_ = -(uint)(0.0 <= fVar80);
      auVar4._12_4_ = -(uint)(0.0 <= fVar98 + fVar46 * fVar67 + fVar98);
      uVar10 = movmskps(0x1444950,auVar4);
      if ((uVar10 & 1) == 0) {
LAB_0139a855:
        if ((uVar10 & 2) == 0) goto LAB_0139a911;
        if ((uVar10 & 4) != 0) {
          if (((fVar58 - fVar32) * (fVar76 - fVar32) +
              (fVar60 - fVar31) * (fVar9 - fVar31) + (fVar57 - fVar24) * (fVar8 - fVar24)) *
              (fVar84 * (fVar48 - fVar32) + fVar83 * (fVar71 - fVar31) + fVar81 * (fVar35 - fVar24))
              < ((fVar58 - fVar32) * (fVar48 - fVar32) +
                (fVar60 - fVar31) * (fVar71 - fVar31) + (fVar57 - fVar24) * (fVar35 - fVar24)) *
                ((fVar76 - fVar32) * fVar84 + (fVar9 - fVar31) * fVar83 + (fVar8 - fVar24) * fVar81)
             ) {
            uVar10 = uVar10 & 0xfffffffb;
          }
          else {
            uVar10 = uVar10 & 0xfffffffd;
          }
          goto LAB_0139a911;
        }
      }
      else {
        if ((uVar10 & 2) != 0) {
          uVar11 = uVar10 & 0xfffffffe;
          uVar10 = uVar10 & 0xfffffffd;
          if (((fVar58 - fVar48) * (fVar76 - fVar48) +
              (fVar60 - fVar71) * (fVar9 - fVar71) + (fVar57 - fVar35) * (fVar8 - fVar35)) *
              ((fVar32 - fVar48) * fVar90 + (fVar31 - fVar71) * fVar89 + (fVar24 - fVar35) * fVar85)
              <= ((fVar58 - fVar48) * (fVar32 - fVar48) +
                 (fVar60 - fVar71) * (fVar31 - fVar71) + (fVar57 - fVar35) * (fVar24 - fVar35)) *
                 (fVar90 * (fVar76 - fVar48) + fVar89 * (fVar9 - fVar71) + fVar85 * (fVar8 - fVar35)
                 )) {
            uVar10 = uVar11;
          }
          goto LAB_0139a855;
        }
LAB_0139a911:
        if (((uVar10 & 4) != 0) && ((uVar10 & 1) != 0)) {
          if (((fVar58 - fVar76) * (fVar32 - fVar76) +
              (fVar60 - fVar9) * (fVar31 - fVar9) + (fVar57 - fVar8) * (fVar24 - fVar8)) *
              ((fVar48 - fVar76) * (fVar33 - fVar76) +
              (fVar71 - fVar9) * (fVar70 - fVar9) + (fVar35 - fVar8) * (fVar47 - fVar8)) <=
              ((fVar58 - fVar76) * (fVar48 - fVar76) +
              (fVar60 - fVar9) * (fVar71 - fVar9) + (fVar57 - fVar8) * (fVar35 - fVar8)) *
              ((fVar32 - fVar76) * (fVar33 - fVar76) +
              (fVar31 - fVar9) * (fVar70 - fVar9) + (fVar24 - fVar8) * (fVar47 - fVar8))) {
            uVar10 = uVar10 & 0xfffffffb;
          }
          else {
            uVar10 = uVar10 & 0xfffffffe;
          }
        }
      }
      if ((uVar10 & 7) == 0) {
        return 1;
      }
      bVar2 = hkVector4Comparison_maskToFirstIndex[(int)uVar10];
    }
    lVar15 = (ulong)bVar2 << 4;
  }
  else {
    auVar93._4_4_ = fVar78;
    auVar93._0_4_ = fVar77;
    auVar93._8_4_ = fVar79;
    uVar91 = auVar93._4_8_;
    fVar82 = fVar36 * fVar66 - fVar62 * fVar45;
    fVar37 = fVar45 * fVar68 - fVar66 * fVar46;
    fVar49 = fVar46 * fVar62 - fVar68 * fVar36;
    fVar33 = ((fVar58 - fVar32) * fVar77 - (fVar57 - fVar24) * fVar79) * fVar49;
    fVar47 = ((fVar61 - fVar34) * fVar80 - (fVar61 - fVar34) * fVar80) *
             (fVar47 * fVar70 - fVar70 * fVar47);
    auVar52._4_4_ =
         -(uint)(((fVar58 - fVar48) * fVar62 - (fVar57 - fVar35) * fVar68) * fVar49 +
                 ((fVar60 - fVar71) * fVar68 - (fVar58 - fVar48) * fVar66) * fVar37 +
                 ((fVar57 - fVar35) * fVar66 - (fVar60 - fVar71) * fVar62) * fVar82 < 0.0);
    auVar52._0_4_ =
         -(uint)(((fVar58 - fVar76) * fVar36 - (fVar57 - fVar8) * fVar46) * fVar49 +
                 ((fVar60 - fVar9) * fVar46 - (fVar58 - fVar76) * fVar45) * fVar37 +
                 ((fVar57 - fVar8) * fVar45 - (fVar60 - fVar9) * fVar36) * fVar82 < 0.0);
    auVar52._8_4_ =
         -(uint)(fVar33 + ((fVar60 - fVar31) * fVar79 - (fVar58 - fVar32) * fVar78) * fVar37 +
                 ((fVar57 - fVar24) * fVar78 - (fVar60 - fVar31) * fVar77) * fVar82 < 0.0);
    auVar52._12_4_ = -(uint)(fVar47 + fVar33 + fVar47 < 0.0);
    uVar10 = movmskps((int)phVar16,auVar52);
    if ((uVar10 & 7) == 7) goto LAB_0139a5a8;
    fVar47 = *(float *)(phVar13 + 0x30);
    fVar70 = *(float *)(phVar13 + 0x34);
    fVar33 = *(float *)(phVar13 + 0x38);
    fVar82 = *(float *)(phVar13 + 0x3c);
    lVar15 = 0x30;
  }
  phVar1 = phVar13 + lVar15;
  *(float *)phVar1 = fVar47;
  *(float *)(phVar1 + 4) = fVar70;
  *(float *)(phVar1 + 8) = fVar33;
  *(float *)(phVar1 + 0xc) = fVar82;
  if (*(int *)param_1 == 4) {
    *(undefined4 *)param_1 = 3;
switchD_0139a1c7_caseD_19:
    fVar57 = *(float *)(this + 0x40);
    fVar60 = *(float *)(this + 0x44);
    fVar58 = *(float *)(this + 0x48);
    fVar61 = *(float *)(this + 0x20);
    fVar63 = *(float *)(this + 0x24);
    fVar67 = *(float *)(this + 0x28);
    fVar69 = *(float *)(this + 0x2c);
    fVar38 = *(float *)(this + 0x30);
    fVar8 = *(float *)(this + 0x34);
    fVar9 = *(float *)(this + 0x38);
    fVar76 = *(float *)(this + 0x3c);
    fVar24 = fVar61 - fVar57;
    fVar31 = fVar63 - fVar60;
    fVar34 = fVar67 - fVar58;
    fVar35 = fVar69 - *(float *)(this + 0x4c);
    fVar45 = fVar57 - fVar38;
    fVar46 = fVar60 - fVar8;
    fVar47 = fVar58 - fVar9;
    fVar71 = *(float *)(this + 0x4c) - fVar76;
    auVar40._0_4_ = fVar45 * fVar31 - fVar24 * fVar46;
    auVar40._4_4_ = fVar46 * fVar34 - fVar31 * fVar47;
    auVar40._8_4_ = fVar47 * fVar24 - fVar34 * fVar45;
    auVar44._12_4_ = fVar71 * fVar35 - fVar35 * fVar71;
    fVar35 = *(float *)(this + 0x60);
    fVar71 = *(float *)(this + 100);
    fVar48 = *(float *)(this + 0x68);
    auVar44._0_8_ = auVar40._4_8_;
    auVar44._8_4_ = auVar40._0_4_;
    fVar32 = ((fVar38 - fVar61) * (fVar48 - fVar67) - (fVar35 - fVar61) * (fVar9 - fVar67)) *
             auVar40._8_4_;
    fVar36 = ((fVar76 - fVar69) * (*(float *)(this + 0x6c) - fVar69) -
             (*(float *)(this + 0x6c) - fVar69) * (fVar76 - fVar69)) * auVar44._12_4_;
    fVar45 = (fVar45 * (fVar48 - fVar9) - (fVar35 - fVar38) * fVar47) * auVar40._8_4_ +
             (fVar47 * (fVar71 - fVar8) - (fVar48 - fVar9) * fVar46) * auVar40._4_4_ +
             (fVar46 * (fVar35 - fVar38) - (fVar71 - fVar8) * fVar45) * auVar40._0_4_;
    fVar57 = (fVar24 * (fVar48 - fVar58) - (fVar35 - fVar57) * fVar34) * auVar40._8_4_ +
             (fVar34 * (fVar71 - fVar60) - (fVar48 - fVar58) * fVar31) * auVar40._4_4_ +
             (fVar31 * (fVar35 - fVar57) - (fVar71 - fVar60) * fVar24) * auVar40._0_4_;
    fVar60 = fVar32 + ((fVar9 - fVar67) * (fVar71 - fVar63) - (fVar48 - fVar67) * (fVar8 - fVar63))
                      * auVar40._4_4_ +
             ((fVar8 - fVar63) * (fVar35 - fVar61) - (fVar71 - fVar63) * (fVar38 - fVar61)) *
             auVar40._0_4_;
    fVar36 = fVar36 + fVar32 + fVar36;
    auVar28._4_4_ = -(uint)(fVar57 < 0.0);
    auVar28._0_4_ = -(uint)(fVar45 < 0.0);
    auVar28._8_4_ = -(uint)(fVar60 < 0.0);
    auVar28._12_4_ = -(uint)(fVar36 < 0.0);
    uVar10 = movmskps((int)phVar13,auVar28);
    if ((uVar10 & 7) != 7) {
      *(undefined1 (*) [16])param_3 = auVar44;
      *(float *)this = fVar45;
      *(float *)(this + 4) = fVar57;
      *(float *)(this + 8) = fVar60;
      *(float *)(this + 0xc) = fVar36;
      iVar14 = (int)*(char *)((long)&maskToIndex + (long)(int)(uVar10 & 7));
      *(undefined4 *)param_1 = 2;
      if (iVar14 < 0) {
        if (2 < iVar14 + 8) goto LAB_0139b258;
        uVar91 = *(undefined8 *)(this + 0x48);
        *(undefined8 *)(this + ((long)(iVar14 + 8) + 2) * 0x10) = *(undefined8 *)(this + 0x40);
        *(undefined8 *)(this + ((long)(iVar14 + 8) + 2) * 0x10 + 8) = uVar91;
      }
      else {
        fVar57 = *(float *)(this + 0x60);
        fVar60 = *(float *)(this + 100);
        fVar58 = *(float *)(this + 0x68);
        lVar19 = (long)*(char *)((long)&vertexToEdgeLut + (long)iVar14);
        iVar21 = (int)*(char *)((long)&vertexToEdgeLut + (long)(iVar14 + 2));
        phVar13 = this + ((long)iVar14 + 2) * 0x10;
        fVar61 = *(float *)phVar13;
        fVar63 = *(float *)(phVar13 + 4);
        fVar67 = *(float *)(phVar13 + 8);
        lVar17 = (lVar19 + 2) * 0x10;
        phVar13 = this + lVar17;
        lVar15 = ((long)iVar21 + 2) * 0x10;
        phVar1 = this + lVar15;
        fVar69 = *(float *)phVar1;
        fVar38 = *(float *)(phVar1 + 4);
        fVar8 = *(float *)(phVar1 + 8);
        uVar91 = *(undefined8 *)(this + 0x48);
        if (0.0 <= (*(float *)(phVar13 + 8) - fVar67) * (fVar58 - fVar67) +
                   (*(float *)(phVar13 + 4) - fVar63) * (fVar60 - fVar63) +
                   (*(float *)phVar13 - fVar61) * (fVar57 - fVar61)) {
          *(undefined8 *)(this + lVar15) = *(undefined8 *)(this + 0x40);
          *(undefined8 *)(this + lVar15 + 8) = uVar91;
        }
        else {
          *(undefined8 *)(this + lVar17) = *(undefined8 *)(this + 0x40);
          *(undefined8 *)(this + lVar17 + 8) = uVar91;
          if ((fVar58 - fVar67) * (fVar8 - fVar67) +
              (fVar60 - fVar63) * (fVar38 - fVar63) + (fVar57 - fVar61) * (fVar69 - fVar61) < 0.0) {
            iVar14 = *(int *)param_1;
            *(undefined4 *)param_1 = 1;
            uVar91 = *(undefined8 *)(this + 0x38);
            lVar15 = (long)iVar21;
            if (iVar21 == iVar14) {
              lVar15 = lVar19;
            }
            *(undefined8 *)(this + (lVar15 + 2) * 0x10) = *(undefined8 *)(this + 0x30);
            *(undefined8 *)(this + (lVar15 + 2) * 0x10 + 8) = uVar91;
            goto switchD_0139a1c7_caseD_9;
          }
        }
      }
switchD_0139a1c7_caseD_11:
      fVar57 = *(float *)(this + 0x30);
      fVar60 = *(float *)(this + 0x34);
      fVar58 = *(float *)(this + 0x38);
      fVar61 = *(float *)(this + 0x3c);
      fVar63 = *(float *)(this + 0x60);
      fVar67 = *(float *)(this + 100);
      fVar69 = *(float *)(this + 0x68);
      fVar38 = *(float *)(this + 0x6c);
      fVar8 = *(float *)(this + 0x20);
      fVar9 = *(float *)(this + 0x24);
      fVar76 = *(float *)(this + 0x28);
      fVar35 = *(float *)(this + 0x2c);
      fVar32 = fVar57 - fVar8;
      fVar34 = fVar60 - fVar9;
      fVar36 = fVar58 - fVar76;
      fVar45 = fVar61 - fVar35;
      fVar48 = (fVar57 - fVar63) * fVar32;
      fVar47 = (fVar60 - fVar67) * fVar34;
      fVar66 = (fVar58 - fVar69) * fVar36;
      fVar71 = (fVar8 - fVar63) * fVar32;
      fVar24 = (fVar9 - fVar67) * fVar34;
      fVar31 = (fVar76 - fVar69) * fVar36;
      fVar46 = fVar66 + fVar47 + fVar48;
      fVar62 = fVar66 + fVar47 + fVar48;
      fVar68 = fVar66 + fVar47 + fVar48;
      fVar66 = fVar66 + fVar47 + fVar48;
      fVar48 = fVar31 + fVar24 + fVar71;
      if (0.0 <= fVar46 * fVar48) {
        uVar10 = -(uint)(fVar62 <= 0.0);
        uVar11 = -(uint)(fVar68 <= 0.0);
        uVar22 = -(uint)(fVar66 <= 0.0);
        uVar12 = 1;
        fVar57 = (float)((uint)fVar57 & -(uint)(fVar46 <= 0.0) |
                        ~-(uint)(fVar46 <= 0.0) & (uint)fVar8);
        fVar60 = (float)((uint)fVar60 & uVar10 | ~uVar10 & (uint)fVar9);
        fVar58 = (float)((uint)fVar58 & uVar11 | ~uVar11 & (uint)fVar76);
        fVar61 = (float)((uint)fVar61 & uVar22 | ~uVar22 & (uint)fVar35);
        *(float *)param_3 = fVar57 - fVar63;
        *(float *)(param_3 + 4) = fVar60 - fVar67;
        *(float *)(param_3 + 8) = fVar58 - fVar69;
        *(float *)(param_3 + 0xc) = fVar61 - fVar38;
        *(float *)(this + 0x20) = fVar57;
        *(float *)(this + 0x24) = fVar60;
        *(float *)(this + 0x28) = fVar58;
        *(float *)(this + 0x2c) = fVar61;
      }
      else {
        uVar12 = 2;
        fVar47 = fVar32 * fVar32;
        fVar70 = fVar34 * fVar34;
        fVar77 = fVar36 * fVar36;
        fVar63 = fVar46 * (fVar8 - fVar63) - fVar48 * (fVar57 - fVar63);
        fVar60 = fVar62 * (fVar9 - fVar67) - (fVar31 + fVar24 + fVar71) * (fVar60 - fVar67);
        fVar58 = fVar68 * (fVar76 - fVar69) - (fVar31 + fVar24 + fVar71) * (fVar58 - fVar69);
        fVar61 = fVar66 * (fVar35 - fVar38) - (fVar31 + fVar24 + fVar71) * (fVar61 - fVar38);
        auVar65._0_4_ = fVar77 + fVar70 + fVar47;
        auVar65._4_4_ = fVar77 + fVar70 + fVar47;
        auVar65._8_4_ = fVar77 + fVar70 + fVar47;
        auVar65._12_4_ = fVar77 + fVar70 + fVar47;
        auVar96 = rcpps(auVar65,auVar65);
        fVar57 = fVar60 * fVar32 - fVar63 * fVar34;
        fVar60 = fVar58 * fVar34 - fVar60 * fVar36;
        fVar58 = fVar63 * fVar36 - fVar58 * fVar32;
        fVar61 = fVar61 * fVar45 - fVar61 * fVar45;
        *(float *)param_3 = auVar96._0_4_ * (fVar58 * fVar36 - fVar57 * fVar34);
        *(float *)(param_3 + 4) = auVar96._4_4_ * (fVar57 * fVar32 - fVar60 * fVar36);
        *(float *)(param_3 + 8) = auVar96._8_4_ * (fVar60 * fVar34 - fVar58 * fVar32);
        *(float *)(param_3 + 0xc) = auVar96._12_4_ * (fVar61 * fVar45 - fVar61 * fVar45);
      }
      *(undefined4 *)param_1 = uVar12;
      goto LAB_0139a3ce;
    }
    fVar58 = fVar45;
    if ((fVar67 - fVar48) * auVar40._0_4_ +
        (fVar63 - fVar71) * auVar40._8_4_ + (fVar61 - fVar35) * auVar40._4_4_ < 0.0) {
      *(float *)(this + 0x20) = fVar38;
      *(float *)(this + 0x24) = fVar8;
      *(float *)(this + 0x28) = fVar9;
      *(float *)(this + 0x2c) = fVar76;
      *(float *)(this + 0x30) = fVar61;
      *(float *)(this + 0x34) = fVar63;
      *(float *)(this + 0x38) = fVar67;
      *(float *)(this + 0x3c) = fVar69;
      uVar7 = CONCAT44(auVar40._8_4_,auVar40._4_4_);
      auVar44._0_8_ = uVar7 ^ 0x8000000080000000;
      auVar44._8_4_ = -auVar40._0_4_;
      auVar44._12_4_ = -auVar44._12_4_;
      fVar58 = fVar57;
      fVar57 = fVar45;
    }
  }
  else {
    *(undefined4 *)param_2 = 3;
switchD_0139a1c7_caseD_b:
    fVar57 = *(float *)(this + 0x80);
    fVar60 = *(float *)(this + 0x84);
    fVar58 = *(float *)(this + 0x88);
    fVar61 = *(float *)(this + 0x60);
    fVar63 = *(float *)(this + 100);
    fVar67 = *(float *)(this + 0x68);
    fVar69 = *(float *)(this + 0x6c);
    fVar38 = *(float *)(this + 0x70);
    fVar8 = *(float *)(this + 0x74);
    fVar9 = *(float *)(this + 0x78);
    fVar76 = *(float *)(this + 0x7c);
    fVar45 = fVar57 - fVar38;
    fVar46 = fVar60 - fVar8;
    fVar47 = fVar58 - fVar9;
    fVar71 = *(float *)(this + 0x8c) - fVar76;
    fVar24 = fVar61 - fVar57;
    fVar31 = fVar63 - fVar60;
    fVar34 = fVar67 - fVar58;
    fVar35 = fVar69 - *(float *)(this + 0x8c);
    auVar39._0_4_ = fVar45 * fVar31 - fVar24 * fVar46;
    auVar39._4_4_ = fVar46 * fVar34 - fVar31 * fVar47;
    auVar39._8_4_ = fVar47 * fVar24 - fVar34 * fVar45;
    auVar44._12_4_ = fVar71 * fVar35 - fVar35 * fVar71;
    fVar35 = *(float *)(this + 0x20);
    fVar71 = *(float *)(this + 0x24);
    fVar48 = *(float *)(this + 0x28);
    auVar44._0_8_ = auVar39._4_8_;
    auVar44._8_4_ = auVar39._0_4_;
    fVar62 = fVar35 - fVar61;
    fVar66 = fVar71 - fVar63;
    fVar68 = fVar48 - fVar67;
    fVar32 = ((fVar38 - fVar61) * fVar68 - fVar62 * (fVar9 - fVar67)) * auVar39._8_4_;
    fVar36 = ((fVar76 - fVar69) * (*(float *)(this + 0x2c) - fVar69) -
             (*(float *)(this + 0x2c) - fVar69) * (fVar76 - fVar69)) * auVar44._12_4_;
    fVar45 = (fVar45 * (fVar48 - fVar9) - (fVar35 - fVar38) * fVar47) * auVar39._8_4_ +
             (fVar47 * (fVar71 - fVar8) - (fVar48 - fVar9) * fVar46) * auVar39._4_4_ +
             (fVar46 * (fVar35 - fVar38) - (fVar71 - fVar8) * fVar45) * auVar39._0_4_;
    fVar57 = (fVar24 * (fVar48 - fVar58) - (fVar35 - fVar57) * fVar34) * auVar39._8_4_ +
             (fVar34 * (fVar71 - fVar60) - (fVar48 - fVar58) * fVar31) * auVar39._4_4_ +
             (fVar31 * (fVar35 - fVar57) - (fVar71 - fVar60) * fVar24) * auVar39._0_4_;
    fVar60 = fVar32 + ((fVar9 - fVar67) * fVar66 - fVar68 * (fVar8 - fVar63)) * auVar39._4_4_ +
             ((fVar8 - fVar63) * fVar62 - fVar66 * (fVar38 - fVar61)) * auVar39._0_4_;
    fVar36 = fVar36 + fVar32 + fVar36;
    auVar27._4_4_ = -(uint)(fVar57 < 0.0);
    auVar27._0_4_ = -(uint)(fVar45 < 0.0);
    auVar27._8_4_ = -(uint)(fVar60 < 0.0);
    auVar27._12_4_ = -(uint)(fVar36 < 0.0);
    uVar10 = movmskps((int)phVar13,auVar27);
    if ((uVar10 & 7) != 7) {
      *(undefined1 (*) [16])param_3 = auVar44;
      *(float *)this = fVar45;
      *(float *)(this + 4) = fVar57;
      *(float *)(this + 8) = fVar60;
      *(float *)(this + 0xc) = fVar36;
      iVar14 = (int)*(char *)((long)&maskToIndex + (long)(int)(uVar10 & 7));
      *(undefined4 *)param_2 = 2;
      if (iVar14 < 0) {
        if (2 < iVar14 + 8) {
LAB_0139b258:
          *(undefined4 *)param_1 = 1;
          *(undefined4 *)param_2 = 1;
switchD_0139a1c7_caseD_9:
          fVar57 = *(float *)(this + 0x24);
          fVar60 = *(float *)(this + 0x28);
          fVar58 = *(float *)(this + 0x2c);
          fVar61 = *(float *)(this + 100);
          fVar63 = *(float *)(this + 0x68);
          fVar67 = *(float *)(this + 0x6c);
          *(float *)param_3 = *(float *)(this + 0x20) - *(float *)(this + 0x60);
          *(float *)(param_3 + 4) = fVar57 - fVar61;
          *(float *)(param_3 + 8) = fVar60 - fVar63;
          *(float *)(param_3 + 0xc) = fVar58 - fVar67;
          goto LAB_0139a3ce;
        }
        uVar91 = *(undefined8 *)(this + 0x88);
        *(undefined8 *)(this + ((long)(iVar14 + 8) + 6) * 0x10) = *(undefined8 *)(this + 0x80);
        *(undefined8 *)(this + ((long)(iVar14 + 8) + 6) * 0x10 + 8) = uVar91;
      }
      else {
        fVar57 = *(float *)(this + 0x20);
        fVar60 = *(float *)(this + 0x24);
        fVar58 = *(float *)(this + 0x28);
        lVar19 = (long)*(char *)((long)&vertexToEdgeLut + (long)iVar14);
        iVar21 = (int)*(char *)((long)&vertexToEdgeLut + (long)(iVar14 + 2));
        phVar13 = this + ((long)iVar14 + 6) * 0x10;
        fVar61 = *(float *)phVar13;
        fVar63 = *(float *)(phVar13 + 4);
        fVar67 = *(float *)(phVar13 + 8);
        lVar17 = (lVar19 + 6) * 0x10;
        phVar13 = this + lVar17;
        lVar15 = ((long)iVar21 + 6) * 0x10;
        phVar1 = this + lVar15;
        fVar69 = *(float *)phVar1;
        fVar38 = *(float *)(phVar1 + 4);
        fVar8 = *(float *)(phVar1 + 8);
        uVar91 = *(undefined8 *)(this + 0x88);
        if (0.0 <= (*(float *)(phVar13 + 8) - fVar67) * (fVar58 - fVar67) +
                   (*(float *)(phVar13 + 4) - fVar63) * (fVar60 - fVar63) +
                   (*(float *)phVar13 - fVar61) * (fVar57 - fVar61)) {
          *(undefined8 *)(this + lVar15) = *(undefined8 *)(this + 0x80);
          *(undefined8 *)(this + lVar15 + 8) = uVar91;
        }
        else {
          *(undefined8 *)(this + lVar17) = *(undefined8 *)(this + 0x80);
          *(undefined8 *)(this + lVar17 + 8) = uVar91;
          if ((fVar58 - fVar67) * (fVar8 - fVar67) +
              (fVar60 - fVar63) * (fVar38 - fVar63) + (fVar57 - fVar61) * (fVar69 - fVar61) < 0.0) {
            iVar14 = *(int *)param_2;
            *(undefined4 *)param_2 = 1;
            uVar91 = *(undefined8 *)(this + 0x78);
            lVar15 = (long)iVar21;
            if (iVar21 == iVar14) {
              lVar15 = lVar19;
            }
            *(undefined8 *)(this + (lVar15 + 6) * 0x10) = *(undefined8 *)(this + 0x70);
            *(undefined8 *)(this + (lVar15 + 6) * 0x10 + 8) = uVar91;
            goto switchD_0139a1c7_caseD_9;
          }
        }
      }
switchD_0139a1c7_caseD_a:
      fVar57 = *(float *)(this + 0x70);
      fVar60 = *(float *)(this + 0x74);
      fVar58 = *(float *)(this + 0x78);
      fVar61 = *(float *)(this + 0x7c);
      fVar63 = *(float *)(this + 0x20);
      fVar67 = *(float *)(this + 0x24);
      fVar69 = *(float *)(this + 0x28);
      fVar38 = *(float *)(this + 0x2c);
      fVar8 = *(float *)(this + 0x60);
      fVar9 = *(float *)(this + 100);
      fVar76 = *(float *)(this + 0x68);
      fVar35 = *(float *)(this + 0x6c);
      fVar32 = fVar57 - fVar8;
      fVar34 = fVar60 - fVar9;
      fVar36 = fVar58 - fVar76;
      fVar45 = fVar61 - fVar35;
      fVar48 = (fVar57 - fVar63) * fVar32;
      fVar47 = (fVar60 - fVar67) * fVar34;
      fVar66 = (fVar58 - fVar69) * fVar36;
      fVar71 = (fVar8 - fVar63) * fVar32;
      fVar24 = (fVar9 - fVar67) * fVar34;
      fVar31 = (fVar76 - fVar69) * fVar36;
      fVar46 = fVar66 + fVar47 + fVar48;
      fVar62 = fVar66 + fVar47 + fVar48;
      fVar68 = fVar66 + fVar47 + fVar48;
      fVar66 = fVar66 + fVar47 + fVar48;
      fVar48 = fVar31 + fVar24 + fVar71;
      if (0.0 <= fVar46 * fVar48) {
        uVar10 = -(uint)(fVar62 <= 0.0);
        uVar11 = -(uint)(fVar68 <= 0.0);
        uVar22 = -(uint)(fVar66 <= 0.0);
        uVar12 = 1;
        fVar57 = (float)((uint)fVar57 & -(uint)(fVar46 <= 0.0) |
                        ~-(uint)(fVar46 <= 0.0) & (uint)fVar8);
        fVar60 = (float)((uint)fVar60 & uVar10 | ~uVar10 & (uint)fVar9);
        fVar58 = (float)((uint)fVar58 & uVar11 | ~uVar11 & (uint)fVar76);
        fVar61 = (float)((uint)fVar61 & uVar22 | ~uVar22 & (uint)fVar35);
        *(float *)param_3 = fVar63 - fVar57;
        *(float *)(param_3 + 4) = fVar67 - fVar60;
        *(float *)(param_3 + 8) = fVar69 - fVar58;
        *(float *)(param_3 + 0xc) = fVar38 - fVar61;
        *(float *)(this + 0x60) = fVar57;
        *(float *)(this + 100) = fVar60;
        *(float *)(this + 0x68) = fVar58;
        *(float *)(this + 0x6c) = fVar61;
      }
      else {
        uVar12 = 2;
        fVar47 = fVar32 * fVar32;
        fVar70 = fVar34 * fVar34;
        fVar77 = fVar36 * fVar36;
        fVar63 = fVar46 * (fVar8 - fVar63) - fVar48 * (fVar57 - fVar63);
        fVar60 = fVar62 * (fVar9 - fVar67) - (fVar31 + fVar24 + fVar71) * (fVar60 - fVar67);
        fVar58 = fVar68 * (fVar76 - fVar69) - (fVar31 + fVar24 + fVar71) * (fVar58 - fVar69);
        fVar61 = fVar66 * (fVar35 - fVar38) - (fVar31 + fVar24 + fVar71) * (fVar61 - fVar38);
        auVar64._0_4_ = fVar77 + fVar70 + fVar47;
        auVar64._4_4_ = fVar77 + fVar70 + fVar47;
        auVar64._8_4_ = fVar77 + fVar70 + fVar47;
        auVar64._12_4_ = fVar77 + fVar70 + fVar47;
        auVar96 = rcpps(auVar64,auVar64);
        fVar57 = fVar60 * fVar32 - fVar63 * fVar34;
        fVar60 = fVar58 * fVar34 - fVar60 * fVar36;
        fVar58 = fVar63 * fVar36 - fVar58 * fVar32;
        fVar61 = fVar61 * fVar45 - fVar61 * fVar45;
        *(float *)param_3 = auVar96._0_4_ * (fVar57 * fVar34 - fVar58 * fVar36);
        *(float *)(param_3 + 4) = auVar96._4_4_ * (fVar60 * fVar36 - fVar57 * fVar32);
        *(float *)(param_3 + 8) = auVar96._8_4_ * (fVar58 * fVar32 - fVar60 * fVar34);
        *(float *)(param_3 + 0xc) = auVar96._12_4_ * (fVar61 * fVar45 - fVar61 * fVar45);
      }
      *(undefined4 *)param_2 = uVar12;
      goto LAB_0139a3ce;
    }
    fVar58 = fVar45;
    if (fVar68 * auVar39._0_4_ + fVar66 * auVar39._8_4_ + fVar62 * auVar39._4_4_ < 0.0) {
      *(float *)(this + 0x60) = fVar38;
      *(float *)(this + 100) = fVar8;
      *(float *)(this + 0x68) = fVar9;
      *(float *)(this + 0x6c) = fVar76;
      *(float *)(this + 0x70) = fVar61;
      *(float *)(this + 0x74) = fVar63;
      *(float *)(this + 0x78) = fVar67;
      *(float *)(this + 0x7c) = fVar69;
      uVar7 = CONCAT44(auVar39._8_4_,auVar39._4_4_);
      auVar44._0_8_ = uVar7 ^ 0x8000000080000000;
      auVar44._8_4_ = -auVar39._0_4_;
      auVar44._12_4_ = -auVar44._12_4_;
      fVar58 = fVar57;
      fVar57 = fVar45;
    }
  }
  *(undefined1 (*) [16])param_3 = auVar44;
  *(float *)this = fVar58;
  *(float *)(this + 4) = fVar57;
  *(float *)(this + 8) = fVar60;
  *(float *)(this + 0xc) = fVar36;
LAB_0139a3ce:
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_2;
  return 0;
}

