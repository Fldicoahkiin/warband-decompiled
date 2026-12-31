// hkFreeListAllocator::blockAlloc(int)  Linux 0x1109ba0

/* hkFreeListAllocator::blockAlloc(int) */

void __thiscall hkFreeListAllocator::blockAlloc(hkFreeListAllocator *this,int param_1)

{
  int local_c [3];
  
  local_c[0] = param_1;
  (**(code **)(*(long *)this + 0x20))(this,local_c);
  return;
}

