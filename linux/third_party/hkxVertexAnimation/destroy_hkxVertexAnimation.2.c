// hkxVertexAnimation::~hkxVertexAnimation()  Linux 0x1343fa0

/* hkxVertexAnimation::~hkxVertexAnimation() */

void __thiscall hkxVertexAnimation::~hkxVertexAnimation(hkxVertexAnimation *this)

{
  long lVar1;
  long lVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  short sVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined ***)this = &PTR__hkxVertexAnimation_019d52d0;
  if (-1 < *(int *)(this + 0xb4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xa8),
               *(int *)(this + 0xb4) << 2);
  }
  *(undefined4 *)(this + 0xb4) = 0x80000000;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  if (-1 < *(int *)(this + 0xa4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x98),
               *(int *)(this + 0xa4) << 2);
  }
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa4) = 0x80000000;
  lVar2 = *(long *)(this + 0x88);
  *(undefined ***)(this + 0x10) = &PTR__hkxVertexBuffer_019d5330;
  uVar3 = *(int *)(this + 0x90) - 1;
  if (-1 < (int)uVar3) {
    lVar5 = 0;
    do {
      lVar1 = lVar5 + 0x10;
      lVar5 = lVar5 + -0x18;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar1 + lVar2 + (long)(int)uVar3 * 0x18));
    } while (lVar5 != (ulong)uVar3 * -0x18 + -0x18);
  }
  *(undefined4 *)(this + 0x90) = 0;
  if (-1 < *(int *)(this + 0x94)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x88),
               *(int *)(this + 0x94) * 0x18);
  }
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x94) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < (int)*(uint *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(uint *)(this + 0x6c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < (int)*(uint *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               (*(uint *)(this + 0x5c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 2);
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
  *(undefined ***)(this + 0x10) = &PTR__hkBaseObject_0196b1b0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar4 = 0xb8;
  if (*(short *)(this + 10) != -1) {
    sVar4 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01344221. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar4,UNRECOVERED_JUMPTABLE);
  return;
}

