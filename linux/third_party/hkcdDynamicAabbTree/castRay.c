// hkcdDynamicAabbTree::castRay(hkVector4f const&, hkVector4f const&, hkcdAabbTreeQueries::RaycastCollector*) const  Linux 0x1177080

/* hkcdDynamicAabbTree::castRay(hkVector4f const&, hkVector4f const&,
   hkcdAabbTreeQueries::RaycastCollector*) const */

undefined4 __thiscall
hkcdDynamicAabbTree::castRay
          (hkcdDynamicAabbTree *this,hkVector4f *param_1,hkVector4f *param_2,
          RaycastCollector *param_3)

{
  DefaultTree48Storage *pDVar1;
  hkLifoAllocator *phVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  undefined4 uVar5;
  void *extraout_RAX;
  undefined8 *in_FS_OFFSET;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  ulong uStack_a0;
  RaycastCollector *local_98;
  undefined4 local_90;
  void *local_88;
  undefined4 local_80;
  int local_7c;
  void *local_78;
  int local_70;
  RaycastCollector **local_68 [2];
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  ulong uStack_30;
  undefined4 local_28;
  
  local_58 = *(float *)param_1;
  fStack_54 = *(float *)(param_1 + 4);
  fStack_50 = *(float *)(param_1 + 8);
  uStack_4c = *(undefined4 *)(param_1 + 0xc);
  local_90 = 0;
  local_68[0] = &local_98;
  pDVar1 = *(DefaultTree48Storage **)(this + 0x10);
  local_28 = 0xffffffff;
  local_88 = (void *)0x0;
  local_80 = 0;
  local_7c = 0x80000000;
  local_70 = 0x40;
  local_48 = (float)(~-(uint)(*(float *)param_2 - local_58 == 0.0) &
                    (uint)(*(float *)param_2 - local_58));
  fStack_44 = (float)(~-(uint)(*(float *)(param_2 + 4) - fStack_54 == 0.0) &
                     (uint)(*(float *)(param_2 + 4) - fStack_54));
  fStack_40 = (float)(~-(uint)(*(float *)(param_2 + 8) - fStack_50 == 0.0) &
                     (uint)(*(float *)(param_2 + 8) - fStack_50));
  auVar6._4_4_ = fStack_44;
  auVar6._0_4_ = local_48;
  auVar6._8_4_ = fStack_40;
  auVar6._12_4_ = 0x3f800000;
  auVar6 = rcpps(in_XMM3,auVar6);
  uStack_3c = 0x3f800000;
  auVar3._4_4_ = -(uint)(0.0 <= fStack_44);
  auVar3._0_4_ = -(uint)(0.0 <= local_48);
  auVar3._8_4_ = -(uint)(0.0 <= fStack_40);
  auVar3._12_4_ = 0xffffffff;
  uVar4 = movmskps(0x1445b90,auVar3);
  uStack_a0 = (ulong)(~-(uint)(fStack_40 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_40 * auVar6._8_4_) * auVar6._8_4_) |
                     -(uint)(fStack_40 == 0.0) & ((uint)fStack_40 & 0x80000000 ^ 0x7f7fffee));
  uStack_30 = uStack_a0 | ((ulong)(uVar4 & 7) | 0x3f000000) << 0x20;
  local_38 = CONCAT44(~-(uint)(fStack_44 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_44 * auVar6._4_4_) * auVar6._4_4_) |
                      -(uint)(fStack_44 == 0.0) & ((uint)fStack_44 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_48 == 0.0) &
                      (uint)(((float)0x40000000 - local_48 * auVar6._0_4_) * auVar6._0_4_) |
                      -(uint)(local_48 == 0.0) & ((uint)local_48 & 0x80000000 ^ 0x7f7fffee));
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_78 = *(void **)(phVar2 + 0x18);
  local_98 = param_3;
  if ((*(int *)(phVar2 + 0x10) < 0x100) || (*(ulong *)(phVar2 + 0x20) < (long)local_78 + 0x100U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0x100);
    local_78 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_78 + 0x100U;
  }
  local_7c = -0x7fffffc0;
  local_88 = local_78;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<WrappedRaycastQuery<hkcdDynamicTree::DefaultTree48Storage>>>
            (pDVar1,(Dynamic *)&local_88,(RayCastWrapper *)local_68);
  uVar5 = 0;
  if (local_88 != local_78) {
    uVar5 = local_80;
  }
  uVar4 = local_70 * 4 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_78)) ||
     (local_78 == *(void **)(phVar2 + 0x28))) {
    local_80 = uVar5;
    hkLifoAllocator::slowBlockFree(phVar2,local_78,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_78;
  }
  local_80 = 0;
  if (-1 < local_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
  }
  return local_90;
}

