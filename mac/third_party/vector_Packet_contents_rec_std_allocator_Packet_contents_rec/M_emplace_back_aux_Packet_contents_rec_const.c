// void std::vector<Packet_contents_rec*, std::allocator<Packet_contents_rec*>>::_M_emplace_back_aux<Packet_contents_rec* const&>(Packet_contents_rec* const&)  macOS 0x100a4ef3e

void FUN_100a4ef3e(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  size_t sVar4;
  long lVar5;
  undefined8 local_30;
  
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x18) + (param_2 & 0xffffffff) * 8);
  uVar3 = *puVar1;
  pvVar2 = (void *)(*(long *)(param_1 + 0x18) + 8 + (param_2 & 0xffffffff) * 8);
  sVar4 = *(long *)(param_1 + 0x20) - (long)pvVar2;
  lVar5 = (long)sVar4 >> 3;
  local_30 = uVar3;
  if (lVar5 != 0) {
    _memmove(puVar1,pvVar2,sVar4);
  }
  *(undefined8 **)(param_1 + 0x20) = puVar1 + lVar5;
  if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) {
    FUN_100909948(param_1,&local_30);
  }
  else {
    **(undefined8 **)(param_1 + 8) = uVar3;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
  }
  return;
}

