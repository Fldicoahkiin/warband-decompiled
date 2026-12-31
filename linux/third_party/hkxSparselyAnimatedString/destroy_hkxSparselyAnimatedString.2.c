// hkxSparselyAnimatedString::~hkxSparselyAnimatedString()  Linux 0x1343330

/* hkxSparselyAnimatedString::~hkxSparselyAnimatedString() */

void __thiscall
hkxSparselyAnimatedString::~hkxSparselyAnimatedString(hkxSparselyAnimatedString *this)

{
  hkStringPtr *this_00;
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  short sVar2;
  uint uVar3;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkxSparselyAnimatedString_019d5090;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 2);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  lVar1 = *(long *)(this + 0x10);
  uVar3 = *(int *)(this + 0x18) - 1;
  if (-1 < (int)uVar3) {
    lVar4 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar4 + lVar1 + (long)(int)uVar3 * 8);
      lVar4 = lVar4 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar4 != (ulong)uVar3 * -8 + -8);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar2 = 0x30;
  if (*(short *)(this + 10) != -1) {
    sVar2 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0134342e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar2,UNRECOVERED_JUMPTABLE);
  return;
}

