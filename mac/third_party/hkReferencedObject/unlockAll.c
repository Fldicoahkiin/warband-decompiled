// hkReferencedObject::unlockAll()  macOS 0x1007f8d60

void FUN_1007f8d60(void)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  
  lVar1 = DAT_103b87d98;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  iVar3 = *(int *)(lVar1 + 0x10) + -1;
  *(int *)(lVar1 + 0x10) = iVar3;
  if (iVar3 < 1) {
    *(undefined4 *)((long)pvVar2 + 0x78) = 0;
    _pthread_mutex_unlock((pthread_mutex_t *)(lVar1 + 0x20));
    return;
  }
  return;
}

