// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::setDomainFromPoints(hkStridedVertices const&, hkMatrix4f const&, bool, bool)  Linux 0x13f24d0

/* WARNING: Removing unreachable block (ram,0x013f2524) */
/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::setDomainFromPoints(hkStridedVertices const&,
   hkMatrix4f const&, bool, bool) */

void __thiscall
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::setDomainFromPoints
          (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
           *this,hkStridedVertices *param_1,hkMatrix4f *param_2,bool param_3,bool param_4)

{
  long lVar1;
  float *pfVar2;
  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
  *phVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar14;
  undefined1 auVar13 [16];
  float fVar15;
  float fVar16;
  float fVar18;
  undefined1 auVar17 [16];
  float fVar19;
  undefined1 in_XMM6 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float local_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  auVar13 = (undefined1  [16])g_vectorfConstants._608_16_;
  auVar17 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (0 < *(int *)(param_1 + 8)) {
    in_XMM6 = *(undefined1 (*) [16])(param_2 + 0x10);
    pfVar2 = *(float **)param_1;
    iVar4 = 0;
    do {
      fVar9 = *pfVar2;
      fVar11 = pfVar2[1];
      fVar12 = pfVar2[2];
      iVar4 = iVar4 + 1;
      pfVar2 = (float *)((long)pfVar2 + (long)*(int *)(param_1 + 0xc));
      auVar10._0_4_ =
           fVar9 * *(float *)param_2 + *(float *)(param_2 + 0x30) + fVar11 * in_XMM6._0_4_ +
           fVar12 * *(float *)(param_2 + 0x20);
      auVar10._4_4_ =
           fVar9 * *(float *)(param_2 + 4) + *(float *)(param_2 + 0x34) + fVar11 * in_XMM6._4_4_ +
           fVar12 * *(float *)(param_2 + 0x24);
      auVar10._8_4_ =
           fVar9 * *(float *)(param_2 + 8) + *(float *)(param_2 + 0x38) + fVar11 * in_XMM6._8_4_ +
           fVar12 * *(float *)(param_2 + 0x28);
      auVar10._12_4_ =
           fVar9 * *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x3c) + fVar11 * in_XMM6._12_4_
           + fVar12 * *(float *)(param_2 + 0x2c);
      auVar17 = minps(auVar17,auVar10);
      auVar13 = maxps(auVar13,auVar10);
    } while (iVar4 != *(int *)(param_1 + 8));
  }
  fVar12 = auVar13._0_4_;
  fVar16 = auVar13._4_4_;
  fVar14 = auVar13._8_4_;
  fVar15 = auVar13._12_4_;
  fVar9 = auVar17._0_4_;
  fVar11 = auVar17._4_4_;
  fVar18 = auVar17._8_4_;
  fVar19 = auVar17._12_4_;
  uVar5 = -(uint)(fVar12 - fVar9 < 1.1920929e-05);
  uVar6 = -(uint)(fVar16 - fVar11 < 1.1920929e-05);
  uVar7 = -(uint)(fVar14 - fVar18 < 1.1920929e-05);
  uVar8 = -(uint)(fVar15 - fVar19 < 1.1920929e-05);
  fVar9 = (float)((uint)(fVar9 - 1.1920929e-05) & uVar5 | ~uVar5 & (uint)fVar9);
  fVar11 = (float)((uint)(fVar11 - 1.1920929e-05) & uVar6 | ~uVar6 & (uint)fVar11);
  auVar17._0_4_ = (float)((uint)(fVar12 + 1.1920929e-05) & uVar5 | ~uVar5 & (uint)fVar12) - fVar9;
  auVar17._4_4_ = (float)((uint)(fVar16 + 1.1920929e-05) & uVar6 | ~uVar6 & (uint)fVar16) - fVar11;
  auVar17._8_4_ =
       (float)((uint)(fVar14 + 1.1920929e-05) & uVar7 | ~uVar7 & (uint)fVar14) -
       (float)((uint)(fVar18 - 1.1920929e-05) & uVar7 | ~uVar7 & (uint)fVar18);
  auVar17._12_4_ =
       (float)((uint)(fVar15 + 1.1920929e-05) & uVar8 | ~uVar8 & (uint)fVar15) -
       (float)((uint)(fVar19 - 1.1920929e-05) & uVar8 | ~uVar8 & (uint)fVar19);
  auVar13 = auVar17;
  if (param_4) {
    auVar13._4_4_ = auVar17._0_4_;
    auVar13._0_4_ = auVar17._0_4_;
    auVar13._8_4_ = auVar17._0_4_;
    auVar13._12_4_ = auVar17._0_4_;
    if (auVar17._0_4_ <= auVar17._4_4_) {
      fVar9 = fVar9 - (auVar17._4_4_ - auVar17._0_4_) * (float)0x3f000000;
      auVar13._4_4_ = auVar17._4_4_;
      auVar13._0_4_ = auVar17._4_4_;
      auVar13._8_4_ = auVar17._4_4_;
      auVar13._12_4_ = auVar17._4_4_;
    }
    else {
      fVar11 = fVar11 - (auVar17._0_4_ - auVar17._4_4_) * (float)0x3f000000;
    }
  }
  auVar17 = rcpps(in_XMM6,auVar13);
  uVar5 = (uint)param_3;
  *(uint *)(this + 0xc70) = uVar5;
  fVar12 = (float)(int)(uVar5 * -2 + 0x7fff);
  fVar16 = (float)(~-(uint)(auVar13._0_4_ == 0.0) &
                  (uint)(fVar12 * ((float)0x40000000 - auVar13._0_4_ * auVar17._0_4_) *
                                  auVar17._0_4_));
  fVar12 = (float)(~-(uint)(auVar13._4_4_ == 0.0) &
                  (uint)(fVar12 * ((float)0x40000000 - auVar13._4_4_ * auVar17._4_4_) *
                                  auVar17._4_4_));
  local_58 = fVar16 * (float)0x3f800000;
  fStack_54 = fVar12 * (float)0;
  uStack_50 = 0;
  uStack_4c = 0;
  local_48 = fVar16 * (float)0;
  fStack_44 = fVar12 * (float)0x3f800000;
  uStack_40 = 0;
  uStack_3c = 0;
  local_38 = fVar16 * (float)0;
  fStack_34 = fVar12 * (float)0;
  uStack_30 = 0x3f800000;
  uStack_2c = 0;
  local_28 = (float)uVar5 - fVar9 * fVar16;
  fStack_24 = (float)uVar5 - fVar11 * fVar12;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  hkMatrix4f::setMul((hkMatrix4f *)(this + 0xcc0),(hkMatrix4f *)&local_58,param_2);
  local_68 = 0;
  uStack_60 = 0;
  __hkMatrix4UtilAlgo::setInverse
            ((hkMatrix4f *)(this + 0xcc0),(hkMatrix4f *)(this + 0xc80),(hkSimdFloat32 *)&local_68);
  lVar1 = *(long *)(this + 0x20);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x608) == 0) {
      *(long *)(this + 0x20) = *(long *)(lVar1 + 0x610);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x608) + 0x610) = *(undefined8 *)(lVar1 + 0x610);
    }
    if (*(long *)(lVar1 + 0x610) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x610) + 0x608) = *(undefined8 *)(lVar1 + 0x608);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0x620);
    lVar1 = *(long *)(this + 0x20);
  }
  lVar1 = *(long *)(this + 0x38);
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xc08) == 0) {
      *(long *)(this + 0x38) = *(long *)(lVar1 + 0xc10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xc08) + 0xc10) = *(undefined8 *)(lVar1 + 0xc10);
    }
    if (*(long *)(lVar1 + 0xc10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xc10) + 0xc08) = *(undefined8 *)(lVar1 + 0xc08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0xc20);
    lVar1 = *(long *)(this + 0x38);
  }
  *(undefined8 *)(this + 0x40) = 0;
  phVar3 = this + 0x470;
  *(undefined4 *)(this + 0x48) = 0;
  do {
    *(undefined1 (*) [16])phVar3 = (undefined1  [16])0x0;
    phVar3 = phVar3 + 0x10;
  } while (phVar3 != this + 0xc70);
  hkgpTriangulatorBase::
  SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
  ::reset((SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
           *)(this + 0x460));
  FUN_013e0990(this);
  return;
}

