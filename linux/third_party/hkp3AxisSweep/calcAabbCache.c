// hkp3AxisSweep::calcAabbCache(hkArrayBase<hkpCollidable*> const&, char*) const  Linux 0x11e6040

/* hkp3AxisSweep::calcAabbCache(hkArrayBase<hkpCollidable*> const&, char*) const */

void __thiscall hkp3AxisSweep::calcAabbCache(hkp3AxisSweep *this,hkArrayBase *param_1,char *param_2)

{
  long *plVar1;
  hkLifoAllocator *phVar2;
  void *extraout_RAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 *in_FS_OFFSET;
  void *local_38;
  int local_30;
  uint local_2c;
  void *local_28;
  uint local_20;
  
  uVar4 = *(uint *)(param_1 + 8);
  local_30 = 0;
  local_38 = (void *)0x0;
  local_2c = 0x80000000;
  local_20 = uVar4;
  if (uVar4 == 0) {
    local_2c = 0x80000000;
    local_28 = (void *)0x0;
  }
  else {
    uVar5 = uVar4 * 8 + 0x7f & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_28 = *(void **)(phVar2 + 0x18);
    if ((*(int *)(phVar2 + 0x10) < (int)uVar5) ||
       (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar5 + (long)local_28))) {
      hkLifoAllocator::allocateFromNewSlab(phVar2,uVar5);
      local_28 = extraout_RAX;
    }
    else {
      *(long *)(phVar2 + 0x18) = (long)(int)uVar5 + (long)local_28;
    }
    local_2c = uVar4 | 0x80000000;
    if (0 < *(int *)(param_1 + 8)) {
      lVar6 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        plVar1 = (long *)(*(long *)param_1 + lVar6);
        lVar6 = lVar6 + 8;
        *(long *)((long)local_28 + (long)local_30 * 8) =
             *(long *)(this + 0xb0) + (long)*(int *)(*plVar1 + 0x24) * 0x18;
        local_30 = local_30 + 1;
      } while (iVar3 < *(int *)(param_1 + 8));
    }
  }
  local_38 = local_28;
  calcAabbCacheInternal(this,(hkArrayBase *)&local_38,param_2);
  iVar3 = 0;
  if (local_38 != local_28) {
    iVar3 = local_30;
  }
  uVar4 = local_20 * 8 + 0x7f & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_28)) ||
     (local_28 == *(void **)(phVar2 + 0x28))) {
    local_30 = iVar3;
    hkLifoAllocator::slowBlockFree(phVar2,local_28,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_28;
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
  }
  return;
}

