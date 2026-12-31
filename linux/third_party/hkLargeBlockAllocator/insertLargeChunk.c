// hkLargeBlockAllocator::_insertLargeChunk(hkLargeBlockAllocator::MemTreeChunk*, unsigned long)  Linux 0x110e2e0

/* hkLargeBlockAllocator::_insertLargeChunk(hkLargeBlockAllocator::MemTreeChunk*, unsigned long) */

void __thiscall
hkLargeBlockAllocator::_insertLargeChunk
          (hkLargeBlockAllocator *this,MemTreeChunk *param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  if (param_2 >> 8 == 0) {
    uVar8 = 1;
    uVar4 = 0;
    uVar5 = 0;
  }
  else if (param_2 >> 8 < 0x10000) {
    iVar2 = (int)(param_2 >> 8);
    uVar10 = iVar2 - 0x100U >> 0x10 & 8;
    iVar2 = iVar2 << (sbyte)uVar10;
    uVar8 = iVar2 - 0x1000U >> 0x10 & 4;
    iVar2 = iVar2 << (sbyte)uVar8;
    uVar4 = iVar2 - 0x4000U >> 0x10 & 2;
    iVar2 = ((uint)(iVar2 << (sbyte)uVar4) >> 0xf) - (uVar4 + uVar8 + uVar10);
    uVar4 = ((uint)(param_2 >> ((char)iVar2 + 0x15U & 0x3f)) & 1) + 0x1c + iVar2 * 2;
    uVar5 = (ulong)uVar4;
    uVar8 = 1 << ((byte)uVar4 & 0x1f);
  }
  else {
    uVar8 = 0x80000000;
    uVar4 = 0x1f;
    uVar5 = 0x1f;
  }
  *(int *)(param_1 + 0x38) = (int)uVar5;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  if ((uVar8 & *(uint *)(this + 0x18)) == 0) {
    *(uint *)(this + 0x18) = uVar8 | *(uint *)(this + 0x18);
    *(MemTreeChunk **)(this + (uVar5 + 6) * 8 + 8) = param_1;
    *(hkLargeBlockAllocator **)(param_1 + 0x30) = this + (uVar5 + 6) * 8 + 8;
    *(MemTreeChunk **)(param_1 + 0x10) = param_1;
    *(MemTreeChunk **)(param_1 + 0x18) = param_1;
    return;
  }
  bVar3 = 0;
  if (uVar4 != 0x1f) {
    bVar3 = 0x39 - (char)((int)uVar4 >> 1);
  }
  lVar6 = param_2 << (bVar3 & 0x3f);
  lVar7 = *(long *)(this + uVar5 * 8 + 0x38);
  while( true ) {
    if (param_2 == (*(ulong *)(lVar7 + 8) & 0xfffffffffffffffc)) {
      lVar6 = *(long *)(lVar7 + 0x10);
      *(MemTreeChunk **)(lVar6 + 0x18) = param_1;
      *(MemTreeChunk **)(lVar7 + 0x10) = param_1;
      *(long *)(param_1 + 0x10) = lVar6;
      *(long *)(param_1 + 0x18) = lVar7;
      *(undefined8 *)(param_1 + 0x30) = 0;
      return;
    }
    lVar9 = 4 - (lVar6 >> 0x3f);
    lVar1 = *(long *)(lVar7 + lVar9 * 8);
    if (lVar1 == 0) break;
    lVar6 = lVar6 * 2;
    lVar7 = lVar1;
  }
  *(MemTreeChunk **)(lVar7 + lVar9 * 8) = param_1;
  *(long *)(param_1 + 0x30) = lVar7;
  *(MemTreeChunk **)(param_1 + 0x10) = param_1;
  *(MemTreeChunk **)(param_1 + 0x18) = param_1;
  return;
}

