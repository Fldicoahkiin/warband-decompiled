// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::removeAll(unsigned long)  Linux 0x13898e0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::removeAll(unsigned long) */

int __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::removeAll(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
            *this,ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar4 = (int)(param_1 >> 4) * -0x61c8864f & *(uint *)(this + 0xc);
  lVar3 = *(long *)this;
  uVar2 = uVar4;
  while( true ) {
    uVar1 = *(ulong *)(lVar3 + (long)(ulong)uVar2 * 0x10);
    if (uVar1 == 0xffffffffffffffff) break;
    if (param_1 == uVar1) {
      iVar5 = iVar5 + 1;
      remove(this,(Dummy *)(ulong)uVar2);
      lVar3 = *(long *)this;
      uVar2 = uVar4;
    }
    else {
      uVar2 = uVar2 + 1 & *(uint *)(this + 0xc);
    }
  }
  return iVar5;
}

