// hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox>::removeAt(int)  Linux 0x13f2e70

/* hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox>::removeAt(int) */

void __thiscall
hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
::removeAt(hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
           *this,int param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  
  iVar1 = *(int *)(this + 8);
  iVar4 = iVar1 + -1;
  *(int *)(this + 8) = iVar4;
  if (param_1 != iVar4) {
    lVar2 = *(long *)this;
    puVar7 = (undefined8 *)((long)param_1 * 0x20 + lVar2);
    lVar6 = (long)iVar1 * 0x20 + lVar2;
    puVar5 = (undefined8 *)((long)iVar4 * 0x20 + lVar2);
    if ((puVar7 + 2 <= (undefined8 *)(lVar6 - 0x20U)) || ((undefined8 *)(lVar6 - 0x10U) <= puVar7))
    {
      uVar3 = *(undefined8 *)(lVar6 + -0x18);
      *puVar7 = *(undefined8 *)(lVar6 + -0x20);
      puVar7[1] = uVar3;
      uVar3 = *(undefined8 *)(lVar6 + -8);
      puVar7[2] = *(undefined8 *)(lVar6 + -0x10);
      puVar7[3] = uVar3;
      return;
    }
    *puVar7 = *puVar5;
    puVar7[1] = puVar5[1];
    puVar7[2] = puVar5[2];
    puVar7[3] = puVar5[3];
  }
  return;
}

