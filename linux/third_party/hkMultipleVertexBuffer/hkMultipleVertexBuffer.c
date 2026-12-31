// hkMultipleVertexBuffer::hkMultipleVertexBuffer(hkVertexFormat const&, int)  Linux 0x11d9150

/* hkMultipleVertexBuffer::hkMultipleVertexBuffer(hkVertexFormat const&, int) */

void __thiscall
hkMultipleVertexBuffer::hkMultipleVertexBuffer
          (hkMultipleVertexBuffer *this,hkVertexFormat *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkMultipleVertexBuffer_019bd270;
  hkVertexFormat::hkVertexFormat((hkVertexFormat *)(this + 0xc));
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0x80000000;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0x80000000;
  hkVertexFormat::operator=((hkVertexFormat *)(this + 0xc),param_1);
  *(int *)(this + 0x148) = param_2;
  this[0x14c] = (hkMultipleVertexBuffer)0x0;
  *(undefined4 *)(this + 0x150) = 1;
  this[0x156] = (hkMultipleVertexBuffer)0x0;
  iVar1 = *(int *)(param_1 + 0x100);
  if ((int)(*(uint *)(this + 0x11c) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(this + 0x11c) & 0x3fffffff) * 2;
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,iVar2,7);
  }
  *(int *)(this + 0x118) = iVar1;
  return;
}

