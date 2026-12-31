// hkMultipleVertexBuffer::clone()  macOS 0x10073c8a0

long FUN_10073c8a0(long param_1)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0x155) == '\0') {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    lVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                      (*(long **)((long)pvVar3 + 0x58),0x158);
    FUN_10073c570(lVar4,param_1);
    *(undefined1 *)(lVar4 + 0x155) = 1;
    if (0 < *(int *)(lVar4 + 0x140)) {
      lVar6 = 0;
      iVar5 = 0;
      do {
        cVar2 = (**(code **)(**(long **)(*(long *)(lVar4 + 0x138) + lVar6) + 0x30))();
        if (cVar2 == '\0') {
          *(undefined1 *)(lVar4 + 0x155) = 0;
          break;
        }
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 0x18;
      } while (iVar5 < *(int *)(lVar4 + 0x140));
    }
    *(undefined1 *)(lVar4 + 0x156) = 1;
  }
  else {
    if (0xffff < *(uint *)(param_1 + 8)) {
      do {
        uVar1 = *(uint *)(param_1 + 8);
        cVar2 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_1 + 8));
      } while (cVar2 == '\0');
    }
    lVar4 = param_1;
  }
  return lVar4;
}

