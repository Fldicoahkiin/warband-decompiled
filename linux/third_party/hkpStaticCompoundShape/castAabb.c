// hkpStaticCompoundShape::castAabb(hkpShape const*, hkTransformf const&, hkVector4f const&, hkpAabbCastCollector&, float) const  Linux 0x12eba20

/* hkpStaticCompoundShape::castAabb(hkpShape const*, hkTransformf const&, hkVector4f const&,
   hkpAabbCastCollector&, float) const */

void __thiscall
hkpStaticCompoundShape::castAabb
          (hkpStaticCompoundShape *this,hkpShape *param_1,hkTransformf *param_2,hkVector4f *param_3,
          hkpAabbCastCollector *param_4,float param_5)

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
  undefined1 auVar8 [16];
  ulong uStack_130;
  void *local_128;
  undefined4 local_120;
  int local_11c;
  void *local_118;
  int local_110;
  undefined1 *local_108 [2];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  ulong uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_a8 [16];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  hkTransformf *local_68;
  hkpStaticCompoundShape *local_60;
  hkpShape *local_58;
  hkpAabbCastCollector *local_50;
  float local_48;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSCS::castAabb";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_78 = *(undefined4 *)param_3;
  uStack_74 = *(undefined4 *)(param_3 + 4);
  uStack_70 = *(undefined4 *)(param_3 + 8);
  uStack_6c = *(undefined4 *)(param_3 + 0xc);
  local_68 = param_2;
  local_60 = this;
  local_58 = param_1;
  local_50 = param_4;
  local_48 = param_5;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,param_2,local_a8);
  local_128 = (void *)0x0;
  local_120 = 0;
  local_11c = 0x80000000;
  local_110 = 0x40;
  local_f8 = (local_a8._0_4_ + local_98) * (float)0x3f000000;
  fStack_f4 = (local_a8._4_4_ + fStack_94) * (float)0x3f000000;
  fStack_f0 = (local_a8._8_4_ + fStack_90) * (float)0x3f000000;
  fStack_ec = (local_a8._12_4_ + fStack_8c) * (float)0x3f000000;
  local_c8 = (local_98 - local_a8._0_4_) * (float)0x3f000000;
  fStack_c4 = (fStack_94 - local_a8._4_4_) * (float)0x3f000000;
  fStack_c0 = (fStack_90 - local_a8._8_4_) * (float)0x3f000000;
  fStack_bc = (fStack_8c - local_a8._12_4_) * (float)0x3f000000;
  local_88 = (*(float *)param_3 - *(float *)(param_2 + 0x30)) + local_f8;
  fStack_84 = (*(float *)(param_3 + 4) - *(float *)(param_2 + 0x34)) + fStack_f4;
  fStack_80 = (*(float *)(param_3 + 8) - *(float *)(param_2 + 0x38)) + fStack_f0;
  fStack_7c = (*(float *)(param_3 + 0xc) - *(float *)(param_2 + 0x3c)) + fStack_ec;
  local_e8 = (float)(~-(uint)(local_88 - local_f8 == 0.0) & (uint)(local_88 - local_f8));
  fStack_e4 = (float)(~-(uint)(fStack_84 - fStack_f4 == 0.0) & (uint)(fStack_84 - fStack_f4));
  fStack_e0 = (float)(~-(uint)(fStack_80 - fStack_f0 == 0.0) & (uint)(fStack_80 - fStack_f0));
  uStack_dc = 0x3f800000;
  auVar8._4_4_ = fStack_e4;
  auVar8._0_4_ = local_e8;
  auVar8._8_4_ = fStack_e0;
  auVar8._12_4_ = 0x3f800000;
  auVar8 = rcpps(local_a8,auVar8);
  auVar5._4_4_ = -(uint)(0.0 <= fStack_e4);
  auVar5._0_4_ = -(uint)(0.0 <= local_e8);
  auVar5._8_4_ = -(uint)(0.0 <= fStack_e0);
  auVar5._12_4_ = 0xffffffff;
  uVar6 = movmskps(0x1445b90,auVar5);
  uStack_130 = (ulong)(~-(uint)(fStack_e0 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_e0 * auVar8._8_4_) * auVar8._8_4_) |
                      -(uint)(fStack_e0 == 0.0) & ((uint)fStack_e0 & 0x80000000 ^ 0x7f7fffee));
  uStack_d0 = uStack_130 | ((ulong)(uVar6 & 7) | 0x3f000000) << 0x20;
  local_d8 = CONCAT44(~-(uint)(fStack_e4 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_e4 * auVar8._4_4_) * auVar8._4_4_) |
                      -(uint)(fStack_e4 == 0.0) & ((uint)fStack_e4 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_e8 == 0.0) &
                      (uint)(((float)0x40000000 - local_e8 * auVar8._0_4_) * auVar8._0_4_) |
                      -(uint)(local_e8 == 0.0) & ((uint)local_e8 & 0x80000000 ^ 0x7f7fffee));
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_118 = *(void **)(phVar3 + 0x18);
  local_108[0] = local_a8;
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
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>
            ((DefaultTreeStorage6 *)(this + 0x60),(Dynamic *)&local_128,(AabbCastWrapper *)local_108
            );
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

