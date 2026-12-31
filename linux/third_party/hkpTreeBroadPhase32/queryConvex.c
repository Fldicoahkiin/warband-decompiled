// hkpTreeBroadPhase32::queryConvex(hkVector4f const*, int, hkArray<hkpBroadPhaseHandle const*, hkContainerHeapAllocator>&, unsigned int) const  Linux 0x1306e10

/* WARNING: Type propagation algorithm not settling */
/* hkpTreeBroadPhase32::queryConvex(hkVector4f const*, int, hkArray<hkpBroadPhaseHandle const*,
   hkContainerHeapAllocator>&, unsigned int) const */

void __thiscall
hkpTreeBroadPhase32::queryConvex
          (hkpTreeBroadPhase32 *this,hkVector4f *param_1,int param_2,hkArray *param_3,uint param_4)

{
  hkLifoAllocator *phVar1;
  undefined4 uVar2;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *extraout_RAX_02;
  void *pvVar3;
  hkArray *phVar4;
  uint uVar5;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *phVar6;
  undefined8 *in_FS_OFFSET;
  undefined8 local_88;
  hkArray *local_80;
  undefined1 *local_78;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *local_70;
  hkVector4f *local_68;
  int local_60;
  void *local_58;
  undefined4 local_50;
  int local_4c;
  void *local_48;
  int local_40;
  
  local_78 = (undefined1 *)&local_88;
  local_88 = *(undefined8 *)(this + 0x120);
  local_80 = param_3;
  local_68 = param_1;
  local_60 = param_2;
  if ((param_4 & 2) != 0) {
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58);
    local_58 = (void *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_40 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(void **)(phVar1 + 0x18);
    phVar4 = param_3;
    local_70 = phVar6;
    if ((*(int *)(phVar1 + 0x10) < 0x100) ||
       (phVar4 = (hkArray *)((long)local_48 + 0x100), *(hkArray **)(phVar1 + 0x20) < phVar4)) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      local_48 = extraout_RAX;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = phVar4;
      local_78 = (undefined1 *)&local_88;
    }
    local_4c = -0x7fffffc0;
    local_58 = local_48;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree32 *)&local_58,(Dynamic *)&local_78,
               (ConvexOverlapsWrapper *)phVar4);
    uVar2 = 0;
    if (local_58 != local_48) {
      uVar2 = local_50;
    }
    uVar5 = local_40 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar5 + (long)local_48)) ||
       (local_48 == *(void **)(phVar1 + 0x28))) {
      local_50 = uVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar5);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_48;
    }
    local_50 = 0;
    if (-1 < local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
    }
    local_88 = *(undefined8 *)(this + 0x120);
    param_3 = phVar4;
  }
  if ((param_4 & 4) != 0) {
    local_78 = (undefined1 *)&local_88;
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80);
    local_58 = (void *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_40 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar3 = *(void **)(phVar1 + 0x18);
    local_70 = phVar6;
    if ((*(int *)(phVar1 + 0x10) < 0x100) ||
       (param_3 = (hkArray *)((long)pvVar3 + 0x100), *(hkArray **)(phVar1 + 0x20) < param_3)) {
      local_68 = param_1;
      local_60 = param_2;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      pvVar3 = extraout_RAX_00;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = param_3;
      local_78 = (undefined1 *)&local_88;
      local_68 = param_1;
      local_60 = param_2;
    }
    local_4c = -0x7fffffc0;
    local_58 = pvVar3;
    local_48 = pvVar3;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree32 *)&local_58,(Dynamic *)&local_78,
               (ConvexOverlapsWrapper *)param_3);
    uVar2 = 0;
    if (local_58 != local_48) {
      uVar2 = local_50;
    }
    uVar5 = local_40 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar5 + (long)local_48)) ||
       (local_48 == *(void **)(phVar1 + 0x28))) {
      local_50 = uVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar5);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_48;
    }
    local_50 = 0;
    if (-1 < local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
    }
    local_88 = *(undefined8 *)(this + 0x120);
  }
  if ((param_4 & 8) != 0) {
    local_78 = (undefined1 *)&local_88;
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8);
    local_58 = (void *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_40 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar3 = *(void **)(phVar1 + 0x18);
    local_70 = phVar6;
    if ((*(int *)(phVar1 + 0x10) < 0x100) ||
       (param_3 = (hkArray *)((long)pvVar3 + 0x100), *(hkArray **)(phVar1 + 0x20) < param_3)) {
      local_68 = param_1;
      local_60 = param_2;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      pvVar3 = extraout_RAX_01;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = param_3;
      local_78 = (undefined1 *)&local_88;
      local_68 = param_1;
      local_60 = param_2;
    }
    local_4c = -0x7fffffc0;
    local_58 = pvVar3;
    local_48 = pvVar3;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree32 *)&local_58,(Dynamic *)&local_78,
               (ConvexOverlapsWrapper *)param_3);
    uVar2 = 0;
    if (local_58 != local_48) {
      uVar2 = local_50;
    }
    uVar5 = local_40 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar5 + (long)local_48)) ||
       (local_48 == *(void **)(phVar1 + 0x28))) {
      local_50 = uVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar5);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_48;
    }
    local_50 = 0;
    if (-1 < local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
      local_88 = *(undefined8 *)(this + 0x130);
      goto joined_r0x0130723d;
    }
  }
  local_88 = *(undefined8 *)(this + 0x130);
joined_r0x0130723d:
  if ((param_4 & 0x10) != 0) {
    local_78 = (undefined1 *)&local_88;
    phVar6 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xd0);
    local_58 = (void *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_40 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar3 = *(void **)(phVar1 + 0x18);
    local_70 = phVar6;
    if ((*(int *)(phVar1 + 0x10) < 0x100) ||
       (param_3 = (hkArray *)((long)pvVar3 + 0x100), *(hkArray **)(phVar1 + 0x20) < param_3)) {
      local_68 = param_1;
      local_60 = param_2;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x100);
      pvVar3 = extraout_RAX_02;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = param_3;
      local_78 = (undefined1 *)&local_88;
      local_68 = param_1;
      local_60 = param_2;
    }
    local_4c = -0x7fffffc0;
    local_58 = pvVar3;
    local_48 = pvVar3;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree32,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar6,(hkpTreeBroadPhaseSpatialTree32 *)&local_58,(Dynamic *)&local_78,
               (ConvexOverlapsWrapper *)param_3);
    uVar2 = 0;
    if (local_58 != local_48) {
      uVar2 = local_50;
    }
    uVar5 = local_40 * 4 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
        (*(long *)(phVar1 + 0x18) != (long)(int)uVar5 + (long)local_48)) ||
       (local_48 == *(void **)(phVar1 + 0x28))) {
      local_50 = uVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar5);
    }
    else {
      *(void **)(phVar1 + 0x18) = local_48;
    }
    local_50 = 0;
    if (-1 < local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
    }
  }
  return;
}

