// non-virtual thunk to hkLargeBlockAllocator::walkMemory(void (*)(void*, unsigned long, bool, int, void*), void*)  Linux 0x110f2f0

/* non-virtual thunk to hkLargeBlockAllocator::walkMemory(void (*)(void*, unsigned long, bool, int,
   void*), void*) */

void __thiscall
hkLargeBlockAllocator::walkMemory
          (hkLargeBlockAllocator *this,_func_void_void_ptr_ulong_bool_int_void_ptr *param_1,
          void *param_2)

{
  walkMemory(this + -8,param_1,param_2);
  return;
}

