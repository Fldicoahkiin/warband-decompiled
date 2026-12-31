// hkLargeBlockAllocator::_allocLarge(unsigned long)  Linux 0x110e6a0

/* hkLargeBlockAllocator::_allocLarge(unsigned long) */

MemTreeChunk * __thiscall
hkLargeBlockAllocator::_allocLarge(hkLargeBlockAllocator *this,ulong param_1)

{
  MemTreeChunk *pMVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  MemTreeChunk *pMVar10;
  ulong uVar11;
  ulong uVar12;
  MemTreeChunk *pMVar13;
  long lVar14;
  MemTreeChunk *pMVar15;
  
  uVar11 = (ulong)-(int)param_1;
  if (param_1 >> 8 == 0) {
    pMVar10 = *(MemTreeChunk **)(this + 0x38);
    iVar2 = 0;
    bVar4 = 0x39;
    if (pMVar10 != (MemTreeChunk *)0x0) goto LAB_0110e75f;
    uVar3 = *(uint *)(this + 0x18) & 0xfffffffe;
  }
  else {
    if (param_1 >> 8 < 0x10000) {
      iVar2 = (int)(param_1 >> 8);
      uVar5 = iVar2 - 0x100U >> 0x10 & 8;
      iVar2 = iVar2 << (sbyte)uVar5;
      uVar9 = iVar2 - 0x1000U >> 0x10 & 4;
      iVar2 = iVar2 << (sbyte)uVar9;
      uVar3 = iVar2 - 0x4000U >> 0x10 & 2;
      iVar2 = ((uint)(iVar2 << (sbyte)uVar3) >> 0xf) - (uVar3 + uVar9 + uVar5);
      iVar2 = ((uint)(param_1 >> ((char)iVar2 + 0x15U & 0x3f)) & 1) + 0x1c + iVar2 * 2;
      pMVar10 = *(MemTreeChunk **)(this + (long)iVar2 * 8 + 0x38);
      if (pMVar10 != (MemTreeChunk *)0x0) {
        bVar4 = 0;
        if (iVar2 != 0x1f) {
          bVar4 = 0x39 - (char)(iVar2 >> 1);
        }
        goto LAB_0110e75f;
      }
    }
    else {
      pMVar10 = *(MemTreeChunk **)(this + 0x130);
      bVar4 = 0;
      iVar2 = 0x1f;
      if (pMVar10 == (MemTreeChunk *)0x0) {
        return (MemTreeChunk *)0x0;
      }
LAB_0110e75f:
      pMVar13 = (MemTreeChunk *)0x0;
      pMVar15 = (MemTreeChunk *)0x0;
      lVar14 = param_1 << (bVar4 & 0x3f);
LAB_0110e773:
      uVar12 = (*(ulong *)(pMVar10 + 8) & 0xfffffffffffffffc) - param_1;
      if (uVar11 <= uVar12) {
LAB_0110e792:
        pMVar1 = *(MemTreeChunk **)(pMVar10 + 0x28);
        pMVar10 = *(MemTreeChunk **)(pMVar10 + (4 - (lVar14 >> 0x3f)) * 8);
        if ((pMVar1 != pMVar10) && (pMVar1 != (MemTreeChunk *)0x0)) {
          pMVar13 = pMVar1;
        }
        if (pMVar10 == (MemTreeChunk *)0x0) goto LAB_0110e7b6;
        lVar14 = lVar14 * 2;
        goto LAB_0110e773;
      }
      pMVar15 = pMVar10;
      if (uVar12 != 0) {
        uVar11 = uVar12;
        goto LAB_0110e792;
      }
      uVar11 = 0;
      pMVar13 = pMVar10;
LAB_0110e7b6:
      if ((pMVar15 != (MemTreeChunk *)0x0) || (pMVar13 != (MemTreeChunk *)0x0)) goto LAB_0110e7bf;
    }
    uVar3 = -2 << ((byte)iVar2 & 0x1f) & *(uint *)(this + 0x18);
  }
  if (uVar3 == 0) {
    return (MemTreeChunk *)0x0;
  }
  pMVar15 = (MemTreeChunk *)0x0;
  uVar9 = (-uVar3 & uVar3) - 1;
  uVar5 = uVar9 >> 0xc & 0x10;
  uVar9 = uVar9 >> (sbyte)uVar5;
  uVar3 = uVar9 >> 5 & 8;
  uVar9 = uVar9 >> (sbyte)uVar3;
  uVar6 = uVar9 >> 2 & 4;
  uVar9 = uVar9 >> (sbyte)uVar6;
  uVar7 = uVar9 >> 1 & 2;
  uVar9 = uVar9 >> (sbyte)uVar7;
  uVar8 = uVar9 >> 1 & 1;
  pMVar13 = *(MemTreeChunk **)
             (this + (ulong)(uVar3 + uVar5 + uVar6 + uVar7 + uVar8 + (uVar9 >> (sbyte)uVar8)) * 8 +
                     0x38);
LAB_0110e7bf:
  if (pMVar13 != (MemTreeChunk *)0x0) {
    while( true ) {
      uVar12 = (*(ulong *)(pMVar13 + 8) & 0xfffffffffffffffc) - param_1;
      if (uVar12 < uVar11) {
        uVar11 = uVar12;
        pMVar15 = pMVar13;
      }
      pMVar10 = *(MemTreeChunk **)(pMVar13 + 0x20);
      if ((pMVar10 == (MemTreeChunk *)0x0) &&
         (pMVar10 = *(MemTreeChunk **)(pMVar13 + 0x28), pMVar10 == (MemTreeChunk *)0x0)) break;
      pMVar13 = pMVar10;
    }
  }
  if (pMVar15 == (MemTreeChunk *)0x0) {
    return (MemTreeChunk *)0x0;
  }
  _unlinkLargeChunk(this,pMVar15);
  if (uVar11 < 0x100) {
    uVar11 = uVar11 + param_1;
    *(ulong *)(pMVar15 + 8) = uVar11 | 3;
    *(ulong *)(pMVar15 + uVar11 + 8) = *(ulong *)(pMVar15 + uVar11 + 8) | 1;
    *(ulong *)(this + 0x1a0) = *(long *)(this + 0x1a0) + uVar11;
    *(ulong *)(this + 0x1a8) = (uVar11 - 0x10) + *(long *)(this + 0x1a8);
  }
  else {
    pMVar10 = pMVar15 + param_1;
    *(ulong *)(pMVar15 + 8) = param_1 | 3;
    *(ulong *)(this + 0x1a0) = *(long *)(this + 0x1a0) + param_1;
    *(ulong *)(this + 0x1a8) = (param_1 - 0x10) + *(long *)(this + 0x1a8);
    *(ulong *)(pMVar10 + 8) = uVar11 | 1;
    *(ulong *)(pMVar10 + uVar11) = uVar11;
    _insertLargeChunk(this,pMVar10,uVar11);
  }
  return pMVar15 + 0x10;
}

