// unsigned int hkcdAabbTree_getClosestPoint<hkcdDynamicTree::DefaultTree48Storage>(void const*, hkVector4f const&, hkSimdFloat32 const&, hkcdAabbTreeQueries::ClosestPointCollector*, hkVector4f&)  Linux 0x117a6b0

/* unsigned int hkcdAabbTree_getClosestPoint<hkcdDynamicTree::DefaultTree48Storage>(void const*,
   hkVector4f const&, hkSimdFloat32 const&, hkcdAabbTreeQueries::ClosestPointCollector*,
   hkVector4f&) */

uint hkcdAabbTree_getClosestPoint<hkcdDynamicTree::DefaultTree48Storage>
               (void *param_1,hkVector4f *param_2,hkSimdFloat32 *param_3,
               ClosestPointCollector *param_4,hkVector4f *param_5)

{
  hkLifoAllocator *phVar1;
  undefined4 uVar2;
  void *extraout_RAX;
  uint uVar3;
  undefined8 *in_FS_OFFSET;
  void *local_a8;
  undefined4 local_a0;
  int local_9c;
  void *local_98;
  int local_90;
  uint local_88 [4];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  ClosestPointCollector *local_68;
  uint *local_58 [2];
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
  local_78 = *(undefined4 *)param_2;
  uStack_74 = *(undefined4 *)(param_2 + 4);
  uStack_70 = *(undefined4 *)(param_2 + 8);
  uStack_3c = *(undefined4 *)(param_2 + 0xc);
  local_38 = *(float *)param_3 * *(float *)param_3;
  fStack_34 = *(float *)(param_3 + 4) * *(float *)(param_3 + 4);
  fStack_30 = *(float *)(param_3 + 8) * *(float *)(param_3 + 8);
  fStack_6c = *(float *)(param_3 + 0xc) * *(float *)(param_3 + 0xc);
  local_28 = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_90 = 0x40;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_98 = *(void **)(phVar1 + 0x18);
  local_68 = param_4;
  local_48 = local_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  fStack_2c = fStack_6c;
  if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)local_98 + 0x100U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
    local_98 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)local_98 + 0x100U;
  }
  local_9c = -0x7fffffc0;
  local_a8 = local_98;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<WrappedClosestPointQuery<hkcdDynamicTree::DefaultTree48Storage>>>
            (param_1,(Dynamic *)&local_a8,(ClosestFromPointWrapper *)local_58);
  uVar2 = 0;
  if (local_a8 != local_98) {
    uVar2 = local_a0;
  }
  uVar3 = local_90 * 4 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar3 + (long)local_98)) ||
     (local_98 == *(void **)(phVar1 + 0x28))) {
    local_a0 = uVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_98,uVar3);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_98;
  }
  local_a0 = 0;
  if (-1 < local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c << 2);
  }
  *(ulong *)param_5 = CONCAT44(uStack_74,local_78);
  *(ulong *)(param_5 + 8) = CONCAT44(fStack_6c,uStack_70);
  return local_88[0];
}

