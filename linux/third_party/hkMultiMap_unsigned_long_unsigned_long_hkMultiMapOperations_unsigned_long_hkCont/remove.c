// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::remove(Dummy*)  Linux 0x1389800

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::remove(Dummy*) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::remove(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
         *this,Dummy *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  uVar8 = (ulong)param_1 & 0xffffffff;
  *(undefined8 *)(((ulong)param_1 & 0xffffffff) * 0x10 + *(long *)this) = 0xffffffffffffffff;
  uVar3 = *(uint *)(this + 0xc);
  lVar7 = *(long *)this;
  uVar2 = uVar3 + (int)param_1 & uVar3;
  lVar4 = *(long *)(lVar7 + (ulong)uVar2 * 0x10);
  while (lVar4 != -1) {
    uVar2 = uVar2 + uVar3 & uVar3;
    lVar4 = *(long *)(lVar7 + (ulong)uVar2 * 0x10);
  }
  uVar5 = (int)param_1 + 1U & uVar3;
  uVar2 = uVar2 + 1 & uVar3;
  lVar4 = (ulong)uVar5 * 0x10;
  uVar1 = *(ulong *)(lVar7 + lVar4);
  while (uVar1 != 0xffffffffffffffff) {
    uVar6 = (int)(uVar1 >> 4) * -0x61c8864f & uVar3;
    bVar9 = uVar6 <= (uint)uVar8;
    if ((((bVar9) || (uVar5 < uVar2)) && (((uint)uVar8 <= uVar5 || ((uVar5 < uVar6 && (bVar9))))))
       && ((uVar2 <= uVar6 || (bVar9)))) {
      *(ulong *)(lVar7 + uVar8 * 0x10) = uVar1;
      *(undefined8 *)(*(long *)this + 8 + uVar8 * 0x10) = *(undefined8 *)(*(long *)this + 8 + lVar4)
      ;
      uVar8 = (ulong)uVar5;
      *(undefined8 *)(*(long *)this + lVar4) = 0xffffffffffffffff;
      uVar3 = *(uint *)(this + 0xc);
      lVar7 = *(long *)this;
    }
    uVar5 = uVar5 + 1 & uVar3;
    lVar4 = (ulong)uVar5 * 0x10;
    uVar1 = *(ulong *)(lVar7 + lVar4);
  }
  return;
}

