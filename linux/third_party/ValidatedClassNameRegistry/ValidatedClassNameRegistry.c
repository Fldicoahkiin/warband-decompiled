// ValidatedClassNameRegistry::ValidatedClassNameRegistry(hkClassNameRegistry const*)  Linux 0x11ab8f0

/* ValidatedClassNameRegistry::ValidatedClassNameRegistry(hkClassNameRegistry const*) */

void __thiscall
ValidatedClassNameRegistry::ValidatedClassNameRegistry
          (ValidatedClassNameRegistry *this,hkClassNameRegistry *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long local_28;
  int local_20;
  int local_1c;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x18);
  *(undefined ***)this = &PTR__ValidatedClassNameRegistry_019bb2b0;
  if (param_1 != (hkClassNameRegistry *)0x0) {
    local_20 = 0;
    local_28 = 0;
    lVar3 = 0;
    local_1c = -0x80000000;
    iVar2 = 0;
    (**(code **)(*(long *)param_1 + 0x38))(param_1,&local_28);
    if (0 < local_20) {
      do {
        iVar2 = iVar2 + 1;
        puVar1 = (undefined8 *)(local_28 + lVar3);
        lVar3 = lVar3 + 8;
        registerClass(this,(hkClass *)*puVar1,(char *)0x0);
      } while (iVar2 < local_20);
    }
    local_20 = 0;
    if (-1 < local_1c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 3);
    }
  }
  return;
}

