// hkpBvCompressedMeshShape::castAabbImpl(hkAabb const&, hkVector4f const&, hkpAabbCastCollector&) const  Linux 0x130b910

/* hkpBvCompressedMeshShape::castAabbImpl(hkAabb const&, hkVector4f const&, hkpAabbCastCollector&)
   const */

void __thiscall
hkpBvCompressedMeshShape::castAabbImpl
          (hkpBvCompressedMeshShape *this,hkAabb *param_1,hkVector4f *param_2,
          hkpAabbCastCollector *param_3)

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
  ulong uStack_140;
  void *local_138;
  undefined4 local_130;
  int local_12c;
  void *local_128;
  int local_120;
  float *local_118 [2];
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  ulong uStack_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  hkpBvCompressedMeshShapeTree *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  hkpAabbCastCollector *local_28;
  
  phVar1 = (hkpBvCompressedMeshShapeTree *)(this + 0x60);
  local_98 = 0;
  uStack_90 = 0;
  local_b8 = *(float *)(this + 0x70);
  fStack_b4 = *(float *)(this + 0x74);
  fStack_b0 = *(float *)(this + 0x78);
  fStack_ac = *(float *)(this + 0x7c);
  local_88 = 0;
  uStack_80 = 0;
  local_118[0] = &local_b8;
  local_70 = 0;
  local_a8 = (*(float *)(this + 0x80) - local_b8) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
  fStack_a4 = (*(float *)(this + 0x84) - fStack_b4) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._4_4_;
  fStack_a0 = (*(float *)(this + 0x88) - fStack_b0) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._8_4_;
  fStack_9c = (*(float *)(this + 0x8c) - fStack_ac) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._12_4_;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_108 = (*(float *)(param_1 + 0x10) + *(float *)param_1) * (float)0x3f000000;
  fStack_104 = (*(float *)(param_1 + 0x14) + *(float *)(param_1 + 4)) * (float)0x3f000000;
  fStack_100 = (*(float *)(param_1 + 0x18) + *(float *)(param_1 + 8)) * (float)0x3f000000;
  fStack_fc = (*(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0xc)) * (float)0x3f000000;
  local_40 = 0;
  local_d8 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * (float)0x3f000000;
  fStack_d4 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * (float)0x3f000000;
  fStack_d0 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * (float)0x3f000000;
  fStack_cc = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) * (float)0x3f000000;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  fStack_f0 = *(float *)(param_2 + 8) - fStack_100;
  auVar6._4_4_ = 0x3f800000;
  auVar6._0_4_ = fStack_f0;
  auVar6._8_4_ = *(float *)(param_2 + 0xc) - fStack_fc;
  auVar6._12_4_ = 0x3f800000;
  local_f8 = (float)(~-(uint)(*(float *)param_2 - local_108 == 0.0) &
                    (uint)(*(float *)param_2 - local_108));
  fStack_f4 = (float)(~-(uint)(*(float *)(param_2 + 4) - fStack_104 == 0.0) &
                     (uint)(*(float *)(param_2 + 4) - fStack_104));
  fStack_f0 = (float)(~-(uint)(fStack_f0 == 0.0) & (uint)fStack_f0);
  uStack_ec = 0x3f800000;
  auVar7._4_4_ = fStack_f4;
  auVar7._0_4_ = local_f8;
  auVar7._8_4_ = fStack_f0;
  auVar7._12_4_ = 0x3f800000;
  auVar7 = rcpps(auVar6,auVar7);
  auVar3._4_4_ = -(uint)(0.0 <= fStack_f4);
  auVar3._0_4_ = -(uint)(0.0 <= local_f8);
  auVar3._8_4_ = -(uint)(0.0 <= fStack_f0);
  auVar3._12_4_ = 0xffffffff;
  uVar4 = movmskps(0x1445b90,auVar3);
  uStack_140 = (ulong)(~-(uint)(fStack_f0 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_f0 * auVar7._8_4_) * auVar7._8_4_) |
                      -(uint)(fStack_f0 == 0.0) & ((uint)fStack_f0 & 0x80000000 ^ 0x7f7fffee));
  local_130 = 0;
  local_12c = 0x80000000;
  uStack_e0 = uStack_140 | ((ulong)(uVar4 & 7) | 0x3f000000) << 0x20;
  local_120 = 0x40;
  local_138 = (void *)0x0;
  local_e8 = CONCAT44(~-(uint)(fStack_f4 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_f4 * auVar7._4_4_) * auVar7._4_4_) |
                      -(uint)(fStack_f4 == 0.0) & ((uint)fStack_f4 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_f8 == 0.0) &
                      (uint)(((float)0x40000000 - local_f8 * auVar7._0_4_) * auVar7._0_4_) |
                      -(uint)(local_f8 == 0.0) & ((uint)local_f8 & 0x80000000 ^ 0x7f7fffee));
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_128 = *(void **)(phVar2 + 0x18);
  local_78 = phVar1;
  local_28 = param_3;
  if ((*(int *)(phVar2 + 0x10) < 0xc00) || (*(ulong *)(phVar2 + 0x20) < (long)local_128 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0xc00);
    local_128 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_128 + 0xc00U;
  }
  local_12c = -0x7fffffc0;
  local_138 = local_128;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>
            (phVar1,(Dynamic *)&local_138,(AabbCastWrapper *)local_118);
  uVar5 = 0;
  if (local_138 != local_128) {
    uVar5 = local_130;
  }
  uVar4 = local_120 * 0x30 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_128)) ||
     (local_128 == *(void **)(phVar2 + 0x28))) {
    local_130 = uVar5;
    hkLifoAllocator::slowBlockFree(phVar2,local_128,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_128;
  }
  local_130 = 0;
  if (-1 < local_12c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_138,local_12c * 0x30);
  }
  return;
}

