// hkpStaticCompoundShape::queryAabbImpl(hkAabb const&, unsigned int*, int) const  Linux 0x12eb4e0

/* hkpStaticCompoundShape::queryAabbImpl(hkAabb const&, unsigned int*, int) const */

undefined4 __thiscall
hkpStaticCompoundShape::queryAabbImpl
          (hkpStaticCompoundShape *this,hkAabb *param_1,uint *param_2,int param_3)

{
  long lVar1;
  undefined8 *puVar2;
  hkLifoAllocator *phVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  void *extraout_RAX;
  uint uVar6;
  undefined8 *in_FS_OFFSET;
  void *local_b8;
  undefined4 local_b0;
  int local_ac;
  void *local_a8;
  int local_a0;
  hkpStaticCompoundShape **local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  hkpStaticCompoundShape *local_68 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  uint *local_38;
  int local_30;
  undefined4 local_2c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSCS::queryAabbImpl";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_58 = *(undefined8 *)param_1;
  local_88 = *(undefined8 *)param_1;
  uStack_80 = *(undefined8 *)(param_1 + 8);
  local_78 = *(undefined8 *)(param_1 + 0x10);
  uStack_70 = *(undefined8 *)(param_1 + 0x18);
  local_50 = *(undefined8 *)(param_1 + 8);
  local_2c = 0;
  local_90 = 1;
  local_48 = *(undefined8 *)(param_1 + 0x10);
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_ac = 0x80000000;
  local_40 = *(undefined8 *)(param_1 + 0x18);
  local_a0 = 0x40;
  local_98 = local_68;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_a8 = *(void **)(phVar3 + 0x18);
  local_68[0] = this;
  local_38 = param_2;
  local_30 = param_3;
  if ((*(int *)(phVar3 + 0x10) < 0xc00) || (*(ulong *)(phVar3 + 0x20) < (long)local_a8 + 0xc00U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,0xc00);
    local_a8 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar3 + 0x18) = (long)local_a8 + 0xc00U;
  }
  local_ac = -0x7fffffc0;
  local_b8 = local_a8;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>>
            ((DefaultTreeStorage6 *)(this + 0x60),(Dynamic *)&local_b8,
             (AabbOverlapsWithEarlyExitWrapper *)&local_98);
  uVar5 = 0;
  if (local_b8 != local_a8) {
    uVar5 = local_b0;
  }
  uVar6 = local_a0 * 0x30 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar6) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar6 + (long)local_a8)) ||
     (local_a8 == *(void **)(phVar3 + 0x28))) {
    local_b0 = uVar5;
    hkLifoAllocator::slowBlockFree(phVar3,local_a8,uVar6);
  }
  else {
    *(void **)(phVar3 + 0x18) = local_a8;
  }
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac * 0x30);
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return local_2c;
}

