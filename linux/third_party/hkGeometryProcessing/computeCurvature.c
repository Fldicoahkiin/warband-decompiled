// hkGeometryProcessing::computeCurvature(hkGeometry&, hkSimdFloat32&)  Linux 0x13b4870

/* WARNING: Removing unreachable block (ram,0x013b489f) */
/* hkGeometryProcessing::computeCurvature(hkGeometry&, hkSimdFloat32&) */

void hkGeometryProcessing::computeCurvature(hkGeometry *param_1,hkSimdFloat32 *param_2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  float *pfVar3;
  float *pfVar4;
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  long lVar15;
  int iVar16;
  int *piVar17;
  undefined8 *puVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar33;
  float fVar35;
  float fVar37;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar34;
  float fVar36;
  float fVar38;
  undefined1 auVar32 [16];
  float fVar39;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar45 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  long local_d8;
  int local_d0;
  int local_cc;
  undefined8 *local_c8;
  uint local_c0;
  hkgpIndexedMesh local_b8 [48];
  undefined8 *local_88;
  
  iVar16 = 0;
  pauVar5 = *(undefined1 (**) [16])(param_1 + 0x10);
  pauVar14 = pauVar5;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      iVar16 = iVar16 + 1;
      auVar46._0_8_ = *(ulong *)*pauVar14 << 0x20;
      auVar46._8_8_ = *(long *)(*pauVar14 + 8) << 0x20 | *(ulong *)*pauVar14 >> 0x20;
      *pauVar14 = auVar46 >> 0x20;
      pauVar14 = pauVar14 + 1;
    } while (iVar16 < *(int *)(param_1 + 0x18));
  }
  iVar16 = *(int *)(param_1 + 0x28);
  local_d8 = 0;
  local_d0 = 0;
  local_cc = -0x80000000;
  if ((0 < iVar16) &&
     (hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,iVar16,0x10),
     0 < *(int *)(param_1 + 0x28))) {
    iVar19 = 0;
    lVar15 = 0;
    do {
      iVar19 = iVar19 + 1;
      piVar17 = (int *)(*(long *)(param_1 + 0x20) + lVar15);
      pauVar14 = pauVar5 + *piVar17;
      pauVar1 = pauVar5 + piVar17[1];
      pauVar2 = pauVar5 + piVar17[2];
      fVar39 = *(float *)*pauVar1 - *(float *)*pauVar14;
      fVar42 = *(float *)(*pauVar1 + 4) - *(float *)(*pauVar14 + 4);
      fVar43 = *(float *)(*pauVar1 + 8) - *(float *)(*pauVar14 + 8);
      fVar44 = *(float *)(*pauVar1 + 0xc) - *(float *)(*pauVar14 + 0xc);
      fVar29 = *(float *)*pauVar2 - *(float *)*pauVar14;
      fVar33 = *(float *)(*pauVar2 + 4) - *(float *)(*pauVar14 + 4);
      fVar35 = *(float *)(*pauVar2 + 8) - *(float *)(*pauVar14 + 8);
      fVar37 = *(float *)(*pauVar2 + 0xc) - *(float *)(*pauVar14 + 0xc);
      fVar25 = fVar33 * fVar39 - fVar42 * fVar29;
      fVar33 = fVar35 * fVar42 - fVar43 * fVar33;
      fVar29 = fVar29 * fVar43 - fVar39 * fVar35;
      fVar35 = fVar33 * fVar33;
      fVar39 = fVar29 * fVar29;
      fVar42 = fVar25 * fVar25;
      auVar31._0_4_ = fVar42 + fVar39 + fVar35;
      auVar31._4_4_ = fVar42 + fVar39 + fVar35;
      auVar31._8_4_ = fVar42 + fVar39 + fVar35;
      auVar31._12_4_ = fVar42 + fVar39 + fVar35;
      auVar46 = rsqrtps(in_XMM4,auVar31);
      fVar35 = auVar46._0_4_;
      fVar39 = auVar46._4_4_;
      fVar42 = auVar46._8_4_;
      fVar43 = auVar46._12_4_;
      in_XMM4._0_4_ = (float)0x40400000 - auVar31._0_4_ * fVar35 * fVar35;
      in_XMM4._4_4_ = (float)0x40400000 - auVar31._4_4_ * fVar39 * fVar39;
      in_XMM4._8_4_ = (float)0x40400000 - auVar31._8_4_ * fVar42 * fVar42;
      in_XMM4._12_4_ = (float)0x40400000 - auVar31._12_4_ * fVar43 * fVar43;
      auVar41._0_4_ =
           (float)(~-(uint)(auVar31._0_4_ <= 0.0) &
                  (uint)(fVar35 * (float)0x3f000000 * in_XMM4._0_4_)) * fVar33;
      auVar41._4_4_ =
           (float)(~-(uint)(auVar31._4_4_ <= 0.0) &
                  (uint)(fVar39 * (float)0x3f000000 * in_XMM4._4_4_)) * fVar29;
      auVar41._8_4_ =
           (float)(~-(uint)(auVar31._8_4_ <= 0.0) &
                  (uint)(fVar42 * (float)0x3f000000 * in_XMM4._8_4_)) * fVar25;
      auVar41._12_4_ =
           (float)(~-(uint)(auVar31._12_4_ <= 0.0) &
                  (uint)(fVar43 * (float)0x3f000000 * in_XMM4._12_4_)) *
           (fVar37 * fVar44 - fVar44 * fVar37);
      *(undefined1 (*) [16])(local_d8 + lVar15) = auVar41;
      lVar15 = lVar15 + 0x10;
    } while (iVar19 < *(int *)(param_1 + 0x28));
  }
  local_d0 = iVar16;
  hkgpIndexedMesh::hkgpIndexedMesh(local_b8);
  hkgpIndexedMesh::appendFromGeometry(local_b8,param_1);
  local_c0 = 0;
  *(undefined1 (*) [16])param_2 = ZEXT816(0);
  local_c8 = local_88;
  if (local_88 != (undefined8 *)0x0) {
    if (((*(ulong *)(local_88[3] + 0x10) <= *(ulong *)(local_88[2] + 0x10)) &&
        (*(ulong *)(local_88[3] + 0x10) < *(ulong *)(local_88[2] + 0x10))) &&
       ((local_88[5] & 0xfffffffffffffffc) != 0)) {
      hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>
      ::EdgeIterator::next((EdgeIterator *)&local_c8);
    }
  }
  auVar46 = hkMath::hkSse_floatOne;
  fVar25 = hkMath::hkSse_floatOne._0_4_;
  fVar33 = hkMath::hkSse_floatOne._4_4_;
  fVar29 = hkMath::hkSse_floatOne._8_4_;
  fVar35 = hkMath::hkSse_floatOne._12_4_;
  puVar18 = local_c8;
  uVar13 = local_c0;
