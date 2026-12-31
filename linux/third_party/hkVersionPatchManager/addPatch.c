// hkVersionPatchManager::addPatch(hkVersionPatchManager::PatchInfo const*)  Linux 0x136c8d0

/* hkVersionPatchManager::addPatch(hkVersionPatchManager::PatchInfo const*) */

void __thiscall hkVersionPatchManager::addPatch(hkVersionPatchManager *this,PatchInfo *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = isValidPatch(param_1);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(uint *)(this + 0x20);
  if (uVar1 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,8)
    ;
    uVar1 = *(uint *)(this + 0x20);
  }
  *(PatchInfo **)(*(long *)(this + 0x18) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28))
  ;
  return;
}

