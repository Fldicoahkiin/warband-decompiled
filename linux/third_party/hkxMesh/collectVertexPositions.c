// hkxMesh::collectVertexPositions(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x1347630

/* hkxMesh::collectVertexPositions(hkArray<hkVector4f, hkContainerHeapAllocator>&) const */

void __thiscall hkxMesh::collectVertexPositions(hkxMesh *this,hkArray *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      hkxMeshSection::collectVertexPositions
                (*(hkxMeshSection **)(*(long *)(this + 0x10) + lVar2 * 8),param_1);
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x18));
  }
  return;
}

