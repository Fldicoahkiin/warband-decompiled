// FUN_100a937b0  macOS 0x100a937b0

void FUN_100a937b0(long param_1)

{
  void *pvVar1;
  
  if (param_1 != 0) {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
              (*(long **)((long)pvVar1 + 0x58),param_1,0x20);
  }
  return;
}

