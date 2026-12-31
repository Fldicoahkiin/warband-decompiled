// hkpStaticCompoundShape::castAabbImpl(hkAabb const&, hkVector4f const&, hkpAabbCastCollector&) const  Linux 0x12eb730

/* hkpStaticCompoundShape::castAabbImpl(hkAabb const&, hkVector4f const&, hkpAabbCastCollector&)
   const */

void __thiscall
hkpStaticCompoundShape::castAabbImpl
          (hkpStaticCompoundShape *this,hkAabb *param_1,hkVector4f *param_2,
          hkpAabbCastCollector *param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 *puVar3;
  hkLifoAllocator *phVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 uVar7;
  void *extraout_RAX;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar8 [16];
  ulong uStack_120;
  void *local_118;
  undefined4 local_110;
  int local_10c;
  void *local_108;
  int local_100;
  undefined8 *local_f8 [2];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  ulong uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined8 local_58;
  hkpStaticCompoundShape *local_50;
  undefined8 local_48;
  hkpAabbCastCollector *local_40;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtSCS::castAabb";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  local_98 = *(undefined8 *)param_1;
  auVar1 = *(undefined1 (*) [16])param_1;
  local_48 = 0;
  local_78 = *(float *)param_2;
  fStack_74 = *(float *)(param_2 + 4);
  fStack_70 = *(float *)(param_2 + 8);
  uStack_6c = *(undefined4 *)(param_2 + 0xc);
  local_90 = *(undefined8 *)(param_1 + 8);
  local_88 = *(undefined8 *)(param_1 + 0x10);
  local_80 = *(undefined8 *)(param_1 + 0x18);
  local_58 = 0x1444b20;
  local_f8[0] = &local_98;
  local_e8 = (*(float *)(param_1 + 0x10) + auVar1._0_4_) * (float)0x3f000000;
  fStack_e4 = (*(float *)(param_1 + 0x14) + auVar1._4_4_) * (float)0x3f000000;
  fStack_e0 = (*(float *)(param_1 + 0x18) + auVar1._8_4_) * (float)0x3f000000;
  fStack_dc = (*(float *)(param_1 + 0x1c) + auVar1._12_4_) * (float)0x3f000000;
  local_b8 = (*(float *)(param_1 + 0x10) - auVar1._0_4_) * (float)0x3f000000;
  fStack_b4 = (*(float *)(param_1 + 0x14) - auVar1._4_4_) * (float)0x3f000000;
  fStack_b0 = (*(float *)(param_1 + 0x18) - auVar1._8_4_) * (float)0x3f000000;
  fStack_ac = (*(float *)(param_1 + 0x1c) - auVar1._12_4_) * (float)0x3f000000;
  local_d8 = (float)(~-(uint)(local_78 - local_e8 == 0.0) & (uint)(local_78 - local_e8));
  fStack_d4 = (float)(~-(uint)(fStack_74 - fStack_e4 == 0.0) & (uint)(fStack_74 - fStack_e4));
  fStack_d0 = (float)(~-(uint)(fStack_70 - fStack_e0 == 0.0) & (uint)(fStack_70 - fStack_e0));
  auVar8._4_4_ = fStack_d4;
  auVar8._0_4_ = local_d8;
  auVar8._8_4_ = fStack_d0;
  auVar8._12_4_ = 0x3f800000;
  auVar8 = rcpps(auVar1,auVar8);
  uStack_cc = 0x3f800000;
  auVar1._4_4_ = -(uint)(0.0 <= fStack_d4);
  auVar1._0_4_ = -(uint)(0.0 <= local_d8);
  auVar1._8_4_ = -(uint)(0.0 <= fStack_d0);
  auVar1._12_4_ = 0xffffffff;
  uVar6 = movmskps(0x1445b90,auVar1);
  uStack_120 = (ulong)(~-(uint)(fStack_d0 == 0.0) &
                       (uint)(((float)0x40000000 - fStack_d0 * auVar8._8_4_) * auVar8._8_4_) |
                      -(uint)(fStack_d0 == 0.0) & ((uint)fStack_d0 & 0x80000000 ^ 0x7f7fffee));
  uStack_c0 = uStack_120 | ((ulong)(uVar6 & 7) | 0x3f000000) << 0x20;
  local_c8 = CONCAT44(~-(uint)(fStack_d4 == 0.0) &
                      (uint)(((float)0x40000000 - fStack_d4 * auVar8._4_4_) * auVar8._4_4_) |
                      -(uint)(fStack_d4 == 0.0) & ((uint)fStack_d4 & 0x80000000 ^ 0x7f7fffee),
                      ~-(uint)(local_d8 == 0.0) &
                      (uint)(((float)0x40000000 - local_d8 * auVar8._0_4_) * auVar8._0_4_) |
                      -(uint)(local_d8 == 0.0) & ((uint)local_d8 & 0x80000000 ^ 0x7f7fffee));
  local_118 = (void *)0x0;
  local_110 = 0;
  local_10c = 0x80000000;
  local_100 = 0x40;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_108 = *(void **)(phVar4 + 0x18);
  local_50 = this;
  local_40 = param_3;
  if ((*(int *)(phVar4 + 0x10) < 0xc00) || (*(ulong *)(phVar4 + 0x20) < (long)local_108 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar4,0xc00);
    local_108 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar4 + 0x18) = (long)local_108 + 0xc00U;
  }
  local_10c = -0x7fffffc0;
  local_118 = local_108;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>
            ((DefaultTreeStorage6 *)(this + 0x60),(Dynamic *)&local_118,(AabbCastWrapper *)local_f8)
  ;
  uVar7 = 0;
  if (local_118 != local_108) {
    uVar7 = local_110;
  }
  uVar6 = local_100 * 0x30 + 0x7fU & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar6) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar6 + (long)local_108)) ||
     (local_108 == *(void **)(phVar4 + 0x28))) {
    local_110 = uVar7;
    hkLifoAllocator::slowBlockFree(phVar4,local_108,uVar6);
  }
  else {
    *(void **)(phVar4 + 0x18) = local_108;
  }
  local_110 = 0;
  if (-1 < local_10c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_118,local_10c * 0x30);
  }
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

