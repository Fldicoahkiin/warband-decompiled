// hkStringMap<unsigned int, hkContainerHeapAllocator>::remove(Dummy*)  Linux 0x12a68e0

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::remove(Dummy*) */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::remove
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,Dummy *param_1)

{
  ulong uVar1;
  Dummy *pDVar2;
  ulong uVar3;
  Dummy *pDVar4;
  long lVar5;
  Dummy *pDVar6;
  long lVar7;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  *(undefined8 *)(*(long *)this + (long)param_1 * 0x18) = 0xffffffffffffffff;
  uVar3 = (ulong)*(int *)(this + 0xc);
  lVar5 = *(long *)this;
  uVar1 = (ulong)(param_1 + uVar3) & uVar3;
  lVar7 = *(long *)(lVar5 + uVar1 * 0x18);
  while (lVar7 != -1) {
    uVar1 = uVar1 + uVar3 & uVar3;
    lVar7 = *(long *)(lVar5 + uVar1 * 0x18);
  }
  pDVar4 = (Dummy *)((ulong)(param_1 + 1) & uVar3);
  pDVar2 = (Dummy *)(uVar1 + 1 & uVar3);
  lVar7 = (long)pDVar4 * 0x18;
  uVar1 = *(ulong *)(lVar5 + lVar7);
  while (uVar1 != 0xffffffffffffffff) {
    pDVar6 = (Dummy *)(uVar3 & uVar1);
    if ((((pDVar6 <= param_1) || (pDVar4 < pDVar2)) &&
        ((param_1 <= pDVar4 || ((pDVar4 < pDVar6 && (pDVar6 <= param_1)))))) &&
       ((pDVar2 <= pDVar6 || (pDVar6 <= param_1)))) {
      *(ulong *)(lVar5 + (long)param_1 * 0x18) = uVar1;
      *(undefined8 *)(*(long *)this + 8 + (long)param_1 * 0x18) =
           *(undefined8 *)(*(long *)this + 8 + lVar7);
      *(undefined8 *)(*(long *)this + 0x10 + (long)param_1 * 0x18) =
           *(undefined8 *)(*(long *)this + 0x10 + lVar7);
      *(undefined8 *)(*(long *)this + lVar7) = 0xffffffffffffffff;
      uVar3 = (ulong)*(int *)(this + 0xc);
      lVar5 = *(long *)this;
      param_1 = pDVar4;
    }
    pDVar4 = (Dummy *)((ulong)(pDVar4 + 1) & uVar3);
    lVar7 = (long)pDVar4 * 0x18;
    uVar1 = *(ulong *)(lVar5 + (long)pDVar4 * 0x18);
  }
  return;
}

