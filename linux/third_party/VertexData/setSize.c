// hkxVertexBuffer::VertexData::setSize(int)  Linux 0x1344280

/* hkxVertexBuffer::VertexData::setSize(int) */

void __thiscall hkxVertexBuffer::VertexData::setSize(VertexData *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  *(int *)(this + 0x50) = param_1;
  iVar3 = *(int *)(this + 100) * param_1;
  if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar3) {
    iVar1 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
    if (iVar1 <= iVar3) {
      iVar1 = iVar3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,iVar1,1);
  }
  *(int *)(this + 0x48) = iVar3;
  uVar4 = (uint)(*(int *)(this + 0x60) * param_1) >> 1;
  if ((*(uint *)(this + 0x3c) & 0x3fffffff) < uVar4) {
    uVar2 = (*(uint *)(this + 0x3c) & 0x3fffffff) * 2;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,uVar2,2);
  }
  *(uint *)(this + 0x38) = uVar4;
  uVar4 = (uint)(*(int *)(this + 0x5c) * param_1) >> 2;
  if ((*(uint *)(this + 0x2c) & 0x3fffffff) < uVar4) {
    uVar2 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,uVar2,4);
  }
  *(uint *)(this + 0x28) = uVar4;
  uVar4 = (uint)(*(int *)(this + 0x58) * param_1) >> 2;
  if ((*(uint *)(this + 0x1c) & 0x3fffffff) < uVar4) {
    uVar2 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,uVar2,4);
  }
  *(uint *)(this + 0x18) = uVar4;
  uVar4 = (uint)(param_1 * *(int *)(this + 0x54)) >> 2;
  if ((*(uint *)(this + 0xc) & 0x3fffffff) < uVar4) {
    uVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,uVar2,4);
  }
  *(uint *)(this + 8) = uVar4;
  return;
}

