// hkIndexedTransformSet::~hkIndexedTransformSet()  Linux 0x11ce070

/* hkIndexedTransformSet::~hkIndexedTransformSet() */

void __thiscall hkIndexedTransformSet::~hkIndexedTransformSet(hkIndexedTransformSet *this)

{
  hkStringPtr *this_00;
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  
  iVar6 = *(int *)(this + 0x58) + -1;
  *(undefined ***)this = &PTR__hkIndexedTransformSet_019bc9d0;
  if (-1 < iVar6) {
    puVar4 = (uint *)(*(long *)(this + 0x50) + 0xc + (long)iVar6 * 0x10);
    do {
      puVar4[-1] = 0;
      if (-1 < (int)*puVar4) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar4 + -3),
                   (*puVar4 & 0x3fffffff) * 2);
      }
      iVar6 = iVar6 + -1;
      puVar4[-3] = 0;
      puVar4[-2] = 0;
      *puVar4 = 0x80000000;
      puVar4 = puVar4 + -4;
    } while (iVar6 != -1);
  }
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 4);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  lVar1 = *(long *)(this + 0x40);
  uVar3 = *(int *)(this + 0x48) - 1;
  if (-1 < (int)uVar3) {
    lVar5 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar5 + lVar1 + (long)(int)uVar3 * 8);
      lVar5 = lVar5 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar5 != (ulong)uVar3 * -8 + -8);
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 3);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < (int)*(uint *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               (*(uint *)(this + 0x3c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 6);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 6);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar2 = 0x68;
  if (*(short *)(this + 10) != -1) {
    sVar2 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011ce298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar2,UNRECOVERED_JUMPTABLE);
  return;
}

