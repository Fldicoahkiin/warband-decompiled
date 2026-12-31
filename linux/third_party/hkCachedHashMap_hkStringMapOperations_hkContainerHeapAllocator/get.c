// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const  Linux 0x1102070

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::get(unsigned long, unsigned
   long*) const */

bool __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong *param_2)

{
  char cVar1;
  Dummy *pDVar2;
  ulong uVar3;
  
  pDVar2 = (Dummy *)findKey(this,param_1);
  cVar1 = isValid(this,pDVar2);
  if (cVar1 != '\0') {
    uVar3 = getValue(this,pDVar2);
    *param_2 = uVar3;
  }
  return cVar1 == '\0';
}

