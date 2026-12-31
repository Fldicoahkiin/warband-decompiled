// hkVersionRegistry::registerUpdater(hkVersionRegistry::Updater const*)  Linux 0x11aba80

/* hkVersionRegistry::registerUpdater(hkVersionRegistry::Updater const*) */

void __thiscall hkVersionRegistry::registerUpdater(hkVersionRegistry *this,Updater *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x18);
  if (uVar1 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,8)
    ;
    uVar1 = *(uint *)(this + 0x18);
  }
  *(Updater **)(*(long *)(this + 0x10) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return;
}

