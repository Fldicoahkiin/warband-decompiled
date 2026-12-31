// unsigned int hkcdAabbTree_castSphere<hkcdStaticTree::DefaultTreeStorage6>(void const*, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkcdAabbTreeQueries::RaycastCollector*)  Linux 0x117cba0

/* unsigned int hkcdAabbTree_castSphere<hkcdStaticTree::DefaultTreeStorage6>(void const*, hkVector4f
   const&, hkVector4f const&, hkSimdFloat32 const&, hkcdAabbTreeQueries::RaycastCollector*) */

uint hkcdAabbTree_castSphere<hkcdStaticTree::DefaultTreeStorage6>
               (void *param_1,hkVector4f *param_2,hkVector4f *param_3,hkSimdFloat32 *param_4,
               RaycastCollector *param_5)

{
  hkLifoAllocator *phVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined4 uVar4;
  void *extraout_RAX;
  undefined8 *in_FS_OFFSET;
  undefined1 in_XMM3 [16];
  undefined1 auVar5 [16];
  ulong uStack_b0;
  RaycastCollector *local_a8;
  uint local_a0;
  void *local_98;
  undefined4 local_90;
  int local_8c;
  void *local_88;
  int local_80;
  RaycastCollector **local_78 [2];
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  ulong uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  local_68 = *(float *)param_2;
  fStack_64 = *(float *)(param_2 + 4);
  fStack_60 = *(float *)(param_2 + 8);
  uStack_5c = *(undefined4 *)(param_2 + 0xc);
  local_a0 = 0;
  local_78[0] = &local_a8;
  local_28 = 0xffffffff;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_80 = 0x40;
  local_58 = (float)(~-(uint)(*(float *)param_3 - local_68 == 0.0) &
                    (uint)(*(float *)param_3 - local_68));
  fStack_54 = (float)(~-(uint)(*(float *)(param_3 + 4) - fStack_64 == 0.0) &
                     (uint)(*(float *)(param_3 + 4) - fStack_64));
  fStack_50 = (float)(~-(uint)(*(float *)(param_3 + 8) - fStack_60 == 0.0) &
                     (uint)(*(float *)(param_3 + 8) - fStack_60));
  auVar5._4_4_ = fStack_54;
  auVar5._0_4_ = local_58;
  auVar5._8_4_ = fStack_50;
  auVar5._12_4_ = 0x3f800000;
  auVar5 = rcpps(in_XMM3,auVar5);
  uStack_4c = 0x3f800000;
  auVar2._4_4_ = -(uint)(0.0 <= fStack_54);
  auVar2._0_4_ = -(uint)(0.0 <= local_58);
  auVar2._8_4_ = -(uint)(0.0 <= fStack_50);
  auVar2._12_4_ = 0xffffffff;
  uVar3 = movmskps(0x1445b90,auVar2);
  uStack_b0 = (ulong)(~-(uint)(fStack_50 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_50 * auVar5._8_4_) * auVar5._8_4_) |
                     -(uint)(fStack_50 == 0.0) & ((uint)fStack_50 & 0x80000000 ^ 0x7f7fffee));
  uStack_40 = uStack_b0 | ((ulong)(uVar3 & 7) | 0x3f000000) << 0x20;
  local_48 = CONCAT44(~-(uint)(fStack_54 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_54 * auVar5._4_4_) * auVar5._4_4_) |
                      -(uint)(fStack_54 == 0.0) & ((uint)fStack_54 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_58 == 0.0) &
                      (uint)(((float)0x40000000 - local_58 * auVar5._0_4_) * auVar5._0_4_) |
                      -(uint)(local_58 == 0.0) & ((uint)local_58 & 0x80000000 ^ 0x7f7fffee));
  local_38 = *(undefined8 *)param_4;
  uStack_30 = *(undefined8 *)(param_4 + 8);
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_88 = *(void **)(phVar1 + 0x18);
  local_a8 = param_5;
  if ((*(int *)(phVar1 + 0x10) < 0xc00) || (*(ulong *)(phVar1 + 0x20) < (long)local_88 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0xc00);
    local_88 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)local_88 + 0xc00U;
  }
  local_8c = -0x7fffffc0;
  local_98 = local_88;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SphereCastWrapper<WrappedRaycastQuery<hkcdStaticTree::DefaultTreeStorage6>>>
            (param_1,(Dynamic *)&local_98,(SphereCastWrapper *)local_78);
  uVar4 = 0;
  if (local_98 != local_88) {
    uVar4 = local_90;
  }
  uVar3 = local_80 * 0x30 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar3 + (long)local_88)) ||
     (local_88 == *(void **)(phVar1 + 0x28))) {
    local_90 = uVar4;
    hkLifoAllocator::slowBlockFree(phVar1,local_88,uVar3);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_88;
  }
  local_90 = 0;
  if (-1 < local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 0x30);
  }
  return local_a0;
}

