// hkFreeList::walkMemory(void (*)(void*, unsigned long, bool, int, void*), int, void*)  Linux 0x1123340

/* hkFreeList::walkMemory(void (*)(void*, unsigned long, bool, int, void*), int, void*) */

void __thiscall
hkFreeList::walkMemory
          (hkFreeList *this,_func_void_void_ptr_ulong_bool_int_void_ptr *param_1,int param_2,
          void *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *local_40;
  
  _walkMemoryBlockList(this,*(Block **)(this + 0x20),param_1,param_2,param_3);
  if ((*(Block **)(this + 0x18) != (Block *)0x0) || (*(long *)this != 0)) {
    uVar1 = _sortByAllocationAddress(*(Block **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = uVar1;
    _moveTopToFree(this);
    puVar2 = (undefined8 *)hkAlgorithm::_sortList(*(ListElement **)this);
    *(undefined8 **)this = puVar2;
    local_40 = *(long **)(this + 0x18);
    if (local_40 != (long *)0x0) {
      uVar4 = *(ulong *)(this + 8);
      do {
        puVar5 = (undefined8 *)local_40[2];
        puVar3 = (undefined8 *)(uVar4 * local_40[3] + (long)puVar5);
        for (; puVar5 < puVar3; puVar5 = (undefined8 *)((long)puVar5 + uVar4)) {
          while (puVar5 != puVar2) {
            (*param_1)(puVar5,uVar4,true,param_2,param_3);
            uVar4 = *(ulong *)(this + 8);
            puVar5 = (undefined8 *)((long)puVar5 + uVar4);
            if (puVar3 <= puVar5) goto LAB_01123410;
          }
          (*param_1)(puVar5,uVar4,false,param_2,param_3);
          uVar4 = *(ulong *)(this + 8);
          puVar2 = (undefined8 *)*puVar5;
        }
LAB_01123410:
        local_40 = (long *)*local_40;
      } while (local_40 != (long *)0x0);
    }
  }
  return;
}

