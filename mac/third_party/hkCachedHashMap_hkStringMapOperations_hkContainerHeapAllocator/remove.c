// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove  macOS 0x100807cf0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::remove(Dummy*) */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,Dummy *param_1)

{
  long lVar1;
  Dummy *pDVar2;
  Dummy *pDVar3;
  Dummy *pDVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  *(undefined8 *)(*(long *)this + (long)param_1 * 0x18) = 0xffffffffffffffff;
  iVar6 = *(int *)(this + 0xc);
  uVar8 = (ulong)iVar6;
  lVar7 = *(long *)this;
  pDVar2 = param_1;
  do {
    pDVar2 = (Dummy *)((ulong)(pDVar2 + uVar8) & uVar8);
  } while (*(long *)(lVar7 + (long)pDVar2 * 0x18) != -1);
  pDVar4 = (Dummy *)((ulong)(param_1 + 1) & uVar8);
  uVar5 = *(ulong *)(lVar7 + (long)pDVar4 * 0x18);
  if (uVar5 != 0xffffffffffffffff) {
    do {
      pDVar3 = (Dummy *)((long)iVar6 & uVar5);
      if ((pDVar4 < (Dummy *)(uVar8 & (ulong)(pDVar2 + 1))) || (pDVar3 <= param_1)) {
        if (pDVar4 < param_1) {
          if ((pDVar4 < pDVar3) && (pDVar3 <= param_1)) {
LAB_100807d8a:
            lVar1 = (long)param_1 * 0x18;
            *(ulong *)(lVar7 + lVar1) = uVar5;
            lVar7 = (long)pDVar4 * 0x18;
            *(undefined8 *)(*(long *)this + 8 + lVar1) = *(undefined8 *)(*(long *)this + 8 + lVar7);
            *(undefined8 *)(*(long *)this + 0x10 + lVar1) =
                 *(undefined8 *)(*(long *)this + 0x10 + lVar7);
            *(undefined8 *)(*(long *)this + lVar7) = 0xffffffffffffffff;
            iVar6 = *(int *)(this + 0xc);
            lVar7 = *(long *)this;
            param_1 = pDVar4;
          }
        }
        else if ((pDVar3 <= param_1) || ((Dummy *)(uVar8 & (ulong)(pDVar2 + 1)) <= pDVar3))
        goto LAB_100807d8a;
      }
      pDVar4 = (Dummy *)((ulong)(pDVar4 + 1) & (long)iVar6);
      uVar5 = *(ulong *)(lVar7 + (long)pDVar4 * 0x18);
    } while (uVar5 != 0xffffffffffffffff);
  }
  return;
}

