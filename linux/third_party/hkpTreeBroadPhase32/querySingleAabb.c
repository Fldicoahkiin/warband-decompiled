// hkpTreeBroadPhase32::querySingleAabb(hkAabb const&, hkpBroadPhaseHandle const*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  Linux 0x1301840

/* hkpTreeBroadPhase32::querySingleAabb(hkAabb const&, hkpBroadPhaseHandle const*,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const */

void __thiscall
hkpTreeBroadPhase32::querySingleAabb
          (hkpTreeBroadPhase32 *this,hkAabb *param_1,hkpBroadPhaseHandle *param_2,hkArray *param_3)

{
  hkLifoAllocator *phVar1;
  undefined4 uVar2;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *extraout_RAX_02;
  void *pvVar3;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  undefined8 local_98;
  hkArray *local_90;
  hkpBroadPhaseHandle *local_88;
  void *local_78;
  undefined4 local_70;
  int local_6c;
  void *local_68;
  int local_60;
  undefined1 *local_58 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_58[0] = (undefined1 *)&local_98;
  local_98 = *(undefined8 *)(this + 0x120);
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  local_78 = (void *)0x0;
  local_38 = *(undefined8 *)(param_1 + 0x10);
  uStack_30 = *(undefined8 *)(param_1 + 0x18);
  local_70 = 0;
  local_6c = 0x80000000;
  local_60 = 0x40;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_68 = *(void **)(phVar1 + 0x18);
  local_90 = param_3;
  local_88 = param_2;
  if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)local_68 + 0x100U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
    local_68 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)local_68 + 0x100U;
    local_58[0] = (undefined1 *)&local_98;
  }
  local_6c = -0x7fffffc0;
  local_78 = local_68;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
            ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0x58),(Dynamic *)&local_78,
             (AabbOverlapsNoEarlyExitWrapper *)local_58);
  uVar2 = 0;
  if (local_78 != local_68) {
    uVar2 = local_70;
  }
  uVar4 = local_60 * 4 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar4 + (long)local_68)) ||
     (local_68 == *(void **)(phVar1 + 0x28))) {
    local_70 = uVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_68,uVar4);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 2);
  }
  local_58[0] = (undefined1 *)&local_98;
  local_98 = *(undefined8 *)(this + 0x120);
  local_78 = (void *)0x0;
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  local_70 = 0;
  local_6c = 0x80000000;
  local_38 = *(undefined8 *)(param_1 + 0x10);
  uStack_30 = *(undefined8 *)(param_1 + 0x18);
  local_60 = 0x40;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar3 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar3 + 0x100U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
    pvVar3 = extraout_RAX_00;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)pvVar3 + 0x100U;
    local_58[0] = (undefined1 *)&local_98;
  }
  local_6c = -0x7fffffc0;
  local_78 = pvVar3;
  local_68 = pvVar3;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
            ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0x80),(Dynamic *)&local_78,
             (AabbOverlapsNoEarlyExitWrapper *)local_58);
  uVar2 = 0;
  if (local_78 != local_68) {
    uVar2 = local_70;
  }
  uVar4 = local_60 * 4 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar4 + (long)local_68)) ||
     (local_68 == *(void **)(phVar1 + 0x28))) {
    local_70 = uVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_68,uVar4);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 2);
  }
  local_58[0] = (undefined1 *)&local_98;
  local_98 = *(undefined8 *)(this + 0x120);
  local_78 = (void *)0x0;
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  local_70 = 0;
  local_6c = 0x80000000;
  local_38 = *(undefined8 *)(param_1 + 0x10);
  uStack_30 = *(undefined8 *)(param_1 + 0x18);
  local_60 = 0x40;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar3 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar3 + 0x100U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
    pvVar3 = extraout_RAX_01;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)pvVar3 + 0x100U;
    local_58[0] = (undefined1 *)&local_98;
  }
  local_6c = -0x7fffffc0;
  local_78 = pvVar3;
  local_68 = pvVar3;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
            ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0xa8),(Dynamic *)&local_78,
             (AabbOverlapsNoEarlyExitWrapper *)local_58);
  uVar2 = 0;
  if (local_78 != local_68) {
    uVar2 = local_70;
  }
  uVar4 = local_60 * 4 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar4 + (long)local_68)) ||
     (local_68 == *(void **)(phVar1 + 0x28))) {
    local_70 = uVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_68,uVar4);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 2);
  }
  local_58[0] = (undefined1 *)&local_98;
  local_98 = *(undefined8 *)(this + 0x130);
  local_78 = (void *)0x0;
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  local_70 = 0;
  local_6c = 0x80000000;
  local_38 = *(undefined8 *)(param_1 + 0x10);
  uStack_30 = *(undefined8 *)(param_1 + 0x18);
  local_60 = 0x40;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar3 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x100) || (*(ulong *)(phVar1 + 0x20) < (long)pvVar3 + 0x100U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
    pvVar3 = extraout_RAX_02;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)pvVar3 + 0x100U;
    local_58[0] = (undefined1 *)&local_98;
  }
  local_6c = -0x7fffffc0;
  local_78 = pvVar3;
  local_68 = pvVar3;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
            ((hkpTreeBroadPhaseSpatialTree32 *)(this + 0xd0),(Dynamic *)&local_78,
             (AabbOverlapsNoEarlyExitWrapper *)local_58);
  uVar2 = 0;
  if (local_78 != local_68) {
    uVar2 = local_70;
  }
  uVar4 = local_60 * 4 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar4 + (long)local_68)) ||
     (local_68 == *(void **)(phVar1 + 0x28))) {
    local_70 = uVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_68,uVar4);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 2);
  }
  return;
}

