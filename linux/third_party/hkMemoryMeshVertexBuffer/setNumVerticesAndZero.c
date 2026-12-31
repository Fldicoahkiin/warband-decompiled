// hkMemoryMeshVertexBuffer::setNumVerticesAndZero(int)  Linux 0x11d1550

/* hkMemoryMeshVertexBuffer::setNumVerticesAndZero(int) */

void __thiscall
hkMemoryMeshVertexBuffer::setNumVerticesAndZero(hkMemoryMeshVertexBuffer *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  
  iVar2 = *(int *)(this + 0x1a0);
  uVar1 = iVar2 * param_1 + 0xf;
  uVar6 = uVar1 & 0xfffffff0;
  if ((int)(*(uint *)(this + 0x19c) & 0x3fffffff) < (int)uVar6) {
    uVar4 = (*(uint *)(this + 0x19c) & 0x3fffffff) * 2;
    if ((int)uVar4 <= (int)uVar6) {
      uVar4 = uVar6;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 400,uVar4,1);
  }
  *(uint *)(this + 0x198) = uVar6;
  iVar3 = ((int)uVar1 >> 4) + -1;
  puVar5 = *(undefined8 **)(this + 400);
  if (-1 < iVar3) {
    do {
      iVar3 = iVar3 + -1;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 2;
    } while (iVar3 != -1);
  }
  *(int *)(this + 0x198) = iVar2 * param_1;
  *(int *)(this + 0x1a8) = param_1;
  return;
}

