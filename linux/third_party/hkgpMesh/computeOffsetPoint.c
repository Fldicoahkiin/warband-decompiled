// hkgpMesh::computeOffsetPoint(hkSimdFloat32 const&, hkVector4f const&, hkVector4f&, int, bool) const  Linux 0x13e3370

/* hkgpMesh::computeOffsetPoint(hkSimdFloat32 const&, hkVector4f const&, hkVector4f&, int, bool)
   const */

bool __thiscall
hkgpMesh::computeOffsetPoint
          (hkgpMesh *this,hkSimdFloat32 *param_1,hkVector4f *param_2,hkVector4f *param_3,int param_4
          ,bool param_5)

{
  undefined1 auVar1 [16];
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar16;
  float fVar17;
  undefined8 extraout_XMM1_Qa;
  float fVar15;
  float fVar18;
  undefined1 auVar13 [16];
  float fVar19;
  float fVar20;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar14 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  undefined1 in_XMM8 [16];
  undefined1 auVar25 [16];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_58 = 0;
  fVar10 = *(float *)param_1 * 0.99;
  fVar8 = *(float *)param_1 * (float)0x40800000;
  if ((hkgpTopology::
       Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
       null()::e == '\0') && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    FUN_013d84e0();
  }
  fVar22 = g_vectorfConstants._528_4_;
  fVar17 = g_vectorfConstants._540_4_;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_78 = (undefined1  [16])g_vectorfConstants._528_16_;
  local_68 = 0xbf800000bf800000;
  uStack_60 = 0xbf800000bf800000;
  local_50 = hkgpTopology::
             Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
             ::null()::e;
  local_48 = DAT_0488f688;
  if (param_4 < 1) {
    auVar14 = rsqrtps(in_XMM2,(undefined1  [16])g_vectorfConstants._528_16_);
    fVar20 = auVar14._0_4_;
    fVar23 = auVar14._12_4_;
    fVar22 = (float)(~-(uint)(fVar22 <= 0.0) &
                    (uint)(fVar20 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar22 * fVar20 * fVar20) * fVar22));
    *(undefined4 *)param_3 = *(undefined4 *)param_3;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_3 + 8);
    *(uint *)(param_3 + 0xc) =
         ~-(uint)(fVar17 <= 0.0) &
         (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar23 * fVar23) * fVar17
               );
  }
  else {
    iVar4 = 0;
    do {
      locate(this,param_3,&local_b8,1);
      auVar14._8_8_ = extraout_XMM1_Qb;
      auVar14._0_8_ = extraout_XMM1_Qa;
      fVar22 = local_78._0_4_;
      fVar17 = local_78._4_4_;
      fVar20 = local_78._8_4_;
      fVar23 = local_78._12_4_;
      if (fVar10 * fVar10 <= fVar22 + (float)0x34000000) {
        auVar14 = rsqrtps(auVar14,local_78);
        fVar15 = auVar14._0_4_;
        fVar18 = auVar14._12_4_;
        fVar11 = *(float *)param_3;
        fVar17 = *(float *)(param_3 + 4);
        fVar20 = *(float *)(param_3 + 8);
        fVar22 = (float)(~-(uint)(fVar22 <= 0.0) &
                        (uint)(fVar15 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar22 * fVar15 * fVar15) * fVar22));
        fVar23 = (float)(~-(uint)(fVar23 <= 0.0) &
                        (uint)(fVar18 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar23 * fVar18 * fVar18) * fVar23));
        break;
      }
      if ((param_5 && (float)local_68 < 0.0) && (iVar4 != 0)) {
        return false;
      }
      fVar11 = (float)local_b8 * (float)local_b8;
      fVar15 = local_b8._4_4_ * local_b8._4_4_;
      fVar18 = (float)uStack_b0 * (float)uStack_b0;
      auVar13._0_4_ = fVar18 + fVar15 + fVar11;
      auVar13._4_4_ = fVar18 + fVar15 + fVar11;
      auVar13._8_4_ = fVar18 + fVar15 + fVar11;
      auVar13._12_4_ = fVar18 + fVar15 + fVar11;
      fVar11 = (float)local_b8;
      fVar15 = local_b8._4_4_;
      fVar18 = (float)uStack_b0;
      if (auVar13._0_4_ <= (float)0x34000000 || fVar22 <= (float)0x34000000) {
        fVar11 = *(float *)param_2;
        fVar15 = *(float *)(param_2 + 4);
        fVar18 = *(float *)(param_2 + 8);
        fVar12 = fVar11 * fVar11;
        fVar16 = fVar15 * fVar15;
        fVar19 = fVar18 * fVar18;
        auVar13._0_4_ = fVar19 + fVar16 + fVar12;
        auVar13._4_4_ = fVar19 + fVar16 + fVar12;
        auVar13._8_4_ = fVar19 + fVar16 + fVar12;
        auVar13._12_4_ = fVar19 + fVar16 + fVar12;
      }
      auVar14 = rsqrtps(in_XMM8,auVar13);
      fVar12 = auVar13._0_4_;
      fVar16 = auVar13._4_4_;
      fVar19 = auVar13._8_4_;
      fVar24 = auVar14._0_4_;
      fVar26 = auVar14._4_4_;
      fVar27 = auVar14._8_4_;
      uVar5 = -(uint)(0.0 - fVar12 < 0.0);
      uVar6 = -(uint)(0.0 - fVar16 < 0.0);
      uVar7 = -(uint)(0.0 - fVar19 < 0.0);
      auVar1._4_4_ = uVar6;
      auVar1._0_4_ = uVar5;
      auVar1._8_4_ = uVar7;
      auVar1._12_4_ = -(uint)(0.0 - auVar13._12_4_ < 0.0);
      iVar3 = movmskps(0x1445b80,auVar1);
      auVar25._0_4_ = (float)0x40400000 - fVar12 * fVar24 * fVar24;
      auVar25._4_4_ = (float)0x40400000 - fVar16 * fVar26 * fVar26;
      auVar25._8_4_ = (float)0x40400000 - fVar19 * fVar27 * fVar27;
      auVar25._12_4_ = (float)0x40400000 - auVar13._12_4_ * auVar14._12_4_ * auVar14._12_4_;
      if (iVar3 == 0) {
        return false;
      }
      in_XMM8 = rsqrtps(auVar25,local_78);
      fVar2 = *(float *)(param_2 + 0xc);
      fVar11 = (float)((uint)((float)(~-(uint)(fVar12 <= 0.0) &
                                     (uint)(fVar24 * (float)0x3f000000 * auVar25._0_4_)) * fVar11) &
                       uVar5 | ~uVar5 & (uint)fVar11) * *(float *)param_2;
      fVar12 = (float)((uint)((float)(~-(uint)(fVar16 <= 0.0) &
                                     (uint)(fVar26 * (float)0x3f000000 * auVar25._4_4_)) * fVar15) &
                       uVar6 | ~uVar6 & (uint)fVar15) * *(float *)(param_2 + 4);
      fVar18 = (float)((uint)((float)(~-(uint)(fVar19 <= 0.0) &
                                     (uint)(fVar27 * (float)0x3f000000 * auVar25._8_4_)) * fVar18) &
                       uVar7 | ~uVar7 & (uint)fVar18) * *(float *)(param_2 + 8);
      fVar16 = in_XMM8._0_4_;
      fVar19 = in_XMM8._4_4_;
      fVar24 = in_XMM8._8_4_;
      fVar26 = in_XMM8._12_4_;
      fVar15 = *(float *)(param_1 + 0xc);
      auVar9._0_4_ = fVar18 + fVar12 + fVar11;
      auVar9._4_4_ = fVar18 + fVar12 + fVar11;
      auVar9._8_4_ = fVar18 + fVar12 + fVar11;
      auVar9._12_4_ = fVar18 + fVar12 + fVar11;
      auVar21._0_4_ =
           fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar16 * fVar16) * fVar22;
      auVar21._4_4_ =
           fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar19 * fVar19) * fVar17;
      auVar21._8_4_ =
           fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar24 * fVar24) * fVar20;
      auVar21._12_4_ =
           fVar26 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar26 * fVar26) * fVar23;
      fVar22 = (float)(~-(uint)(fVar22 <= 0.0) & (uint)auVar21._0_4_);
      fVar23 = (float)(~-(uint)(fVar23 <= 0.0) & (uint)auVar21._12_4_);
      auVar14 = rcpps(auVar21,auVar9);
      fVar11 = (*(float *)param_1 - (float)local_68 * fVar22) *
               ((float)0x40000000 - auVar9._0_4_ * auVar14._0_4_) * auVar14._0_4_;
      if ((auVar9._0_4_ < (float)0x34000000) || (fVar8 < fVar11)) {
        fVar11 = *(float *)param_3;
        fVar17 = *(float *)(param_3 + 4);
        fVar20 = *(float *)(param_3 + 8);
        break;
      }
      iVar4 = iVar4 + 1;
      fVar11 = fVar11 * *(float *)param_2 + *(float *)param_3;
      fVar17 = (*(float *)(param_1 + 4) -
               local_68._4_4_ * (float)(~-(uint)(fVar17 <= 0.0) & (uint)auVar21._4_4_)) *
               ((float)0x40000000 - auVar9._4_4_ * auVar14._4_4_) * auVar14._4_4_ *
               *(float *)(param_2 + 4) + *(float *)(param_3 + 4);
      fVar20 = (*(float *)(param_1 + 8) -
               (float)uStack_60 * (float)(~-(uint)(fVar20 <= 0.0) & (uint)auVar21._8_4_)) *
               ((float)0x40000000 - auVar9._8_4_ * auVar14._8_4_) * auVar14._8_4_ *
               *(float *)(param_2 + 8) + *(float *)(param_3 + 8);
      *(float *)param_3 = fVar11;
      *(float *)(param_3 + 4) = fVar17;
      *(float *)(param_3 + 8) = fVar20;
      *(float *)(param_3 + 0xc) =
           (fVar15 - uStack_60._4_4_ * fVar23) *
           ((float)0x40000000 - auVar9._12_4_ * auVar14._12_4_) * auVar14._12_4_ * fVar2 +
           *(float *)(param_3 + 0xc);
    } while (iVar4 != param_4);
    *(float *)param_3 = fVar11;
    *(float *)(param_3 + 4) = fVar17;
    *(float *)(param_3 + 8) = fVar20;
    *(float *)(param_3 + 0xc) = fVar23;
    if (param_5 && (float)local_68 < 0.0) {
      return false;
    }
  }
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
  return fVar10 <= fVar22 && fVar22 < fVar8;
}

