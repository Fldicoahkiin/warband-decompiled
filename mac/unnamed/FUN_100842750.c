// FUN_100842750  macOS 0x100842750

undefined8 FUN_100842750(long param_1)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  lVar2 = FUN_1008060d0(*(undefined8 *)((long)pvVar1 + 0x58),param_1);
  iVar4 = *(int *)(param_1 + -4 + lVar2);
  if ((iVar4 != 0) && (0 < iVar4)) {
    puVar3 = (undefined8 *)(((lVar2 + param_1) - (long)(int)(iVar4 << 4 | 4)) + 8);
    do {
      if (puVar3[-1] != 0) {
        FUN_1007fe2e0(puVar3[-1],*puVar3);
      }
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar1 + 0x58),param_1);
  return 0;
}

