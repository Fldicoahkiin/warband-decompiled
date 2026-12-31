// hkxVertexBuffer::VertexData::expandBy(int)  Linux 0x13443b0

/* hkxVertexBuffer::VertexData::expandBy(int) */

void __thiscall hkxVertexBuffer::VertexData::expandBy(VertexData *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(this + 100);
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + param_1;
  iVar1 = *(int *)(this + 0x48) + iVar2 * param_1;
  if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar1) {
    iVar3 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,iVar3,1);
    iVar1 = *(int *)(this + 0x48) + iVar2 * param_1;
  }
  *(int *)(this + 0x48) = iVar1;
  uVar4 = (uint)(*(int *)(this + 0x60) * param_1) >> 1;
  iVar2 = *(int *)(this + 0x38) + uVar4;
  if ((int)(*(uint *)(this + 0x3c) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(this + 0x3c) & 0x3fffffff) * 2;
    if (iVar1 <= iVar2) {
      iVar1 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,iVar1,2);
    iVar2 = *(int *)(this + 0x38) + uVar4;
  }
  *(int *)(this + 0x38) = iVar2;
  uVar4 = (uint)(*(int *)(this + 0x5c) * param_1) >> 2;
  iVar2 = *(int *)(this + 0x28) + uVar4;
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    if (iVar1 <= iVar2) {
      iVar1 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar1,4);
    iVar2 = *(int *)(this + 0x28) + uVar4;
  }
  *(int *)(this + 0x28) = iVar2;
  uVar4 = (uint)(*(int *)(this + 0x58) * param_1) >> 2;
  iVar2 = *(int *)(this + 0x18) + uVar4;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (iVar1 <= iVar2) {
      iVar1 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar1,4);
    iVar2 = *(int *)(this + 0x18) + uVar4;
  }
  *(int *)(this + 0x18) = iVar2;
  uVar4 = (uint)(param_1 * *(int *)(this + 0x54)) >> 2;
  iVar2 = *(int *)(this + 8) + uVar4;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar1 <= iVar2) {
      iVar1 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar1,4);
    iVar2 = *(int *)(this + 8) + uVar4;
  }
  *(int *)(this + 8) = iVar2;
  return;
}

