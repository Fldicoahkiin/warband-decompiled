// std::_Deque_base<Control_stream_element, std::allocator<Control_stream_element>>::~_Deque_base()  macOS 0x100920c74

void FUN_100920c74(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_100920cb6();
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  for (puVar2 = *(undefined8 **)(param_1 + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  FUN_100920dac(param_1);
  return;
}

