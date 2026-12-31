// std::_Deque_base<int, std::allocator<int>>::~_Deque_base()  macOS 0x100921d1c

void FUN_100921d1c(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_100921dba();
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  for (puVar2 = *(undefined8 **)(param_1 + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  FUN_100921e8e(param_1);
  return;
}

