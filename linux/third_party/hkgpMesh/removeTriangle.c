// hkgpMesh::removeTriangle(hkgpMeshBase::Triangle*)  Linux 0x13dcc80

/* hkgpMesh::removeTriangle(hkgpMeshBase::Triangle*) */

void __thiscall hkgpMesh::removeTriangle(hkgpMesh *this,Triangle *param_1)

{
  Pool *pPVar1;
  long lVar2;
  long *plVar3;
  Pool *pPVar4;
  ulong uVar5;
  
  uVar5 = *(ulong *)(param_1 + 0x28) & 0xfffffffffffffffc;
  if (uVar5 != 0) {
    *(undefined8 *)(uVar5 + 0x28 + (ulong)((uint)*(ulong *)(param_1 + 0x28) & 3) * 8) = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar5 = *(ulong *)(param_1 + 0x30) & 0xfffffffffffffffc;
  if (uVar5 != 0) {
    *(undefined8 *)(uVar5 + 0x28 + (ulong)((uint)*(ulong *)(param_1 + 0x30) & 3) * 8) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar5 = *(ulong *)(param_1 + 0x38) & 0xfffffffffffffffc;
  if (uVar5 != 0) {
    *(undefined8 *)(uVar5 + 0x28 + (ulong)((uint)*(ulong *)(param_1 + 0x38) & 3) * 8) = 0;
  }
  lVar2 = *(long *)param_1;
  *(undefined8 *)(param_1 + 0x38) = 0;
  plVar3 = *(long **)(param_1 + 8);
  if (lVar2 != 0) {
    *(long **)(lVar2 + 8) = plVar3;
  }
  if (plVar3 == (long *)0x0) {
    *(long *)(this + 0x30) = lVar2;
  }
  else {
    *plVar3 = lVar2;
  }
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
  pPVar4 = *(Pool **)(param_1 + 0x70);
  pPVar1 = pPVar4 + 0x1018;
  *(int *)pPVar1 = *(int *)pPVar1 + -1;
  if (*(int *)pPVar1 == 0) {
    hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
    releasePool((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)(this + 0x28),
                pPVar4);
    return;
  }
  return;
}

