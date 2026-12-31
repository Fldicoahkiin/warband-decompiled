// hkLargeBlockAllocator::walkMemory(void (*)(void*, unsigned long, bool, int, void*), void*)  Linux 0x110f280

/* hkLargeBlockAllocator::walkMemory(void (*)(void*, unsigned long, bool, int, void*), void*) */

undefined8 __thiscall
hkLargeBlockAllocator::walkMemory
          (hkLargeBlockAllocator *this,_func_void_void_ptr_ulong_bool_int_void_ptr *param_1,
          void *param_2)

{
  long local_38 [4];
  
  getIterator(local_38,this);
  while (local_38[0] != 0) {
    (*param_1)((void *)(local_38[0] + 0x10),*(ulong *)(local_38[0] + 8) & 0xfffffffffffffffc,
               (bool)((byte)(*(ulong *)(local_38[0] + 8) >> 1) & 1),0,param_2);
    nextBlock(this,(Iterator *)local_38);
  }
  return 0;
}

