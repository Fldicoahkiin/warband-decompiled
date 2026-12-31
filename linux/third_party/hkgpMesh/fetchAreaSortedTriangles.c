// hkgpMesh::fetchAreaSortedTriangles(hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>&, bool) const  Linux 0x13db950

/* hkgpMesh::fetchAreaSortedTriangles(hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>&,
   bool) const */

void __thiscall hkgpMesh::fetchAreaSortedTriangles(hkgpMesh *this,hkArray *param_1,bool param_2)

{
  long *plVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < *(int *)(this + 0x38)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,*(int *)(this + 0x38)
               ,8);
  }
  plVar1 = *(long **)(this + 0x30);
  if (plVar1 == (long *)0x0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  else if (param_2) {
    do {
      *(undefined4 *)((long)plVar1 + 0x54) = 0xffffffff;
      *(long **)(*(long *)param_1 + (long)*(int *)(param_1 + 8) * 8) = plVar1;
      iVar2 = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 8) = iVar2;
      plVar1 = (long *)*plVar1;
    } while (plVar1 != (long *)0x0);
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    do {
      *(long **)(*(long *)param_1 + (long)iVar2 * 8) = plVar1;
      iVar2 = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 8) = iVar2;
      plVar1 = (long *)*plVar1;
    } while (plVar1 != (long *)0x0);
  }
  if (1 < iVar2) {
    hkAlgorithm::quickSortRecursive<hkgpMeshBase::Triangle*,hkgpMesh::SortByArea>
              (*(undefined8 *)param_1,0,iVar2 + -1);
  }
  return;
}

