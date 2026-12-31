// FUN_100811cb0  macOS 0x100811cb0

void FUN_100811cb0(long param_1)

{
  void *pvVar1;
  
  if (*(long *)(param_1 + 8) != 0) {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
              (*(long **)((long)pvVar1 + 0x58),*(undefined8 *)(param_1 + 8),0x9c0);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

