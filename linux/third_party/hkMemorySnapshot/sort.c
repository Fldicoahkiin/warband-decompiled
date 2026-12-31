// hkMemorySnapshot::sort()  Linux 0x1112250

/* hkMemorySnapshot::sort() */

void __thiscall hkMemorySnapshot::sort(hkMemorySnapshot *this)

{
  if (*(int *)(this + 0x10) < 2) {
    return;
  }
  hkAlgorithm::
  quickSortRecursive<hkMemorySnapshot::Allocation,unsigned_int(*)(hkMemorySnapshot::Allocation_const&,hkMemorySnapshot::Allocation_const&)>
            (*(Allocation **)(this + 8),0,*(int *)(this + 0x10) + -1,FUN_01111670);
  return;
}

