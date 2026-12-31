// hkpWorld::updateCollisionFilterOnPhantom(hkpPhantom*, hkpUpdateCollectionFilterMode)  Linux 0x126bde0

/* hkpWorld::updateCollisionFilterOnPhantom(hkpPhantom*, hkpUpdateCollectionFilterMode) */

void __thiscall hkpWorld::updateCollisionFilterOnPhantom(hkpWorld *this,long *param_1,int param_3)

{
  hkpWorld *phVar1;
  long lVar2;
  hkLifoAllocator *phVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  void *extraout_RAX;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *in_FS_OFFSET;
  void *local_58;
  undefined8 local_50;
  void *local_48;
  int local_40;
  
  if (*(int *)(this + 0xe8) != 0) {
    local_58 = (void *)CONCAT71(local_58._1_7_,0x15);
    local_48 = (void *)CONCAT71(local_48._1_7_,(char)param_3);
    local_50 = param_1;
    queueOperation(this,(BaseOperation *)&local_58);
    return;
  }
  *(undefined4 *)(this + 0xe8) = 1;
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar11 = *(undefined8 **)(lVar10 + 8);
  if (puVar11 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar11 = "LtUpdateFilterOnPhantom";
    puVar11[2] = "Stbroadphase";
    uVar4 = rdtsc();
    *(int *)(puVar11 + 1) = (int)uVar4;
    *(undefined8 **)(lVar10 + 8) = puVar11 + 3;
  }
  iVar8 = *(int *)(this + 0x428);
  local_48 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = (long *)0x8000000000000000;
  local_40 = iVar8;
  if (iVar8 != 0) {
    uVar9 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(void **)(phVar3 + 0x18);
    if ((*(int *)(phVar3 + 0x10) < (int)uVar9) ||
       (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar9 + (long)local_48))) {
      hkLifoAllocator::allocateFromNewSlab(phVar3,uVar9);
      local_48 = extraout_RAX;
    }
    else {
      *(long *)(phVar3 + 0x18) = (long)(int)uVar9 + (long)local_48;
    }
  }
  local_50 = (long *)(CONCAT44(iVar8,(int)local_50) | 0x8000000000000000);
  local_58 = local_48;
  (**(code **)(**(long **)(this + 0x88) + 0xa8))
            (*(long **)(this + 0x88),(long)param_1 + 0x44,&local_58);
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar11 = *(undefined8 **)(lVar10 + 8);
  uVar7 = extraout_RDX;
  if (puVar11 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar11 = "StUpdateOverlaps";
    uVar5 = rdtsc();
    uVar7 = uVar5 >> 0x20;
    *(int *)(puVar11 + 1) = (int)uVar5;
    *(undefined8 **)(lVar10 + 8) = puVar11 + 2;
  }
  lVar10 = 0;
  iVar8 = 0;
  if (0 < (int)local_50) {
    do {
      lVar2 = *(long *)((long)local_58 + lVar10 + 8);
      if ((long)param_1 + 0x44 != lVar2) {
        FUN_01266830(param_1,*(char *)(lVar2 + 5) + lVar2,*(undefined8 *)(this + 0xc0));
        uVar7 = extraout_RDX_00;
      }
      iVar8 = iVar8 + 1;
      lVar10 = lVar10 + 0x10;
    } while (iVar8 < (int)local_50);
  }
  if (param_3 != 0) {
    lVar10 = *(long *)*in_FS_OFFSET;
    puVar11 = *(undefined8 **)(lVar10 + 8);
    if (puVar11 < *(undefined8 **)(lVar10 + 0x18)) {
      *puVar11 = "StcollectionFilter";
      uVar5 = rdtsc();
      uVar7 = uVar5 >> 0x20;
      *(int *)(puVar11 + 1) = (int)uVar5;
      puVar11 = puVar11 + 2;
      *(undefined8 **)(lVar10 + 8) = puVar11;
    }
    (**(code **)(*param_1 + 0x78))(param_1,puVar11,uVar7);
  }
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this + 0xe0) != 0) {
      internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      internal_executePendingBodyOperations(this);
    }
  }
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar11 = *(undefined8 **)(lVar10 + 8);
  if (puVar11 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar11 = &DAT_014f5411;
    uVar4 = rdtsc();
    *(int *)(puVar11 + 1) = (int)uVar4;
    *(undefined8 **)(lVar10 + 8) = puVar11 + 2;
  }
  uVar6 = 0;
  if (local_58 != local_48) {
    uVar6 = (int)local_50;
  }
  uVar9 = local_40 * 0x10 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar9) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar9 + (long)local_48)) ||
     (local_48 == *(void **)(phVar3 + 0x28))) {
    local_50._0_4_ = uVar6;
    hkLifoAllocator::slowBlockFree(phVar3,local_48,uVar9);
  }
  else {
    *(void **)(phVar3 + 0x18) = local_48;
  }
  uVar9 = local_50._4_4_;
  local_50 = (long *)((ulong)local_50._4_4_ << 0x20);
  if (-1 < (int)uVar9) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,uVar9 << 4);
  }
  return;
}

