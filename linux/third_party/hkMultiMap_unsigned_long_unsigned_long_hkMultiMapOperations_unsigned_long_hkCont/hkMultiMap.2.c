// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::hkMultiMap(int)  Linux 0x1389ac0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::hkMultiMap(int) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::hkMultiMap(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
             *this,int param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(this + 8) = 0;
  if (param_1 * 3 < 5) {
    iVar2 = 3;
    iVar3 = 0x40;
  }
  else {
    iVar2 = 4;
    do {
      iVar3 = iVar2;
      iVar2 = iVar3 * 2;
    } while (iVar2 < param_1 * 3);
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 << 5;
  }
  uVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                    (&hkContainerHeapAllocator::s_alloc,iVar3);
  *(int *)(this + 0xc) = iVar2;
  *(undefined8 *)this = uVar1;
  clear(this);
  return;
}