LAB_013b4a98:
  if (puVar18 == (undefined8 *)0x0) {
LAB_013b4cb7:
    hkgpIndexedMesh::~hkgpIndexedMesh(local_b8);
    local_d0 = 0;
    if (-1 < local_cc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 4);
    }
    return;
  }
  if ((puVar18[(long)(int)uVar13 + 5] & 0xfffffffffffffffc) != 0) {
    lVar20 = (long)(int)uVar13 + 2;
    pfVar3 = (float *)(local_d8 + (long)*(int *)(puVar18 + 8) * 0x10);
    pfVar4 = (float *)(local_d8 +
                      (long)*(int *)((puVar18[(long)(int)uVar13 + 5] & 0xfffffffffffffffc) + 0x40) *
                      0x10);
    fVar39 = *pfVar3 * *pfVar4;
    fVar42 = pfVar3[1] * pfVar4[1];
    fVar37 = pfVar3[2] * pfVar4[2];
    auVar26._0_4_ = fVar37 + fVar42 + fVar39;
    auVar26._4_4_ = fVar37 + fVar42 + fVar39;
    auVar26._8_4_ = fVar37 + fVar42 + fVar39;
    auVar26._12_4_ = fVar37 + fVar42 + fVar39;
    uVar6 = CONCAT44(auVar26._4_4_,auVar26._0_4_);
    auVar30._0_8_ = uVar6 & 0x7fffffff7fffffff;
    auVar30._8_4_ = ABS(auVar26._8_4_);
    auVar30._12_4_ = ABS(auVar26._12_4_);
    auVar31 = minps(auVar30,auVar46);
    pauVar14 = pauVar5 + *(long *)(puVar18[lVar20] + 0x10);
    fVar44 = auVar31._0_4_;
    fVar34 = auVar31._4_4_;
    fVar36 = auVar31._8_4_;
    fVar38 = auVar31._12_4_;
    uVar21 = -(uint)((float)0x3f000000 < fVar44);
    uVar22 = -(uint)((float)0x3f000000 < fVar34);
    uVar23 = -(uint)((float)0x3f000000 < fVar36);
    uVar24 = -(uint)((float)0x3f000000 < fVar38);
    fVar47 = (fVar25 - fVar44) * (float)0x3f000000;
    fVar48 = (fVar33 - fVar34) * (float)0x3f000000;
    fVar49 = (fVar29 - fVar36) * (float)0x3f000000;
    fVar50 = (fVar35 - fVar38) * (float)0x3f000000;
    lVar15 = (ulong)(9 >> ((char)uVar13 * '\x02' & 0x1fU) & 3) + 2;
    auVar8._4_4_ = fVar48;
    auVar8._0_4_ = fVar47;
    auVar8._8_4_ = fVar49;
    auVar8._12_4_ = fVar50;
    auVar31 = sqrtps(auVar26,auVar8);
    fVar39 = (float)(~uVar21 & (uint)fVar44 | auVar31._0_4_ & uVar21);
    fVar42 = (float)(~uVar22 & (uint)fVar34 | auVar31._4_4_ & uVar22);
    fVar37 = (float)(~uVar23 & (uint)fVar36 | auVar31._8_4_ & uVar23);
    fVar43 = (float)(~uVar24 & (uint)fVar38 | auVar31._12_4_ & uVar24);
    fVar47 = (float)(~uVar21 & (uint)(fVar44 * fVar44) | (uint)fVar47 & uVar21);
    fVar48 = (float)(~uVar22 & (uint)(fVar34 * fVar34) | (uint)fVar48 & uVar22);
    fVar49 = (float)(~uVar23 & (uint)(fVar36 * fVar36) | (uint)fVar49 & uVar23);
    fVar50 = (float)(~uVar24 & (uint)(fVar38 * fVar38) | (uint)fVar50 & uVar24);
    fVar39 = ((((fVar47 * 0.0421632 + 0.024181312) * fVar47 + 0.045470025) * fVar47 + 0.074953005) *
              fVar47 + 0.16666752) * fVar47 * fVar39 + fVar39;
    fVar42 = ((((fVar48 * 0.0421632 + 0.024181312) * fVar48 + 0.045470025) * fVar48 + 0.074953005) *
              fVar48 + 0.16666752) * fVar48 * fVar42 + fVar42;
    fVar37 = ((((fVar49 * 0.0421632 + 0.024181312) * fVar49 + 0.045470025) * fVar49 + 0.074953005) *
              fVar49 + 0.16666752) * fVar49 * fVar37 + fVar37;
    fVar43 = ((((fVar50 * 0.0421632 + 0.024181312) * fVar50 + 0.045470025) * fVar50 + 0.074953005) *
              fVar50 + 0.16666752) * fVar50 * fVar43 + fVar43;
    uVar9 = *(undefined4 *)(pauVar5[*(long *)(puVar18[lVar15] + 0x10)] + 0xc);
    uVar10 = *(undefined4 *)(*pauVar14 + 4);
    uVar11 = *(undefined4 *)(*pauVar14 + 8);
    uVar12 = *(undefined4 *)(*pauVar14 + 0xc);
    auVar45._0_4_ =
         (float)0x3fc90fdb -
         (float)((~-(uint)(fVar44 < 0.0001) &
                  (~uVar21 & (uint)fVar39 | (uint)((float)0x3fc90fdb - (fVar39 + fVar39)) & uVar21)
                 | (uint)fVar44 & -(uint)(fVar44 < 0.0001)) ^ (uint)auVar26._0_4_ & 0x80000000);
    auVar45._4_4_ =
         (float)0x3fc90fdb -
         (float)((~-(uint)(fVar34 < 0.0001) &
                  (~uVar22 & (uint)fVar42 | (uint)((float)0x3fc90fdb - (fVar42 + fVar42)) & uVar22)
                 | (uint)fVar34 & -(uint)(fVar34 < 0.0001)) ^ (uint)auVar26._4_4_ & 0x80000000);
    auVar45._8_4_ =
         (float)0x3fc90fdb -
         (float)((~-(uint)(fVar36 < 0.0001) &
                  (~uVar23 & (uint)fVar37 | (uint)((float)0x3fc90fdb - (fVar37 + fVar37)) & uVar23)
                 | (uint)fVar36 & -(uint)(fVar36 < 0.0001)) ^ (uint)auVar26._8_4_ & 0x80000000);
    auVar45._12_4_ =
         (float)0x3fc90fdb -
         (float)((~-(uint)(fVar38 < 0.0001) &
                  (~uVar24 & (uint)fVar43 | (uint)((float)0x3fc90fdb - (fVar43 + fVar43)) & uVar24)
                 | (uint)fVar38 & -(uint)(fVar38 < 0.0001)) ^ (uint)auVar26._12_4_ & 0x80000000);
    auVar27._4_4_ = uVar9;
    auVar27._0_4_ = uVar9;
    auVar27._8_4_ = uVar9;
    auVar27._12_4_ = uVar9;
    auVar40._4_4_ = uVar12;
    auVar40._0_4_ = uVar12;
    auVar40._8_4_ = uVar12;
    auVar40._12_4_ = uVar12;
    auVar41 = maxps(auVar40,auVar45);
    auVar31 = maxps(auVar27,auVar45);
    *(undefined4 *)*pauVar14 = *(undefined4 *)*pauVar14;
    *(undefined4 *)(*pauVar14 + 4) = uVar10;
    *(undefined4 *)(*pauVar14 + 8) = uVar11;
    *(int *)(*pauVar14 + 0xc) = auVar41._12_4_;
    pauVar14 = pauVar5 + *(long *)(puVar18[lVar15] + 0x10);
    uVar9 = *(undefined4 *)(*pauVar14 + 4);
    uVar10 = *(undefined4 *)(*pauVar14 + 8);
    *(undefined4 *)*pauVar14 = *(undefined4 *)*pauVar14;
    *(undefined4 *)(*pauVar14 + 4) = uVar9;
    *(undefined4 *)(*pauVar14 + 8) = uVar10;
    *(int *)(*pauVar14 + 0xc) = auVar31._12_4_;
    uVar9 = *(undefined4 *)(pauVar5[*(long *)(puVar18[lVar20] + 0x10)] + 0xc);
    auVar28._4_4_ = uVar9;
    auVar28._0_4_ = uVar9;
    auVar28._8_4_ = uVar9;
    auVar28._12_4_ = uVar9;
    auVar31 = maxps(auVar28,*(undefined1 (*) [16])param_2);
    *(undefined1 (*) [16])param_2 = auVar31;
    uVar9 = *(undefined4 *)(pauVar5[*(long *)(puVar18[lVar15] + 0x10)] + 0xc);
    auVar32._4_4_ = uVar9;
    auVar32._0_4_ = uVar9;
    auVar32._8_4_ = uVar9;
    auVar32._12_4_ = uVar9;
    auVar31 = maxps(auVar32,auVar31);
    *(undefined1 (*) [16])param_2 = auVar31;
  }
