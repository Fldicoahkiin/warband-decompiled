// hkpStaticCompoundShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x12ec1e0

/* hkpStaticCompoundShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpStaticCompoundShape::castRayWithCollector
          (hkpStaticCompoundShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  hkLifoAllocator *phVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  undefined4 uVar7;
  void *extraout_RAX;
  undefined8 *in_FS_OFFSET;
  undefined1 in_XMM3 [16];
  undefined1 auVar8 [16];
  ulong uStack_130;
  void *local_128;
  undefined4 local_120;
  int local_11c;
  void *local_118;
  int local_110;
  hkpStaticCompoundShape **local_108 [2];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  ulong uStack_d0;
  undefined4 local_c8;
  hkpStaticCompoundShape *local_b8 [2];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  hkpCdBody *local_40;
  hkpRayHitCollector *local_38;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSCS::castRayWithCollector";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_a8 = *(undefined8 *)param_1;
  local_108[0] = local_b8;
  local_f8 = *(float *)param_1;
  fStack_f4 = *(float *)(param_1 + 4);
  fStack_f0 = *(float *)(param_1 + 8);
  uStack_ec = *(undefined4 *)(param_1 + 0xc);
  local_68 = 0;
  local_a0 = *(undefined8 *)(param_1 + 8);
  local_c8 = 0xffffffff;
  local_98 = *(undefined8 *)(param_1 + 0x10);
  local_90 = *(undefined8 *)(param_1 + 0x18);
  local_88 = *(undefined8 *)(param_1 + 0x20);
  local_80 = *(undefined8 *)(param_1 + 0x28);
  local_78 = *(undefined8 *)(param_1 + 0x30);
  local_70 = *(undefined8 *)(param_1 + 0x38);
  local_e8 = (float)(~-(uint)(*(float *)(param_1 + 0x10) - local_f8 == 0.0) &
                    (uint)(*(float *)(param_1 + 0x10) - local_f8));
  fStack_e4 = (float)(~-(uint)(*(float *)(param_1 + 0x14) - fStack_f4 == 0.0) &
                     (uint)(*(float *)(param_1 + 0x14) - fStack_f4));
  fStack_e0 = (float)(~-(uint)(*(float *)(param_1 + 0x18) - fStack_f0 == 0.0) &
                     (uint)(*(float *)(param_1 + 0x18) - fStack_f0));
  auVar8._4_4_ = fStack_e4;
  auVar8._0_4_ = local_e8;
  auVar8._8_4_ = fStack_e0;
  auVar8._12_4_ = 0x3f800000;
  auVar8 = rcpps(in_XMM3,auVar8);
  auVar5._4_4_ = -(uint)(0.0 <= fStack_e4);
  auVar5._0_4_ = -(uint)(0.0 <= local_e8);
  auVar5._8_4_ = -(uint)(0.0 <= fStack_e0);
  auVar5._12_4_ = 0xffffffff;
  uVar6 = movmskps(0x1445b90,auVar5);
  uStack_130 = (ulong)(~-(uint)(fStack_e0 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_e0 * auVar8._8_4_) * auVar8._8_4_) |
                      -(uint)(fStack_e0 == 0.0) & ((uint)fStack_e0 & 0x80000000 ^ 0x7f7fffee));
  uStack_dc = 0x3f800000;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_11c = 0x80000000;
  local_110 = 0x40;
  uStack_d0 = uStack_130 | ((ulong)(uVar6 & 7) | 0x3f000000) << 0x20;
  local_d8 = CONCAT44(~-(uint)(fStack_e4 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_e4 * auVar8._4_4_) * auVar8._4_4_) |
                      -(uint)(fStack_e4 == 0.0) & ((uint)fStack_e4 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_e8 == 0.0) &
                      (uint)(((float)0x40000000 - local_e8 * auVar8._0_4_) * auVar8._0_4_) |
                      -(uint)(local_e8 == 0.0) & ((uint)local_e8 & 0x80000000 ^ 0x7f7fffee));
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_118 = *(void **)(phVar3 + 0x18);
  local_b8[0] = this;
  local_40 = param_2;
  local_38 = param_3;
  if ((*(int *)(phVar3 + 0x10) < 0xc00) || (*(ulong *)(phVar3 + 0x20) < (long)local_118 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,0xc00);
    local_118 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar3 + 0x18) = (long)local_118 + 0xc00U;
  }
  local_11c = -0x7fffffc0;
  local_128 = local_118;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>>
            ((DefaultTreeStorage6 *)(this + 0x60),(Dynamic *)&local_128,(RayCastWrapper *)local_108)
  ;
  uVar7 = 0;
  if (local_128 != local_118) {
    uVar7 = local_120;
  }
  uVar6 = local_110 * 0x30 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar6) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar6 + (long)local_118)) ||
     (local_118 == *(void **)(phVar3 + 0x28))) {
    local_120 = uVar7;
    hkLifoAllocator::slowBlockFree(phVar3,local_118,uVar6);
  }
  else {
    *(void **)(phVar3 + 0x18) = local_118;
  }
  local_120 = 0;
  if (-1 < local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_128,local_11c * 0x30);
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

