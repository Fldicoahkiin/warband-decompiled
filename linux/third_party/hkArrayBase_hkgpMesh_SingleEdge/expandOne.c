// hkArrayBase<hkgpMesh::SingleEdge>::_expandOne(hkMemoryAllocator&)  Linux 0x13efdb0

/* hkArrayBase<hkgpMesh::SingleEdge>::_expandOne(hkMemoryAllocator&) */

long __thiscall
hkArrayBase<hkgpMesh::SingleEdge>::_expandOne
          (hkArrayBase<hkgpMesh::SingleEdge> *this,hkMemoryAllocator *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(this + 8);
  if (uVar2 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x28);
    uVar2 = *(uint *)(this + 8);
  }
  puVar1 = (undefined8 *)(*(long *)this + (long)(int)uVar2 * 0x28);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  iVar3 = *(int *)(this + 8);
  *(int *)(this + 8) = iVar3 + 1;
  return *(long *)this + (long)iVar3 * 0x28;
}

