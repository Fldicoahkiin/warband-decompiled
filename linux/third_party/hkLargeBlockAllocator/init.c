// hkLargeBlockAllocator::_init()  Linux 0x110e0c0

/* hkLargeBlockAllocator::_init() */

void __thiscall hkLargeBlockAllocator::_init(hkLargeBlockAllocator *this)

{
  uint uVar1;
  uint uVar2;
  hkLargeBlockAllocator *phVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  uVar4 = (uint)(((long)(this + 0x38) << 0x3c) >> 0x3f);
  uVar2 = uVar4 & 1;
  if (uVar2 == 0) {
    iVar7 = 0x20;
  }
  else {
    *(undefined8 *)(this + 0x38) = 0;
    iVar7 = 0x1f;
  }
  uVar1 = (uint)(uVar2 != 0);
  uVar6 = 0x20 - uVar2 >> 1;
  if (uVar6 != 0) {
    phVar3 = this + ((ulong)(uVar4 & 1) + 7) * 8;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      *(undefined1 (*) [16])phVar3 = (undefined1  [16])0x0;
      phVar3 = phVar3 + 0x10;
    } while (uVar4 < uVar6);
    uVar1 = uVar1 + uVar6 * 2;
    iVar7 = iVar7 + uVar6 * -2;
    if (0x20 - uVar2 == uVar6 * 2) goto LAB_0110e173;
  }
  uVar2 = uVar1 + iVar7;
  do {
    lVar5 = (long)(int)uVar1;
    uVar1 = uVar1 + 1;
    *(undefined8 *)(this + lVar5 * 8 + 0x38) = 0;
  } while (uVar1 != uVar2);
LAB_0110e173:
  *(undefined8 *)(this + 0x170) = 3;
  *(hkLargeBlockAllocator **)(this + 0x28) = this + 0x168;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(hkLargeBlockAllocator **)(this + 0x180) = this + 0x178;
  *(hkLargeBlockAllocator **)(this + 0x178) = this + 0x178;
  return;
}

