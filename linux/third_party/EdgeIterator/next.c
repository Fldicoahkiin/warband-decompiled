// hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>::EdgeIterator::next()  Linux 0x13b6870

/* hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex,
   hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>::EdgeIterator::next() */

void __thiscall
hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>
::EdgeIterator::next(EdgeIterator *this)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  long *plVar4;
  
  plVar4 = *(long **)this;
  do {
    if (plVar4 == (long *)0x0) {
      return;
    }
    uVar3 = *(uint *)(this + 8);
    do {
      uVar3 = 9 >> ((char)uVar3 * '\x02' & 0x1fU) & 3;
      *(uint *)(this + 8) = uVar3;
      if (uVar3 == 0) goto LAB_013b6895;
      uVar1 = *(ulong *)(plVar4[(long)(int)uVar3 + 2] + 0x10);
      uVar2 = *(ulong *)(plVar4[(ulong)(9 >> (char)uVar3 * '\x02' & 3) + 2] + 0x10);
      if (uVar1 < uVar2) {
        if (uVar1 < uVar2) {
          return;
        }
        break;
      }
      if (uVar1 <= uVar2) {
        return;
      }
    } while ((plVar4[(long)(int)uVar3 + 5] & 0xfffffffffffffffcU) != 0);
    if (uVar1 <= uVar2) {
      return;
    }
    if ((plVar4[(long)(int)uVar3 + 5] & 0xfffffffffffffffcU) == 0) {
      return;
    }
LAB_013b6895:
    plVar4 = (long *)*plVar4;
    *(undefined4 *)(this + 8) = 0;
    *(long **)this = plVar4;
    if (plVar4 == (long *)0x0) {
      return;
    }
    if (*(ulong *)(plVar4[2] + 0x10) < *(ulong *)(plVar4[3] + 0x10)) {
      return;
    }
    if (*(ulong *)(plVar4[2] + 0x10) <= *(ulong *)(plVar4[3] + 0x10)) {
      return;
    }
    if ((plVar4[5] & 0xfffffffffffffffcU) == 0) {
      return;
    }
  } while( true );
}

