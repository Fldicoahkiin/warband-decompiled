// hkcdStaticAabbTree::getClosestPoint(hkVector4f const&, hkSimdFloat32 const&, hkcdAabbTreeQueries::ClosestPointCollector*, hkVector4f&) const  Linux 0x117c0b0

/* hkcdStaticAabbTree::getClosestPoint(hkVector4f const&, hkSimdFloat32 const&,
   hkcdAabbTreeQueries::ClosestPointCollector*, hkVector4f&) const */

undefined4 __thiscall
hkcdStaticAabbTree::getClosestPoint
          (hkcdStaticAabbTree *this,hkVector4f *param_1,hkSimdFloat32 *param_2,
          ClosestPointCollector *param_3,hkVector4f *param_4)

{
  DefaultTreeStorage6 *pDVar1;
  hkLifoAllocator *phVar2;
  undefined4 uVar3;
  void *extraout_RAX;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  void *local_a8;
  undefined4 local_a0;
  int local_9c;
  void *local_98;
  int local_90;
  undefined4 local_88 [4];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  ClosestPointCollector *local_68;
  undefined4 *local_58 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 local_28;
  
  local_58[0] = local_88;
  local_88[0] = 0xffffffff;
  local_78 = *(undefined4 *)param_1;
  uStack_74 = *(undefined4 *)(param_1 + 4);
  uStack_70 = *(undefined4 *)(param_1 + 8);
  uStack_3c = *(undefined4 *)(param_1 + 0xc);
  local_38 = *(float *)param_2 * *(float *)param_2;
  fStack_34 = *(float *)(param_2 + 4) * *(float *)(param_2 + 4);
  fStack_30 = *(float *)(param_2 + 8) * *(float *)(param_2 + 8);
  fStack_6c = *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc);
  pDVar1 = *(DefaultTreeStorage6 **)(this + 0x10);
  local_28 = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_90 = 0x40;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_98 = *(void **)(phVar2 + 0x18);
  local_68 = param_3;
  local_48 = local_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  fStack_2c = fStack_6c;
  if ((*(int *)(phVar2 + 0x10) < 0xc00) || (*(ulong *)(phVar2 + 0x20) < (long)local_98 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0xc00);
    local_98 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_98 + 0xc00U;
  }
  local_9c = -0x7fffffc0;
  local_a8 = local_98;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdStaticTree::DefaultTreeStorage6>>>
            (pDVar1,(Dynamic *)&local_a8,(ClosestFromPointWrapper *)local_58);
  uVar3 = 0;
  if (local_a8 != local_98) {
    uVar3 = local_a0;
  }
  uVar4 = local_90 * 0x30 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_98)) ||
     (local_98 == *(void **)(phVar2 + 0x28))) {
    local_a0 = uVar3;
    hkLifoAllocator::slowBlockFree(phVar2,local_98,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_98;
  }
  local_a0 = 0;
  if (-1 < local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c * 0x30);
  }
  *(ulong *)param_4 = CONCAT44(uStack_74,local_78);
  *(ulong *)(param_4 + 8) = CONCAT44(fStack_6c,uStack_70);
  return local_88[0];
}

