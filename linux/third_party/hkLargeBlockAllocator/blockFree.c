// hkLargeBlockAllocator::blockFree(void*, int)  Linux 0x110e560

/* hkLargeBlockAllocator::blockFree(void*, int) */

void hkLargeBlockAllocator::blockFree(void *param_1,int param_2)

{
  MemTreeChunk *pMVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 in_register_00000034;
  long lVar4;
  MemTreeChunk *pMVar5;
  
  lVar4 = CONCAT44(in_register_00000034,param_2);
  if (lVar4 == 0) {
    return;
  }
  pMVar5 = (MemTreeChunk *)(lVar4 + -0x10);
  uVar3 = *(ulong *)(lVar4 + -8) & 0xfffffffffffffffc;
  *(long *)((long)param_1 + 0x1a0) = *(long *)((long)param_1 + 0x1a0) - uVar3;
  pMVar1 = pMVar5 + uVar3;
  *(ulong *)((long)param_1 + 0x1a8) =
       (*(long *)((long)param_1 + 0x1a8) + 0x10) - (*(ulong *)(lVar4 + -8) & 0xfffffffffffffffc);
  if ((*(byte *)(lVar4 + -8) & 1) == 0) {
    pMVar5 = pMVar5 + -*(long *)(lVar4 + -0x10);
    uVar3 = uVar3 + *(long *)(lVar4 + -0x10);
    _unlinkLargeChunk(param_1,pMVar5);
  }
  uVar2 = *(ulong *)(pMVar1 + 8);
  if ((uVar2 & 2) == 0) {
    if (*(MemTreeChunk **)((long)param_1 + 0x28) == pMVar1) {
      uVar3 = uVar3 + *(long *)((long)param_1 + 0x30);
      *(MemTreeChunk **)((long)param_1 + 0x28) = pMVar5;
      *(ulong *)((long)param_1 + 0x30) = uVar3;
      *(ulong *)(pMVar5 + 8) = uVar3 | 1;
      return;
    }
    uVar3 = uVar3 + (uVar2 & 0xfffffffffffffffc);
    _unlinkLargeChunk(param_1,pMVar1);
    *(ulong *)(pMVar5 + 8) = uVar3 | 1;
    *(ulong *)(pMVar5 + uVar3) = uVar3;
  }
  else {
    *(ulong *)(pMVar1 + 8) = uVar2 & 0xfffffffffffffffe;
    *(ulong *)(pMVar5 + 8) = uVar3 | 1;
    *(ulong *)(pMVar5 + uVar3) = uVar3;
  }
  _insertLargeChunk(param_1,pMVar5,uVar3);
  return;
}

