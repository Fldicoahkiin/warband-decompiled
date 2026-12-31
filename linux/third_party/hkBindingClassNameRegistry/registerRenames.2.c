// hkBindingClassNameRegistry::registerRenames(hkVersionRegistry::ClassRename const*)  Linux 0x11c9770

/* hkBindingClassNameRegistry::registerRenames(hkVersionRegistry::ClassRename const*) */

void __thiscall
hkBindingClassNameRegistry::registerRenames(hkBindingClassNameRegistry *this,ClassRename *param_1)

{
  ulong uVar1;
  
  if ((param_1 != (ClassRename *)0x0) && (uVar1 = *(ulong *)param_1, uVar1 != 0)) {
    do {
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x48),
                 uVar1,*(ulong *)(param_1 + 8));
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x60),
                 *(ulong *)(param_1 + 8),*(ulong *)param_1);
      uVar1 = *(ulong *)(param_1 + 0x10);
      param_1 = param_1 + 0x10;
    } while (uVar1 != 0);
  }
  return;
}

