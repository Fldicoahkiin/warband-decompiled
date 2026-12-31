// std::vector<unsigned char*, std::allocator<unsigned char*>>::~vector()  macOS 0x100aadd14

void FUN_100aadd14(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  operator_delete(pvVar1);
  return;
}

