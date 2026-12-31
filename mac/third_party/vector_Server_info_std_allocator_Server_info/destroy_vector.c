// std::vector<Server_info, std::allocator<Server_info>>::~vector()  macOS 0x10095e734

void FUN_10095e734(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  while (lVar2 = param_1[2], lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x118;
    FUN_10095e438(lVar2 + -0x40);
    FUN_10095e438(lVar2 + -0x58);
    if (*(void **)(lVar2 + -0x110) != (void *)(lVar2 + -0x100)) {
      _free(*(void **)(lVar2 + -0x110));
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

