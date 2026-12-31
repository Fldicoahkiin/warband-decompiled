// hkpExtendedMeshShape::expandOneTriangleSubparts()  Linux 0x1235250

/* hkpExtendedMeshShape::expandOneTriangleSubparts() */

hkpExtendedMeshShape * __thiscall
hkpExtendedMeshShape::expandOneTriangleSubparts(hkpExtendedMeshShape *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0xf8);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0xf8) = 1;
    *(hkpExtendedMeshShape **)(this + 0xf0) = this + 0x30;
    *(undefined4 *)(this + 0xfc) = 0x80000001;
    return this + 0x30;
  }
  iVar3 = iVar1 + 1;
  if ((int)(*(uint *)(this + 0xfc) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(this + 0xfc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xf0,iVar3,0x90);
    iVar3 = *(int *)(this + 0xf8) + 1;
  }
  *(int *)(this + 0xf8) = iVar3;
  return (hkpExtendedMeshShape *)((long)iVar1 * 0x90 + *(long *)(this + 0xf0));
}

