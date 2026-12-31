// hkxVertexBuffer::~hkxVertexBuffer()  Linux 0x1343db0

/* hkxVertexBuffer::~hkxVertexBuffer() */

void __thiscall hkxVertexBuffer::~hkxVertexBuffer(hkxVertexBuffer *this)

{
  long lVar1;
  long lVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  short sVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)(this + 0x78);
  *(undefined ***)this = &PTR__hkxVertexBuffer_019d5330;
  uVar3 = *(int *)(this + 0x80) - 1;
  if (-1 < (int)uVar3) {
    lVar5 = 0;
    do {
      lVar1 = lVar5 + 0x10;
      lVar5 = lVar5 + -0x18;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar1 + lVar2 + (long)(int)uVar3 * 0x18));
    } while (lVar5 != (ulong)uVar3 * -0x18 + -0x18);
  }
  *(undefined4 *)(this + 0x80) = 0;
  if (-1 < *(int *)(this + 0x84)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x78),
               *(int *)(this + 0x84) * 0x18);
  }
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < (int)*(uint *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(uint *)(this + 0x5c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < (int)*(uint *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               (*(uint *)(this + 0x4c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 2);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 2);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 2);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar4 = 0x88;
  if (*(short *)(this + 10) != -1) {
    sVar4 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01343f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar4,UNRECOVERED_JUMPTABLE);
  return;
}

