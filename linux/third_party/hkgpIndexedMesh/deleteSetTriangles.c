// hkgpIndexedMesh::deleteSetTriangles(int)  Linux 0x13d6d70

/* hkgpIndexedMesh::deleteSetTriangles(int) */

void __thiscall hkgpIndexedMesh::deleteSetTriangles(hkgpIndexedMesh *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long local_28;
  int local_20;
  int local_1c;
  
  lVar3 = 0;
  iVar2 = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  getSetTriangles(this,param_1,(hkArray *)&local_28);
  if (0 < local_20) {
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(local_28 + lVar3);
      lVar3 = lVar3 + 8;
      removeTriangle(this,(Triangle *)*puVar1,(ITriangleRemoval *)0x0);
    } while (iVar2 < local_20);
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 3);
  }
  return;
}

