// std::deque<int, std::allocator<int>>::pop_back()  Linux 0xf237b0

/* std::deque<int, std::allocator<int> >::pop_back() */

void __thiscall std::deque<int,std::allocator<int>>::pop_back(deque<int,std::allocator<int>> *this)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = *(void **)(this + 0x30);
  if (pvVar1 == *(void **)(this + 0x38)) {
    ::operator_delete(pvVar1);
    lVar2 = *(long *)(this + 0x48);
    *(long *)(this + 0x48) = lVar2 + -8;
    lVar2 = *(long *)(lVar2 + -8);
    *(long *)(this + 0x38) = lVar2;
    *(long *)(this + 0x30) = lVar2 + 0x1fc;
    *(long *)(this + 0x40) = lVar2 + 0x200;
    return;
  }
  *(long *)(this + 0x30) = (long)pvVar1 + -4;
  return;
}

