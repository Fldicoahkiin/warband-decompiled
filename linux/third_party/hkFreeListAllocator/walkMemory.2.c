// non-virtual thunk to hkFreeListAllocator::walkMemory(void (*)(void*, unsigned long, bool, int, void*), void*)  Linux 0x110bc90

/* non-virtual thunk to hkFreeListAllocator::walkMemory(void (*)(void*, unsigned long, bool, int,
   void*), void*) */

void __thiscall
hkFreeListAllocator::walkMemory
          (hkFreeListAllocator *this,_func_void_void_ptr_ulong_bool_int_void_ptr *param_1,
          void *param_2)

{
  walkMemory(this + -8,param_1,param_2);
  return;
}

