// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::resizeTable(int)  Linux 0x1389bc0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::resizeTable(int) */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::resizeTable(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
              *this,int param_1)

{
  int iVar1;
  ulong *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *(int *)(this + 8);
  puVar2 = *(ulong **)this;
  iVar7 = *(int *)(this + 0xc) + 1;
  lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                    (&hkContainerHeapAllocator::s_alloc,param_1 << 4);
  if (lVar3 == 0) {
    uVar4 = 1;
  }
  else {
    *(long *)this = lVar3;
    if (0 < param_1) {
      lVar5 = 0;
      while( true ) {
        *(undefined8 *)(lVar3 + lVar5) = 0xffffffffffffffff;
        lVar5 = lVar5 + 0x10;
        if (lVar5 == ((ulong)(param_1 - 1) + 1) * 0x10) break;
        lVar3 = *(long *)this;
      }
    }
    iVar8 = 0;
    *(int *)(this + 0xc) = param_1 + -1;
    *(undefined4 *)(this + 8) = 0;
    puVar6 = puVar2;
    if (0 < iVar7) {
      do {
        if (*puVar6 != 0xffffffffffffffff) {
          insert(this,*puVar6,puVar6[1]);
        }
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 2;
      } while (iVar7 != iVar8);
    }
    if (-1 < iVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,puVar2,iVar7 * 0x10);
    }
    uVar4 = 0;
  }
  return uVar4;
}

