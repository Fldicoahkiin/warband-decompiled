// std::_Deque_base<int, std::allocator<int>>::~_Deque_base()  Linux 0xf23490

/* std::_Deque_base<int, std::allocator<int> >::~_Deque_base() */

void __thiscall
std::_Deque_base<int,std::allocator<int>>::~_Deque_base(_Deque_base<int,std::allocator<int>> *this)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)this;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  lVar1 = *(long *)(this + 0x48);
  puVar2 = *(undefined8 **)(this + 0x28);
  if (puVar2 < (undefined8 *)(lVar1 + 8U)) {
    do {
      pvVar3 = (void *)*puVar2;
      puVar2 = puVar2 + 1;
      ::operator_delete(pvVar3);
    } while (puVar2 < (undefined8 *)(lVar1 + 8U));
    pvVar3 = *(void **)this;
  }
  ::operator_delete(pvVar3);
  return;
}

