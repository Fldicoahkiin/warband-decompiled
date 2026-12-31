// hkpSimulationIsland::isFullyConnected()  Linux 0x1299940

/* hkpSimulationIsland::isFullyConnected() */

undefined4 __thiscall hkpSimulationIsland::isFullyConnected(hkpSimulationIsland *this)

{
  int iVar1;
  hkLifoAllocator *phVar2;
  undefined4 uVar3;
  void *extraout_RAX;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  void *local_48;
  int local_40;
  hkUnionFind local_38 [32];
  
  iVar1 = *(int *)(this + 0x68);
  uVar4 = iVar1 * 4 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_48 = *(void **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
     (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar4 + (long)local_48))) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,uVar4);
    local_48 = extraout_RAX;
  }
  else {
    *(long *)(phVar2 + 0x18) = (long)(int)uVar4 + (long)local_48;
  }
  local_40 = iVar1;
  hkUnionFind::hkUnionFind(local_38,(hkFixedArray *)&local_48,*(int *)(this + 0x68));
  uVar3 = isFullyConnected(this,local_38);
  uVar4 = local_40 * 4 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar4 + (long)local_48)) ||
     (local_48 == *(void **)(phVar2 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar2,local_48,uVar4);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_48;
  }
  return uVar3;
}

