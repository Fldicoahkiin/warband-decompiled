// hkMallocAllocator::blockFree(void*, int)  Linux 0x10f8280

/* hkMallocAllocator::blockFree(void*, int) */

void __thiscall hkMallocAllocator::blockFree(hkMallocAllocator *this,void *param_1,int param_2)

{
  LOCK();
  *(int *)(this + 0xc) = *(int *)(this + 0xc) - param_2;
  UNLOCK();
  free(param_1);
  return;
}

