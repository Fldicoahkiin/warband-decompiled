// hkpTreeBroadPhase::queryConvex(hkVector4f const*, int, hkArray<hkpBroadPhaseHandle const*, hkContainerHeapAllocator>&, unsigned int) const  Linux 0x12f61b0

/* WARNING: Type propagation algorithm not settling */
/* hkpTreeBroadPhase::queryConvex(hkVector4f const*, int, hkArray<hkpBroadPhaseHandle const*,
   hkContainerHeapAllocator>&, unsigned int) const */

void __thiscall
hkpTreeBroadPhase::queryConvex
          (hkpTreeBroadPhase *this,hkVector4f *param_1,int param_2,hkArray *param_3,uint param_4)

{
  hkLifoAllocator *phVar1;
  long extraout_RAX;
  long extraout_RAX_00;
  long extraout_RAX_01;
  long extraout_RAX_02;
  long lVar2;
  hkArray *phVar3;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *phVar4;
  undefined8 *in_FS_OFFSET;
  undefined8 local_78;
  hkArray *local_70;
  undefined1 *local_68;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *local_60;
  hkVector4f *local_58;
  int local_50;
  long local_48;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  undefined4 local_30;
  
  local_68 = (undefined1 *)&local_78;
  local_78 = *(undefined8 *)(this + 0x120);
  local_70 = param_3;
  local_58 = param_1;
  local_50 = param_2;
  if ((param_4 & 2) != 0) {
    phVar4 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x58);
    local_48 = 0;
    local_40 = 0;
    local_3c = 0x80000000;
    local_30 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_38 = *(long *)(phVar1 + 0x18);
    phVar3 = param_3;
    local_60 = phVar4;
    if ((*(int *)(phVar1 + 0x10) < 0x80) ||
       (phVar3 = (hkArray *)(local_38 + 0x80), *(hkArray **)(phVar1 + 0x20) < phVar3)) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
      local_38 = extraout_RAX;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = phVar3;
      local_68 = (undefined1 *)&local_78;
    }
    local_3c = 0x80000040;
    local_48 = local_38;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar4,(hkpTreeBroadPhaseSpatialTree16 *)&local_48,(Dynamic *)&local_68,
               (ConvexOverlapsWrapper *)phVar3);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_48);
    local_78 = *(undefined8 *)(this + 0x120);
    param_3 = phVar3;
  }
  if ((param_4 & 4) != 0) {
    local_68 = (undefined1 *)&local_78;
    phVar4 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0x80);
    local_48 = 0;
    local_40 = 0;
    local_3c = 0x80000000;
    local_30 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    lVar2 = *(long *)(phVar1 + 0x18);
    local_60 = phVar4;
    if ((*(int *)(phVar1 + 0x10) < 0x80) ||
       (param_3 = (hkArray *)(lVar2 + 0x80), *(hkArray **)(phVar1 + 0x20) < param_3)) {
      local_58 = param_1;
      local_50 = param_2;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
      lVar2 = extraout_RAX_00;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = param_3;
      local_68 = (undefined1 *)&local_78;
      local_58 = param_1;
      local_50 = param_2;
    }
    local_3c = 0x80000040;
    local_48 = lVar2;
    local_38 = lVar2;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar4,(hkpTreeBroadPhaseSpatialTree16 *)&local_48,(Dynamic *)&local_68,
               (ConvexOverlapsWrapper *)param_3);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_48);
    local_78 = *(undefined8 *)(this + 0x120);
  }
  if ((param_4 & 8) == 0) {
    local_78 = *(undefined8 *)(this + 0x130);
  }
  else {
    local_68 = (undefined1 *)&local_78;
    phVar4 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xa8);
    local_48 = 0;
    local_40 = 0;
    local_3c = 0x80000000;
    local_30 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    lVar2 = *(long *)(phVar1 + 0x18);
    local_60 = phVar4;
    if ((*(int *)(phVar1 + 0x10) < 0x80) ||
       (param_3 = (hkArray *)(lVar2 + 0x80), *(hkArray **)(phVar1 + 0x20) < param_3)) {
      local_58 = param_1;
      local_50 = param_2;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
      lVar2 = extraout_RAX_01;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = param_3;
      local_68 = (undefined1 *)&local_78;
      local_58 = param_1;
      local_50 = param_2;
    }
    local_3c = 0x80000040;
    local_48 = lVar2;
    local_38 = lVar2;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar4,(hkpTreeBroadPhaseSpatialTree16 *)&local_48,(Dynamic *)&local_68,
               (ConvexOverlapsWrapper *)param_3);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_48);
    local_78 = *(undefined8 *)(this + 0x130);
  }
  if ((param_4 & 0x10) != 0) {
    local_68 = (undefined1 *)&local_78;
    phVar4 = (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *)(this + 0xd0);
    local_48 = 0;
    local_40 = 0;
    local_3c = 0x80000000;
    local_30 = 0x40;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    lVar2 = *(long *)(phVar1 + 0x18);
    local_60 = phVar4;
    if ((*(int *)(phVar1 + 0x10) < 0x80) ||
       (param_3 = (hkArray *)(lVar2 + 0x80), *(hkArray **)(phVar1 + 0x20) < param_3)) {
      local_58 = param_1;
      local_50 = param_2;
      hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
      lVar2 = extraout_RAX_02;
    }
    else {
      *(hkArray **)(phVar1 + 0x18) = param_3;
      local_68 = (undefined1 *)&local_78;
      local_58 = param_1;
      local_50 = param_2;
    }
    local_3c = 0x80000040;
    local_48 = lVar2;
    local_38 = lVar2;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
              (phVar4,(hkpTreeBroadPhaseSpatialTree16 *)&local_48,(Dynamic *)&local_68,
               (ConvexOverlapsWrapper *)param_3);
    hkLocalArray<unsigned_short>::~hkLocalArray((hkLocalArray<unsigned_short> *)&local_48);
  }
  return;
}

