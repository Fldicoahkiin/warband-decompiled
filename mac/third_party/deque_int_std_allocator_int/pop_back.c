// std::deque<int, std::allocator<int>>::pop_back()  macOS 0x100924b38

void FUN_100924b38(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar3 = 0;
  if (lVar1 != *(long *)(param_1 + 8)) {
    lVar3 = (lVar1 - *(long *)(param_1 + 8)) * 0x80 + -1;
  }
  lVar2 = *(long *)(param_1 + 0x28) + -1;
  *(long *)(param_1 + 0x28) = lVar2;
  if (0x7ff < (ulong)(lVar3 - (lVar2 + *(long *)(param_1 + 0x20)))) {
    operator_delete(*(void **)(lVar1 + -8));
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
  }
  return;
}

