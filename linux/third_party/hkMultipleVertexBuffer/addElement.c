// hkMultipleVertexBuffer::addElement(int, int)  Linux 0x11d99b0

/* hkMultipleVertexBuffer::addElement(int, int) */

void __thiscall
hkMultipleVertexBuffer::addElement(hkMultipleVertexBuffer *this,int param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x130);
  if (uVar2 == (*(uint *)(this + 0x134) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x128,2);
    uVar2 = *(uint *)(this + 0x130);
  }
  *(uint *)(this + 0x130) = uVar2 + 1;
  puVar1 = (undefined1 *)(*(long *)(this + 0x128) + (long)(int)uVar2 * 2);
  *puVar1 = (char)param_1;
  puVar1[1] = (char)param_2;
  return;
}

