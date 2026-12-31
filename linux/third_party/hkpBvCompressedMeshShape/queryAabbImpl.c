// hkpBvCompressedMeshShape::queryAabbImpl(hkAabb const&, unsigned int*, int) const  Linux 0x130bde0

/* hkpBvCompressedMeshShape::queryAabbImpl(hkAabb const&, unsigned int*, int) const */

undefined4 __thiscall
hkpBvCompressedMeshShape::queryAabbImpl
          (hkpBvCompressedMeshShape *this,hkAabb *param_1,uint *param_2,int param_3)

{
  hkpBvCompressedMeshShapeTree *phVar1;
  hkLifoAllocator *phVar2;
  undefined4 uVar3;
  void *extraout_RAX;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  void *local_108;
  undefined4 local_100;
  int local_fc;
  void *local_f8;
  int local_f0;
  float *local_e8 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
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
  uint *local_28;
  int local_20;
  undefined4 local_1c;
  
  phVar1 = (hkpBvCompressedMeshShapeTree *)(this + 0x60);
  local_98 = 0;
  uStack_90 = 0;
  local_b8 = *(float *)(this + 0x70);
  fStack_b4 = *(float *)(this + 0x74);
  fStack_b0 = *(float *)(this + 0x78);
  fStack_ac = *(float *)(this + 0x7c);
  local_88 = 0;
  uStack_80 = 0;
  local_70 = 0;
  local_e8[0] = &local_b8;
  local_68 = 0;
  local_60 = 0;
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
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_d8 = *(undefined8 *)param_1;
  uStack_d0 = *(undefined8 *)(param_1 + 8);
  local_3c = 0xffffffff;
  local_c8 = *(undefined8 *)(param_1 + 0x10);
  uStack_c0 = *(undefined8 *)(param_1 + 0x18);
  local_38 = 0xffffffff;
  local_1c = 0;
  local_108 = (void *)0x0;
  local_100 = 0;
  local_fc = 0x80000000;
  local_f0 = 0x40;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_f8 = *(void **)(phVar2 + 0x18);
  local_78 = phVar1;
  local_28 = param_2;
  local_20 = param_3;
  if ((*(int *)(phVar2 + 0x10) < 0xc00) || (*(ulong *)(phVar2 + 0x20) < (long)local_f8 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0xc00);
    local_f8 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_f8 + 0xc00U;
  }
  local_fc = -0x7fffffc0;
  local_108 = local_f8;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
            (phVar1,(Dynamic *)&local_108,(AabbOverlapsNoEarlyExitWrapper *)local_e8);
  uVar3 = 0;
  if (local_108 != local_f8) {
    uVar3 = local_100;
  }
  uVar4 = local_f0 * 0x30 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_f8)) ||
     (local_f8 == *(void **)(phVar2 + 0x28))) {
    local_100 = uVar3;
    hkLifoAllocator::slowBlockFree(phVar2,local_f8,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_f8;
  }
  local_100 = 0;
  if (-1 < local_fc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_108,local_fc * 0x30);
  }
  return local_1c;
}

