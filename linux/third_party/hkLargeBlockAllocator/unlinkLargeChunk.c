// hkLargeBlockAllocator::_unlinkLargeChunk(hkLargeBlockAllocator::MemTreeChunk*)  Linux 0x110e450

/* hkLargeBlockAllocator::_unlinkLargeChunk(hkLargeBlockAllocator::MemTreeChunk*) */

void __thiscall
hkLargeBlockAllocator::_unlinkLargeChunk(hkLargeBlockAllocator *this,MemTreeChunk *param_1)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  MemTreeChunk *pMVar4;
  MemTreeChunk *pMVar5;
  MemTreeChunk *pMVar6;
  MemTreeChunk *pMVar7;
  
  pMVar5 = *(MemTreeChunk **)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 0x30);
  if (pMVar5 == param_1) {
    pMVar4 = *(MemTreeChunk **)(pMVar5 + 0x28);
    pMVar7 = pMVar5 + 0x28;
    if (*(MemTreeChunk **)(pMVar5 + 0x28) == (MemTreeChunk *)0x0) {
      pMVar6 = pMVar5 + 0x20;
      pMVar7 = pMVar5 + 0x20;
      pMVar5 = (MemTreeChunk *)0x0;
      pMVar4 = *(MemTreeChunk **)pMVar6;
      if (*(MemTreeChunk **)pMVar6 == (MemTreeChunk *)0x0) goto LAB_0110e469;
    }
    do {
      pMVar5 = pMVar4;
      pMVar4 = *(MemTreeChunk **)(pMVar5 + 0x28);
      pMVar6 = pMVar5 + 0x28;
      if (pMVar4 == (MemTreeChunk *)0x0) {
        pMVar4 = *(MemTreeChunk **)(pMVar5 + 0x20);
        pMVar6 = pMVar5 + 0x20;
        if (pMVar4 == (MemTreeChunk *)0x0) goto code_r0x0110e500;
      }
      pMVar7 = pMVar6;
    } while( true );
  }
  lVar2 = *(long *)(param_1 + 0x10);
  *(MemTreeChunk **)(lVar2 + 0x18) = pMVar5;
  *(long *)(pMVar5 + 0x10) = lVar2;
  goto LAB_0110e469;
code_r0x0110e500:
  *(undefined8 *)pMVar7 = 0;
LAB_0110e469:
  if (lVar1 != 0) {
    if (*(MemTreeChunk **)(this + ((ulong)*(uint *)(param_1 + 0x38) + 6) * 8 + 8) == param_1) {
      *(MemTreeChunk **)(this + ((ulong)*(uint *)(param_1 + 0x38) + 6) * 8 + 8) = pMVar5;
      if (pMVar5 == (MemTreeChunk *)0x0) {
        bVar3 = (byte)*(undefined4 *)(param_1 + 0x38) & 0x1f;
        *(uint *)(this + 0x18) =
             *(uint *)(this + 0x18) & (-2 << bVar3 | 0xfffffffeU >> 0x20 - bVar3);
        return;
      }
    }
    else {
      if (*(MemTreeChunk **)(lVar1 + 0x20) == param_1) {
        *(MemTreeChunk **)(lVar1 + 0x20) = pMVar5;
      }
      else {
        *(MemTreeChunk **)(lVar1 + 0x28) = pMVar5;
      }
      if (pMVar5 == (MemTreeChunk *)0x0) {
        return;
      }
    }
    *(long *)(pMVar5 + 0x30) = lVar1;
    lVar1 = *(long *)(param_1 + 0x20);
    if (lVar1 != 0) {
      *(long *)(pMVar5 + 0x20) = lVar1;
      *(MemTreeChunk **)(lVar1 + 0x30) = pMVar5;
    }
    lVar1 = *(long *)(param_1 + 0x28);
    if (lVar1 != 0) {
      *(long *)(pMVar5 + 0x28) = lVar1;
      *(MemTreeChunk **)(lVar1 + 0x30) = pMVar5;
      return;
    }
  }
  return;
}

