// hkpShapeInfo::~hkpShapeInfo()  Linux 0x1215930

/* hkpShapeInfo::~hkpShapeInfo() */

void __thiscall hkpShapeInfo::~hkpShapeInfo(hkpShapeInfo *this)

{
  hkStringPtr *this_00;
  long lVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  uint uVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__hkpShapeInfo_019c1f50;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 6);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  lVar1 = *(long *)(this + 0x20);
  uVar4 = *(int *)(this + 0x28) - 1;
  if (-1 < (int)uVar4) {
    lVar5 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar5 + lVar1 + (long)(int)uVar4 * 8);
      lVar5 = lVar5 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar5 != (ulong)uVar4 * -8 + -8);
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 3);
  }
  plVar2 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar4 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar6 = uVar4 == *(uint *)(plVar2 + 1);
      if (bVar6) {
        *(uint *)(plVar2 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar4 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x80;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01215a71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

