// std::vector<SteamWorkshopItem, std::allocator<SteamWorkshopItem>>::~vector()  macOS 0x1008efe8a

void FUN_1008efe8a(undefined8 *param_1)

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

