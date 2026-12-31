// hkpBvCompressedMeshShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x130cf40

/* hkpBvCompressedMeshShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpBvCompressedMeshShape::castRayWithCollector
          (hkpBvCompressedMeshShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  hkpBvCompressedMeshShapeTree *phVar1;
  hkLifoAllocator *phVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  undefined4 uVar5;
  void *extraout_RAX;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uStack_160;
  void *local_158;
  undefined4 local_150;
  int local_14c;
  void *local_148;
  int local_140;
  float *local_138 [2];
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined8 local_108;
  ulong uStack_100;
  undefined4 local_f8;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  hkpBvCompressedMeshShapeTree *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  hkpBvCompressedMeshShape *local_58;
  hkpShapeRayCastInput *local_50;
  hkpCdBody *local_28;
  hkpRayHitCollector *local_20;
  
  phVar1 = (hkpBvCompressedMeshShapeTree *)(this + 0x60);
  local_c8 = 0;
  uStack_c0 = 0;
  local_e8 = *(float *)(this + 0x70);
  fStack_e4 = *(float *)(this + 0x74);
  fStack_e0 = *(float *)(this + 0x78);
  fStack_dc = *(float *)(this + 0x7c);
  local_b8 = 0;
  uStack_b0 = 0;
  local_128 = *(float *)param_1;
  fStack_124 = *(float *)(param_1 + 4);
  fStack_120 = *(float *)(param_1 + 8);
  fStack_11c = *(float *)(param_1 + 0xc);
  fStack_10c = *(float *)(param_3 + 8);
  local_138[0] = &local_e8;
  local_d8 = (*(float *)(this + 0x80) - local_e8) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
  fStack_d4 = (*(float *)(this + 0x84) - fStack_e4) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._4_4_;
  fStack_d0 = (*(float *)(this + 0x88) - fStack_e0) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._8_4_;
  fStack_cc = (*(float *)(this + 0x8c) - fStack_dc) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._12_4_;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  fStack_110 = *(float *)(param_1 + 0x18) - fStack_120;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_6c = 0xffffffff;
  auVar6._4_4_ = fStack_10c;
  auVar6._0_4_ = fStack_110;
  auVar6._8_4_ = *(float *)(param_1 + 0x1c) - fStack_11c;
  auVar6._12_4_ = fStack_10c;
  local_68 = 0xffffffff;
  local_118 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - local_128 == 0.0) &
                     (uint)(*(float *)(param_1 + 0x10) - local_128));
  fStack_114 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fStack_124 == 0.0) &
                      (uint)(*(float *)(param_1 + 0x14) - fStack_124));
  fStack_110 = (float)(~-(uint)(fStack_110 == 0.0) & (uint)fStack_110);
  fStack_10c = (float)(~-(uint)(fStack_10c == 0.0) & (uint)fStack_10c);
  auVar7._4_4_ = fStack_114;
  auVar7._0_4_ = local_118;
  auVar7._8_4_ = fStack_110;
  auVar7._12_4_ = fStack_10c;
  auVar7 = rcpps(auVar6,auVar7);
  auVar3._4_4_ = -(uint)(0.0 <= fStack_114);
  auVar3._0_4_ = -(uint)(0.0 <= local_118);
  auVar3._8_4_ = -(uint)(0.0 <= fStack_110);
  auVar3._12_4_ = -(uint)(0.0 <= fStack_10c);
  uVar4 = movmskps(0x1445b90,auVar3);
  uStack_160 = (ulong)(~-(uint)(fStack_110 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_110 * auVar7._8_4_) * auVar7._8_4_) |
                      -(uint)(fStack_110 == 0.0) & ((uint)fStack_110 & 0x80000000 ^ 0x7f7fffee));
  local_f8 = 0xffffffff;
  local_150 = 0;
  uStack_100 = uStack_160 | ((ulong)(uVar4 & 7) | 0x3f000000) << 0x20;
  local_14c = 0x80000000;
  local_108 = CONCAT44(~-(uint)(fStack_114 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_114 * auVar7._4_4_) * auVar7._4_4_) |
                       -(uint)(fStack_114 == 0.0) & ((uint)fStack_114 & 0x80000000 ^ 0x7f7fffee),
                       ~-(uint)(local_118 == 0.0) &
                       (uint)(((float)0x40000000 - local_118 * auVar7._0_4_) * auVar7._0_4_) |
                       -(uint)(local_118 == 0.0) & ((uint)local_118 & 0x80000000 ^ 0x7f7fffee));
  local_140 = 0x40;
  local_158 = (void *)0x0;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_148 = *(void **)(phVar2 + 0x18);
  local_a8 = phVar1;
  local_58 = this;
  local_50 = param_1;
  local_28 = param_2;
  local_20 = param_3;
  if ((*(int *)(phVar2 + 0x10) < 0xc00) || (*(ulong *)(phVar2 + 0x20) < (long)local_148 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0xc00);
    local_148 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_148 + 0xc00U;
  }
  local_14c = -0x7fffffc0;
  local_158 = local_148;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
            (phVar1,(Dynamic *)&local_158,(RayCastWrapper *)local_138);
  uVar5 = 0;
  if (local_158 != local_148) {
    uVar5 = local_150;
  }
  uVar4 = local_140 * 0x30 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_148)) ||
     (local_148 == *(void **)(phVar2 + 0x28))) {
    local_150 = uVar5;
    hkLifoAllocator::slowBlockFree(phVar2,local_148,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_148;
  }
  local_150 = 0;
  if (-1 < local_14c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_158,local_14c * 0x30);
  }
  return;
}

