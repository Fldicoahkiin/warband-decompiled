// hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>>::_setSize(hkMemoryAllocator&, int)  Linux 0x13f31a0

/* hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator> >::_setSize(hkMemoryAllocator&,
   int) */

void __thiscall
hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
::_setSize(hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
           *this,hkMemoryAllocator *param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar6 = param_2;
    if (param_2 <= iVar2) {
      iVar6 = iVar2;
    }
    hkArrayUtil::_reserve(param_1,this,iVar6,0x10);
  }
  iVar2 = *(int *)(this + 8);
  lVar3 = *(long *)this;
  iVar6 = (iVar2 - param_2) + -1;
  if (-1 < iVar6) {
    piVar5 = (int *)((long)param_2 * 0x10 + lVar3 + 0xc + (long)iVar6 * 0x10);
    do {
      piVar5[-1] = 0;
      if (-1 < *piVar5) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar5 + -3),*piVar5 << 5);
      }
      iVar6 = iVar6 + -1;
      piVar5[-3] = 0;
      piVar5[-2] = 0;
      *piVar5 = -0x80000000;
      piVar5 = piVar5 + -4;
    } while (iVar6 != -1);
    iVar2 = *(int *)(this + 8);
    lVar3 = *(long *)this;
  }
  puVar4 = (undefined8 *)(lVar3 + (long)iVar2 * 0x10);
  if (0 < param_2 - iVar2) {
    puVar1 = puVar4 + (ulong)((param_2 - iVar2) - 1) * 2 + 2;
    do {
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined4 *)((long)puVar4 + 0xc) = 0x80000000;
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar1);
  }
  *(int *)(this + 8) = param_2;
  return;
}

