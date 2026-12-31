// hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox>::removeAt(int)  Linux 0x13f2e70

/* hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox>::removeAt(int) */

undefined8 * __thiscall
hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
::removeAt(hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
           *this,int param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  
  iVar1 = *(int *)(this + 8);
  uVar4 = iVar1 - 1;
  uVar5 = (ulong)uVar4;
  *(uint *)(this + 8) = uVar4;
  if (param_1 != uVar4) {
    lVar2 = *(long *)this;
    puVar8 = (undefined8 *)((long)param_1 * 0x20 + lVar2);
    lVar7 = (long)iVar1 * 0x20 + lVar2;
    puVar6 = (undefined8 *)((long)(int)uVar4 * 0x20 + lVar2);
    if ((puVar8 + 2 <= (undefined8 *)(lVar7 - 0x20U)) || ((undefined8 *)(lVar7 - 0x10U) <= puVar8))
    {
      uVar3 = *(undefined8 *)(lVar7 + -0x18);
      *puVar8 = *(undefined8 *)(lVar7 + -0x20);
      puVar8[1] = uVar3;
      uVar3 = *(undefined8 *)(lVar7 + -8);
      puVar8[2] = *(undefined8 *)(lVar7 + -0x10);
      puVar8[3] = uVar3;
      return puVar6;
    }
    *puVar8 = *puVar6;
    puVar8[1] = puVar6[1];
    puVar8[2] = puVar6[2];
    uVar5 = puVar6[3];
    puVar8[3] = uVar5;
  }
  return (undefined8 *)uVar5;
}

