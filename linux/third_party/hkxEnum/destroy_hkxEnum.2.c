// hkxEnum::~hkxEnum()  Linux 0x1342f10

/* hkxEnum::~hkxEnum() */

void __thiscall hkxEnum::~hkxEnum(hkxEnum *this)

{
  long lVar1;
  long lVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  long lVar4;
  uint uVar5;
  undefined8 *in_FS_OFFSET;
  
  uVar5 = *(int *)(this + 0x18) - 1;
  *(undefined ***)this = &PTR__hkxEnum_019d4fb0;
  lVar2 = *(long *)(this + 0x10);
  if (-1 < (int)uVar5) {
    lVar4 = 0;
    do {
      lVar1 = lVar4 + 8;
      lVar4 = lVar4 + -0x10;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar1 + (long)(int)uVar5 * 0x10 + lVar2));
    } while (lVar4 != (ulong)uVar5 * -0x10 + -0x10);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 4);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01342fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

