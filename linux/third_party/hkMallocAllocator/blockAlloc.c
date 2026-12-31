// hkMallocAllocator::blockAlloc(int)  Linux 0x10f8290

/* hkMallocAllocator::blockAlloc(int) */

void __thiscall hkMallocAllocator::blockAlloc(hkMallocAllocator *this,int param_1)

{
  hkMallocAllocator *phVar1;
  int iVar2;
  
  LOCK();
  phVar1 = this + 0xc;
  iVar2 = *(int *)phVar1;
  *(int *)phVar1 = *(int *)phVar1 + param_1;
  UNLOCK();
  if (*(uint *)(this + 0x10) < (uint)(iVar2 + param_1)) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  }
  memalign((long)*(int *)(this + 8),(long)param_1);
  return;
}

