// hkLargeBlockAllocator::findLargestBlockSize() const  Linux 0x110e9a0

/* hkLargeBlockAllocator::findLargestBlockSize() const */

undefined8 __thiscall hkLargeBlockAllocator::findLargestBlockSize(hkLargeBlockAllocator *this)

{
  ulong uVar1;
  MemTreeChunk *pMVar2;
  hkLargeBlockAllocator *phVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar1 = *(ulong *)(this + 0x30);
  if (uVar1 >> 8 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0x1f;
    if ((uVar1 >> 8 < 0x10000) &&
       (iVar7 = (int)(uVar1 >> 8), uVar9 = iVar7 - 0x100U >> 0x10 & 8, iVar7 = iVar7 << (sbyte)uVar9
       , uVar8 = iVar7 - 0x1000U >> 0x10 & 4, iVar7 = iVar7 << (sbyte)uVar8,
       uVar6 = iVar7 - 0x4000U >> 0x10 & 2,
       iVar7 = ((uint)(iVar7 << (sbyte)uVar6) >> 0xf) - (uVar6 + uVar8 + uVar9),
       iVar7 = ((uint)(uVar1 >> ((char)iVar7 + 0x15U & 0x3f)) & 1) + 0x1c + iVar7 * 2, 0x1f < iVar7)
       ) {
      return uVar1;
    }
  }
  pMVar2 = *(MemTreeChunk **)(this + 0x130);
  iVar5 = 0x1f;
  phVar3 = this + 0x128;
  while( true ) {
    if (pMVar2 != (MemTreeChunk *)0x0) {
      uVar4 = _findLargestTreeBlockSize(this,pMVar2,uVar1);
      return uVar4;
    }
    iVar5 = iVar5 + -1;
    if (iVar5 < iVar7) break;
    pMVar2 = *(MemTreeChunk **)phVar3;
    phVar3 = phVar3 + -8;
  }
  return uVar1;
}

