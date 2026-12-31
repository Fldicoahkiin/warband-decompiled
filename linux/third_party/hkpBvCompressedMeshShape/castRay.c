// hkpBvCompressedMeshShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x130d210

/* hkpBvCompressedMeshShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpBvCompressedMeshShape::castRay
          (hkpBvCompressedMeshShape *this,hkpShapeRayCastInput *param_1,
          hkpShapeRayCastOutput *param_2)

{
  hkpBvCompressedMeshShapeTree *phVar1;
  int iVar2;
  hkLifoAllocator *phVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  void *extraout_RAX;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  ulong uStack_180;
  void *local_168;
  undefined4 local_160;
  int local_15c;
  void *local_158;
  int local_150;
  float *local_148 [2];
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 local_118;
  ulong uStack_110;
  undefined4 local_108;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  hkpBvCompressedMeshShapeTree *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  hkpBvCompressedMeshShape *local_68;
  hkpShapeRayCastInput *local_60;
  undefined4 local_58;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  
  phVar1 = (hkpBvCompressedMeshShapeTree *)(this + 0x60);
  local_f8 = *(float *)(this + 0x70);
  fStack_f4 = *(float *)(this + 0x74);
  fStack_f0 = *(float *)(this + 0x78);
  fStack_ec = *(float *)(this + 0x7c);
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_138 = *(float *)param_1;
  fStack_134 = *(float *)(param_1 + 4);
  fStack_130 = *(float *)(param_1 + 8);
  uStack_12c = *(undefined4 *)(param_1 + 0xc);
  local_148[0] = &local_f8;
  local_b0 = 0;
  local_a8 = 0;
  local_e8 = (*(float *)(this + 0x80) - local_f8) *
             hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
             setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
             invBitScalesBuffer._0_4_;
  fStack_e4 = (*(float *)(this + 0x84) - fStack_f4) *
              hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
              setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
              invBitScalesBuffer._4_4_;
  fStack_e0 = (*(float *)(this + 0x88) - fStack_f0) *
              hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
              setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
              invBitScalesBuffer._8_4_;
  fStack_dc = (*(float *)(this + 0x8c) - fStack_ec) *
              hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
              setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
              invBitScalesBuffer._12_4_;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  fVar10 = *(float *)(param_2 + 0x10);
  local_88 = 0;
  local_80 = 0;
  local_7c = 0xffffffff;
  local_78 = 0xffffffff;
  local_38 = 0;
  local_30 = 0;
  local_128 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - local_138 == 0.0) &
                     (uint)(*(float *)(param_1 + 0x10) - local_138));
  fStack_124 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fStack_134 == 0.0) &
                      (uint)(*(float *)(param_1 + 0x14) - fStack_134));
  fStack_120 = (float)(~-(uint)(*(float *)(param_1 + 0x18) - fStack_130 == 0.0) &
                      (uint)(*(float *)(param_1 + 0x18) - fStack_130));
  fStack_11c = (float)(~-(uint)(fVar10 == 0.0) & (uint)fVar10);
  auVar16._4_4_ = fStack_124;
  auVar16._0_4_ = local_128;
  auVar16._8_4_ = fStack_120;
  auVar16._12_4_ = fStack_11c;
  auVar16 = rcpps(hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                  setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                  invBitScalesBuffer,auVar16);
  auVar18._0_4_ = local_128 * auVar16._0_4_;
  auVar18._4_4_ = fStack_124 * auVar16._4_4_;
  auVar18._8_4_ = fStack_120 * auVar16._8_4_;
  auVar18._12_4_ = fStack_11c * auVar16._12_4_;
  auVar4._4_4_ = -(uint)(0.0 <= fStack_124);
  auVar4._0_4_ = -(uint)(0.0 <= local_128);
  auVar4._8_4_ = -(uint)(0.0 <= fStack_120);
  auVar4._12_4_ = -(uint)(0.0 <= fStack_11c);
  uVar8 = movmskps(0x1445b90,auVar4);
  uStack_180 = (ulong)(~-(uint)(fStack_120 == 0.0) &
                       (uint)(((float)0x40000000 - auVar18._8_4_) * auVar16._8_4_) |
                      -(uint)(fStack_120 == 0.0) & ((uint)fStack_120 & 0x80000000 ^ 0x7f7fffee));
  local_108 = 0xffffffff;
  local_160 = 0;
  local_15c = 0x80000000;
  uStack_110 = uStack_180 | ((ulong)(uVar8 & 7) | 0x3f000000) << 0x20;
  local_150 = 0x40;
  local_168 = (void *)0x0;
  local_118 = CONCAT44(~-(uint)(fStack_124 == 0.0) &
                       (uint)(((float)0x40000000 - auVar18._4_4_) * auVar16._4_4_) |
                       -(uint)(fStack_124 == 0.0) & ((uint)fStack_124 & 0x80000000 ^ 0x7f7fffee),
                       ~-(uint)(local_128 == 0.0) &
                       (uint)(((float)0x40000000 - auVar18._0_4_) * auVar16._0_4_) |
                       -(uint)(local_128 == 0.0) & ((uint)local_128 & 0x80000000 ^ 0x7f7fffee));
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_158 = *(void **)(phVar3 + 0x18);
  local_b8 = phVar1;
  local_68 = this;
  local_60 = param_1;
  if ((*(int *)(phVar3 + 0x10) < 0xc00) || (*(ulong *)(phVar3 + 0x20) < (long)local_158 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,0xc00);
    local_158 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar3 + 0x18) = (long)local_158 + 0xc00U;
  }
  local_15c = -0x7fffffc0;
  local_168 = local_158;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
            (phVar1,(Dynamic *)&local_168,(RayCastWrapper *)local_148);
  uVar9 = 0;
  if (local_168 != local_158) {
    uVar9 = local_160;
  }
  uVar8 = local_150 * 0x30 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar8) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar8 + (long)local_158)) ||
     (local_158 == *(void **)(phVar3 + 0x28))) {
    local_160 = uVar9;
    hkLifoAllocator::slowBlockFree(phVar3,local_158,uVar8);
  }
  else {
    *(void **)(phVar3 + 0x18) = local_158;
  }
  local_160 = 0;
  if (-1 < local_15c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_168,local_15c * 0x30);
  }
  if (fVar10 <= fStack_11c) {
    return 0;
  }
  fVar10 = *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_1 + 0x14);
  fVar12 = *(float *)(param_1 + 0x18);
  fVar13 = local_48 * local_48;
  fVar14 = fStack_44 * fStack_44;
  fVar15 = fStack_40 * fStack_40;
  fVar5 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 8);
  *(float *)(param_2 + 0x10) = fStack_11c;
  auVar17._0_4_ = fVar15 + fVar14 + fVar13;
  auVar17._4_4_ = fVar15 + fVar14 + fVar13;
  auVar17._8_4_ = fVar15 + fVar14 + fVar13;
  auVar17._12_4_ = fVar15 + fVar14 + fVar13;
  auVar16 = rsqrtps(auVar18,auVar17);
  fVar13 = auVar16._0_4_;
  fVar14 = auVar16._4_4_;
  fVar15 = auVar16._8_4_;
  fVar19 = auVar16._12_4_;
  iVar2 = *(int *)(param_2 + 0x40);
  local_48 = (float)(~-(uint)(auVar17._0_4_ <= 0.0) &
                    (uint)(fVar13 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar17._0_4_ * fVar13 * fVar13))) * local_48;
  fStack_44 = (float)(~-(uint)(auVar17._4_4_ <= 0.0) &
                     (uint)(fVar14 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar17._4_4_ * fVar14 * fVar14))) * fStack_44;
  fStack_40 = (float)(~-(uint)(auVar17._8_4_ <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar17._8_4_ * fVar15 * fVar15))) * fStack_40;
  fVar10 = (fVar10 - fVar5) * local_48;
  fVar11 = (fVar11 - fVar6) * fStack_44;
  fVar12 = (fVar12 - fVar7) * fStack_40;
  *(uint *)param_2 = (uint)local_48 ^ -(uint)(0.0 < fVar12 + fVar11 + fVar10) & 0x80000000;
  *(uint *)(param_2 + 4) = (uint)fStack_44 ^ -(uint)(0.0 < fVar12 + fVar11 + fVar10) & 0x80000000;
  *(uint *)(param_2 + 8) = (uint)fStack_40 ^ -(uint)(0.0 < fVar12 + fVar11 + fVar10) & 0x80000000;
  *(uint *)(param_2 + 0xc) =
       (uint)((float)(~-(uint)(auVar17._12_4_ <= 0.0) &
                     (uint)(fVar19 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar17._12_4_ * fVar19 * fVar19))) * fStack_3c) ^
       -(uint)(0.0 < fVar12 + fVar11 + fVar10) & 0x80000000;
  *(undefined4 *)(param_2 + (long)iVar2 * 4 + 0x20) = local_58;
  *(undefined4 *)(param_2 + (long)(iVar2 + 1) * 4 + 0x20) = 0xffffffff;
  return 1;
}

