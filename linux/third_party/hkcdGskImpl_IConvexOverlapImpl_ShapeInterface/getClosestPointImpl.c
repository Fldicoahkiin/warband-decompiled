// hkcdGskImpl<IConvexOverlapImpl::ShapeInterface>::getClosestPointImpl(IConvexOverlapImpl::ShapeInterface const*, void const*, void const*, hkcdGsk::GetClosestPointInput const&, hkVector4f const*, hkPadSpu<int>&, hkPadSpu<int>&, hkcdGsk::GetClosestPointOutput&)  Linux 0x13eee50

/* hkcdGskImpl<IConvexOverlapImpl::ShapeInterface>::getClosestPointImpl(IConvexOverlapImpl::ShapeInterface
   const*, void const*, void const*, hkcdGsk::GetClosestPointInput const&, hkVector4f const*,
   hkPadSpu<int>&, hkPadSpu<int>&, hkcdGsk::GetClosestPointOutput&) */

undefined4 __thiscall
hkcdGskImpl<IConvexOverlapImpl::ShapeInterface>::getClosestPointImpl
          (hkcdGskImpl<IConvexOverlapImpl::ShapeInterface> *this,ShapeInterface *param_1,
          void *param_2,void *param_3,GetClosestPointInput *param_4,hkVector4f *param_5,
          hkPadSpu *param_6,hkPadSpu *param_7,GetClosestPointOutput *param_8)

