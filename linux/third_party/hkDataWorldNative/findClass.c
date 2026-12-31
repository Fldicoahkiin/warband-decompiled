// hkDataWorldNative::findClass(char const*) const  Linux 0x13584a0

/* hkDataWorldNative::findClass(char const*) const */

undefined8 * __thiscall hkDataWorldNative::findClass(hkDataWorldNative *this,char *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *in_FS_OFFSET;
  
  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined8 *)
             hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                       ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                        (this + 0x28),(ulong)param_1,0);
    if (puVar1 != (undefined8 *)0x0) {
      return puVar1;
    }
    uVar2 = (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),param_1);
  }
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(puVar1 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  puVar1[2] = uVar2;
  puVar1[3] = this;
  *puVar1 = &PTR__hkDataClassNative_019d82f0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x28),
             (ulong)param_1,(ulong)puVar1);
  return puVar1;
}