LAB_013b4c50:
  do {
    uVar13 = 9 >> ((char)uVar13 * '\x02' & 0x1fU) & 3;
    if (uVar13 == 0) {
      puVar18 = (undefined8 *)*puVar18;
    }
    else {
      uVar6 = *(ulong *)(puVar18[(long)(int)uVar13 + 2] + 0x10);
      uVar7 = *(ulong *)(puVar18[(ulong)(9 >> (char)uVar13 * '\x02' & 3) + 2] + 0x10);
      if (uVar6 < uVar7) {
        if (uVar6 < uVar7) goto LAB_013b4a98;
      }
      else if ((uVar7 < uVar6) && ((puVar18[(long)(int)uVar13 + 5] & 0xfffffffffffffffc) != 0))
      goto LAB_013b4c50;
      if ((uVar6 <= uVar7) || ((puVar18[(long)(int)uVar13 + 5] & 0xfffffffffffffffc) == 0))
      goto LAB_013b4a98;
      puVar18 = (undefined8 *)*puVar18;
    }
    if (puVar18 == (undefined8 *)0x0) goto LAB_013b4cb7;
    uVar13 = 0;
    if (((*(ulong *)(puVar18[2] + 0x10) < *(ulong *)(puVar18[3] + 0x10)) ||
        (*(ulong *)(puVar18[2] + 0x10) <= *(ulong *)(puVar18[3] + 0x10))) ||
       ((puVar18[5] & 0xfffffffffffffffc) == 0)) goto LAB_013b4a98;
  } while( true );
}

