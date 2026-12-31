// FUN_100a6a764  macOS 0x100a6a764

void FUN_100a6a764(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = *(uint *)(param_1 + 8) >> 0x10;
  uVar3 = 0x28;
  if (uVar2 != 0xffff) {
    uVar3 = uVar2;
  }
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar3);
  return;
}