{
  hkcdGskImpl<IConvexOverlapImpl::ShapeInterface> *phVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_EDX;
  uint uVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *in_FS_OFFSET;
  int iVar12;
  int iVar13;
  int iVar14;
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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar32;
  float fVar33;
  undefined1 in_XMM6 [16];
  undefined1 auVar31 [16];
  int local_a8 [4];
  int local_98 [4];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  hkcdVertex local_58 [12];
  float fStack_4c;
  hkVector4f local_48 [24];
  
  local_88 = 0.0;
  fStack_84 = 0.0;
  fStack_80 = 0.0;
  fStack_7c = 0.0;
  local_a8[0] = *(int *)param_6;
  local_98[0] = *(int *)param_7;
  hkVector4UtilImpl<float>::transformPoints
            ((hkTransformf *)param_4,param_5,local_98[0],(hkVector4f *)(this + 0x60));
  uVar8 = *(undefined4 *)(param_5 + 0xc);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x60);
  *(undefined4 *)(this + 100) = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0x68);
  *(undefined4 *)(this + 0x6c) = uVar8;
  uVar8 = *(undefined4 *)(param_5 + 0x1c);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0x7c) = uVar8;
  uVar8 = *(undefined4 *)(param_5 + 0x2c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(this + 0x80);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(this + 0x88);
  *(undefined4 *)(this + 0x8c) = uVar8;
  fVar19 = 1e-05;
  fVar20 = 1e-05;
  fVar21 = 1e-05;
  fVar22 = 1e-05;
  while( true ) {
    fVar15 = *(float *)(param_4 + 0x60);
    fVar19 = fVar19 * fVar15;
    fVar20 = fVar20 * fVar15;
    fVar21 = fVar21 * fVar15;
    fVar22 = fVar22 * fVar15;
    iVar7 = hkcdGskBase::reduceDimension
                      ((hkcdGskBase *)this,(hkPadSpu *)local_a8,(hkPadSpu *)local_98,
                       (hkVector4f *)&local_88,true);
    fVar15 = local_88 * local_88;
    fVar16 = fStack_84 * fStack_84;
    fVar17 = fStack_80 * fStack_80;
    fVar23 = fVar17 + fVar16 + fVar15;
    fVar24 = fVar17 + fVar16 + fVar15;
    fVar25 = fVar17 + fVar16 + fVar15;
    fVar17 = fVar17 + fVar16 + fVar15;
    auVar31._4_4_ = fVar24;
    auVar31._0_4_ = fVar23;
    auVar31._8_4_ = fVar25;
    auVar31._12_4_ = fVar17;
    auVar31 = rsqrtps(in_XMM6,auVar31);
    fVar15 = auVar31._0_4_;
    fVar26 = auVar31._4_4_;
    fVar28 = auVar31._8_4_;
    fVar29 = auVar31._12_4_;
    fVar27 = (float)(~-(uint)(fVar23 <= 0.0) &
                    (uint)(fVar15 * 0.5 * (3.0 - fVar23 * fVar15 * fVar15)));
    fVar15 = (*(float *)(this + 0x20) - *(float *)(this + 0x60)) * local_88;
    fVar16 = (*(float *)(this + 0x24) - *(float *)(this + 100)) * fStack_84;
    fVar18 = (*(float *)(this + 0x28) - *(float *)(this + 0x68)) * fStack_80;
    local_88 = local_88 * fVar27;
    fStack_84 = fStack_84 *
                (float)(~-(uint)(fVar24 <= 0.0) &
                       (uint)(fVar26 * 0.5 * (3.0 - fVar24 * fVar26 * fVar26)));
    fStack_80 = fStack_80 *
                (float)(~-(uint)(fVar25 <= 0.0) &
                       (uint)(fVar28 * 0.5 * (3.0 - fVar25 * fVar28 * fVar28)));
    fStack_7c = fStack_7c *
                (float)(~-(uint)(fVar17 <= 0.0) &
                       (uint)(fVar29 * 0.5 * (3.0 - fVar17 * fVar29 * fVar29)));
    if (((iVar7 != 0) || ((fVar18 + fVar16 + fVar15) * fVar27 < fVar19)) ||
       (fVar23 < fVar19 * fVar19 * fVar19 * fVar19)) break;
    local_78 = -local_88;
    fStack_74 = -fStack_84;
    fStack_70 = -fStack_80;
    fStack_6c = -fStack_7c;
    pvVar11 = param_2;
    IConvexOverlapImpl::ShapeInterface::getSupportingVertices
              (param_1,param_2,(hkVector4f *)&local_78,param_3,(hkTransformf *)param_4,
               (hkcdVertex *)&local_68,local_58,local_48);
    in_XMM6._0_12_ = local_48._0_12_;
    in_XMM6._12_4_ = fStack_4c;
    fVar15 = *(float *)(this + 0x20);
    fVar16 = *(float *)(this + 0x24);
    fVar17 = *(float *)(this + 0x28);
    fVar30 = local_48._0_4_;
    fVar32 = local_48._4_4_;
    fVar33 = local_48._8_4_;
    fVar18 = *(float *)(this + 0x60);
    fVar23 = *(float *)(this + 100);
    fVar24 = *(float *)(this + 0x68);
    fVar28 = (fVar32 - fVar23) * fStack_84;
    fVar29 = (fStack_4c - *(float *)(this + 0x6c)) * fStack_7c;
    fVar25 = (fStack_64 - fVar32) * fStack_84 + (local_68 - fVar30) * local_88 +
             (fStack_60 - fVar33) * fStack_80;
    fVar27 = (fStack_64 - fVar16) * fStack_74 + (local_68 - fVar15) * local_78 +
             (fStack_60 - fVar17) * fStack_70;
    fVar26 = fVar28 + (fVar30 - fVar18) * local_88 + (fVar33 - fVar24) * fStack_80;
    auVar6._4_4_ = -(uint)(fVar19 < fVar27);
    auVar6._0_4_ = -(uint)(*(float *)(param_4 + 0x50) < fVar25);
    auVar6._8_4_ = -(uint)(fVar19 < fVar26);
    auVar6._12_4_ = -(uint)(fVar19 < fVar29 + fVar28 + fVar29);
    uVar9 = movmskps(extraout_EDX,auVar6);
    iVar7 = -(uint)((local_68 - *(float *)(this + 0x30)) * local_78 +
                    (fStack_64 - *(float *)(this + 0x34)) * fStack_74 +
                    (fStack_60 - *(float *)(this + 0x38)) * fStack_70 < fVar19);
    iVar12 = -(uint)((local_68 - *(float *)(this + 0x40)) * local_78 +
                     (fStack_64 - *(float *)(this + 0x44)) * fStack_74 +
                     (fStack_60 - *(float *)(this + 0x48)) * fStack_70 < fVar20);
    iVar13 = -(uint)((fVar30 - *(float *)(this + 0x70)) * local_88 +
                     (fVar32 - *(float *)(this + 0x74)) * fStack_84 +
                     (fVar33 - *(float *)(this + 0x78)) * fStack_80 < fVar21);
    iVar14 = -(uint)((fVar30 - *(float *)(this + 0x80)) * local_88 +
                     (fVar32 - *(float *)(this + 0x84)) * fStack_84 +
                     (fVar33 - *(float *)(this + 0x88)) * fStack_80 < fVar22);
    local_48._0_16_ = in_XMM6;
    switch(uVar9 & 7) {
    case 0:
switchD_013ef24e_caseD_0:
      goto LAB_013ef314;
    default:
      *(float *)(param_8 + 0x10) = local_88;
      *(float *)(param_8 + 0x14) = fStack_84;
      *(float *)(param_8 + 0x18) = fStack_80;
      *(float *)(param_8 + 0x1c) = fStack_7c;
      uVar8 = 5;
      *(float *)param_8 = fVar25;
      *(float *)(param_8 + 4) = fVar25;
      *(float *)(param_8 + 8) = fVar25;
      *(float *)(param_8 + 0xc) = fVar25;
      goto LAB_013ef2e1;
    case 4:
switchD_013ef24e_caseD_4:
      auVar4._4_4_ = iVar12;
      auVar4._0_4_ = iVar7;
      auVar4._8_4_ = iVar13;
      auVar4._12_4_ = iVar14;
      uVar9 = movmskps((int)pvVar11,auVar4);
      lVar10 = (long)local_98[0];
      if ((*(uint *)(hkcdGskBase::dimToMaskZ + lVar10 * 4) & uVar9) != 0)
      goto switchD_013ef24e_caseD_0;
      local_98[0] = local_98[0] + 1;
      *(undefined1 (*) [16])(this + (lVar10 + 6) * 0x10) = in_XMM6;
      break;
    case 6:
      if (fVar27 < fVar26) goto switchD_013ef24e_caseD_4;
    case 2:
      auVar5._4_4_ = iVar12;
      auVar5._0_4_ = iVar7;
      auVar5._8_4_ = iVar13;
      auVar5._12_4_ = iVar14;
      uVar9 = movmskps((int)pvVar11,auVar5);
      lVar10 = (long)local_a8[0];
      if ((*(uint *)(hkcdGskBase::dimToMaskY + lVar10 * 4) & uVar9) != 0) {
LAB_013ef314:
        *(float *)(param_8 + 0x10) = local_88;
        *(float *)(param_8 + 0x14) = fStack_84;
        *(float *)(param_8 + 0x18) = fStack_80;
        *(float *)(param_8 + 0x1c) = fStack_7c;
        fVar19 = (fVar15 - fVar18) * local_88;
        fVar21 = (fVar16 - fVar23) * fStack_84;
        fVar15 = (fVar17 - fVar24) * fStack_80;
        fVar20 = fVar15 + fVar21 + fVar19;
        fVar22 = fVar15 + fVar21 + fVar19;
        fVar16 = fVar15 + fVar21 + fVar19;
        fVar15 = fVar15 + fVar21 + fVar19;
        *(float *)param_8 = fVar20;
        *(float *)(param_8 + 4) = fVar22;
        *(float *)(param_8 + 8) = fVar16;
        *(float *)(param_8 + 0xc) = fVar15;
        if (local_a8[0] == 1) {
          fVar19 = *(float *)(this + 0x20);
          fVar20 = *(float *)(this + 0x24);
          fVar21 = *(float *)(this + 0x28);
          fVar22 = *(float *)(this + 0x2c);
        }
        else if (local_98[0] == 1) {
          fVar19 = fVar20 * local_88 + *(float *)(this + 0x60);
          fVar20 = fVar22 * fStack_84 + *(float *)(this + 100);
          fVar21 = fVar16 * fStack_80 + *(float *)(this + 0x68);
          fVar22 = fVar15 * fStack_7c + *(float *)(this + 0x6c);
        }
        else {
          fVar19 = *(float *)(this + 0xb0);
          fVar20 = *(float *)(this + 0xb4);
          fVar21 = *(float *)(this + 0xb8);
          fVar22 = *(float *)(this + 0xbc);
        }
        *(float *)(param_8 + 0x20) = fVar19;
        *(float *)(param_8 + 0x24) = fVar20;
        *(float *)(param_8 + 0x28) = fVar21;
        *(float *)(param_8 + 0x2c) = fVar22;
        uVar8 = 0;
        goto LAB_013ef2e1;
      }
      local_a8[0] = local_a8[0] + 1;
      phVar1 = this + (lVar10 + 2) * 0x10;
      *(float *)phVar1 = local_68;
      *(float *)(phVar1 + 4) = fStack_64;
      *(float *)(phVar1 + 8) = fStack_60;
      *(undefined4 *)(phVar1 + 0xc) = uStack_5c;
    }
  }
  if (*(int *)(param_4 + 0x40) == 0) {
    uVar8 = 6;
    if (4 < local_a8[0] + local_98[0]) {
      if (local_98[0] < local_a8[0]) {
        local_a8[0] = 3;
        local_98[0] = 1;
      }
      else {
        local_a8[0] = 1;
        local_98[0] = 3;
      }
    }
  }
  else {
    lVar10 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar10 + 8);
    if (puVar2 < *(undefined8 **)(lVar10 + 0x18)) {
      *puVar2 = "TtPenetration";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar10 + 8) = puVar2 + 2;
    }
    uVar8 = hkcdGskBase::handlePenetration
                      ((hkcdGskBase *)this,(ShapeInterface *)param_1,param_2,param_3,
                       (hkTransformf *)param_4,(hkPadSpu *)local_a8,(hkPadSpu *)local_98,param_8,
                       local_48);
    puVar2 = *(undefined8 **)(lVar10 + 8);
    if (puVar2 < *(undefined8 **)(lVar10 + 0x18)) {
      *puVar2 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)(lVar10 + 8) = puVar2 + 2;
    }
  }
LAB_013ef2e1:
  *(int *)param_6 = local_a8[0];
  *(int *)param_7 = local_98[0];
  return uVar8;
}

