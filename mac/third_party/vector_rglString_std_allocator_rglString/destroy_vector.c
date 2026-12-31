// std::vector<rglString, std::allocator<rglString>>::~vector()  macOS 0x1008eaf84

void FUN_1008eaf84(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  while (lVar3 != lVar2) {
    param_1[2] = lVar3 + -0x98;
    puVar1 = (undefined8 *)(lVar3 + -0x90);
    pvVar4 = (void *)(lVar3 + -0x80);
    lVar3 = lVar3 + -0x98;
    if ((void *)*puVar1 != pvVar4) {
      _free((void *)*puVar1);
      lVar3 = param_1[2];
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

