// hkLargeBlockAllocator::findLargestBlockSize() const  Linux 0x110e9a0

/* hkLargeBlockAllocator::findLargestBlockSize() const */

void __thiscall hkLargeBlockAllocator::findLargestBlockSize(hkLargeBlockAllocator *this)

{
  ulong uVar1;
  MemTreeChunk *pMVar2;
  hkLargeBlockAllocator *phVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *(ulong *)(this + 0x30);
  if (uVar1 >> 8 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0x1f;
    if ((uVar1 >> 8 < 0x10000) &&
       (iVar6 = (int)(uVar1 >> 8), uVar8 = iVar6 - 0x100U >> 0x10 & 8, iVar6 = iVar6 << (sbyte)uVar8
       , uVar7 = iVar6 - 0x1000U >> 0x10 & 4, iVar6 = iVar6 << (sbyte)uVar7,
       uVar5 = iVar6 - 0x4000U >> 0x10 & 2,
       iVar6 = ((uint)(iVar6 << (sbyte)uVar5) >> 0xf) - (uVar5 + uVar7 + uVar8),
       iVar6 = ((uint)(uVar1 >> ((char)iVar6 + 0x15U & 0x3f)) & 1) + 0x1c + iVar6 * 2, 0x1f < iVar6)
       ) {
      return;
    }
  }
  pMVar2 = *(MemTreeChunk **)(this + 0x130);
  iVar4 = 0x1f;
  phVar3 = this + 0x128;
  while( true ) {
    if (pMVar2 != (MemTreeChunk *)0x0) {
      _findLargestTreeBlockSize(this,pMVar2,uVar1);
      return;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 < iVar6) break;
    pMVar2 = *(MemTreeChunk **)phVar3;
    phVar3 = phVar3 + -8;
  }
  return;
}

