// hkpExtendedMeshShape::expandOneShapesSubparts()  Linux 0x1235440

/* hkpExtendedMeshShape::expandOneShapesSubparts() */

long __thiscall hkpExtendedMeshShape::expandOneShapesSubparts(hkpExtendedMeshShape *this)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = *(int *)(this + 0x108);
  lVar4 = (long)iVar2;
  iVar3 = iVar2 + 1;
  if ((int)(*(uint *)(this + 0x10c) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(this + 0x10c) & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x100,iVar3,0x50);
    iVar2 = *(int *)(this + 0x108);
  }
  puVar1 = (undefined2 *)((long)iVar2 * 0x50 + *(long *)(this + 0x100));
  *puVar1 = 0xb;
  puVar1[3] = 0;
  puVar1[2] = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 4) = 0;
  puVar1[1] = 0;
  *(undefined8 *)(puVar1 + 0xc) = 0;
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 0x14) = 0;
  *(undefined4 *)(puVar1 + 0x16) = 0x80000000;
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return lVar4 * 0x50 + *(long *)(this + 0x100);
}

