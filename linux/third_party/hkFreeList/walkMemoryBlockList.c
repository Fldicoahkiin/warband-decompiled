// hkFreeList::_walkMemoryBlockList(hkFreeList::Block*, void (*)(void*, unsigned long, bool, int, void*), int, void*)  Linux 0x11232b0

/* hkFreeList::_walkMemoryBlockList(hkFreeList::Block*, void (*)(void*, unsigned long, bool, int,
   void*), int, void*) */

void __thiscall
hkFreeList::_walkMemoryBlockList
          (hkFreeList *this,Block *param_1,_func_void_void_ptr_ulong_bool_int_void_ptr *param_2,
          int param_3,void *param_4)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  Block *local_40;
  
  if (param_1 != (Block *)0x0) {
    uVar2 = *(ulong *)(this + 8);
    local_40 = param_1;
    do {
      pvVar3 = *(void **)(local_40 + 0x10);
      pvVar1 = (void *)(uVar2 * *(long *)(local_40 + 0x18) + (long)pvVar3);
      for (; pvVar3 < pvVar1; pvVar3 = (void *)((long)pvVar3 + uVar2)) {
        (*param_2)(pvVar3,uVar2,false,param_3,param_4);
        uVar2 = *(ulong *)(this + 8);
      }
      local_40 = *(Block **)local_40;
    } while (local_40 != (Block *)0x0);
  }
  return;
}

