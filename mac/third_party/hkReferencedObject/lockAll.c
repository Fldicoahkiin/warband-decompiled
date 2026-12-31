// hkReferencedObject::lockAll()  macOS 0x1007f8d10

void FUN_1007f8d10(void)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = DAT_103b87d98;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar2 + 0x78) == 0x23df4554) {
    *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  }
  else {
    _pthread_mutex_lock((pthread_mutex_t *)(lVar1 + 0x20));
    *(undefined4 *)(lVar1 + 0x10) = 1;
    *(undefined4 *)((long)pvVar2 + 0x78) = 0x23df4554;
  }
  return;
}

