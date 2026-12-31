// hkLargeBlockAllocator::addToSnapshot(hkMemorySnapshot&, int)  Linux 0x110de60

/* hkLargeBlockAllocator::addToSnapshot(hkMemorySnapshot&, int) */

undefined4 __thiscall
hkLargeBlockAllocator::addToSnapshot
          (hkLargeBlockAllocator *this,hkMemorySnapshot *param_1,int param_2)

{
  int iVar1;
  hkLargeBlockAllocator *phVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = hkMemorySnapshot::addProvider(param_1,"hkLargeBlockAllocator",param_2);
  for (phVar2 = *(hkLargeBlockAllocator **)(this + 0x180); phVar2 != this + 0x178;
      phVar2 = *(hkLargeBlockAllocator **)(phVar2 + 8)) {
    hkMemorySnapshot::addItem(param_1,param_2,1,phVar2,*(undefined4 *)(phVar2 + 0x14));
    lVar5 = *(long *)(phVar2 + 0x18);
    iVar1 = *(int *)(phVar2 + 0x14);
    lVar4 = *(long *)(phVar2 + 0x20) + -0x10;
    hkMemorySnapshot::addItem(param_1,uVar3,0,phVar2,(int)lVar5 - (int)phVar2);
    for (; lVar5 != lVar4; lVar5 = lVar5 + (*(ulong *)(lVar5 + 8) & 0xfffffffffffffffc)) {
      hkMemorySnapshot::addItem(param_1,uVar3,0,lVar5,0x10);
      hkMemorySnapshot::addItem
                (param_1,uVar3,~-(uint)((*(ulong *)(lVar5 + 8) & 2) == 0) + 2,lVar5 + 0x10,
                 ((uint)*(ulong *)(lVar5 + 8) & 0xfffffffc) - 0x10);
    }
    hkMemorySnapshot::addItem(param_1,uVar3,0,lVar4,(iVar1 + (int)phVar2) - (int)lVar4);
  }
  return uVar3;
}

