// FUN_1007f8c10  macOS 0x1007f8c10

void FUN_1007f8c10(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar6 = (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                    (*(long **)((long)pvVar5 + 0x58),0x68);
  FUN_1007f8ef0(uVar6);
  plVar3 = DAT_103b87d98;
  if ((DAT_103b87d98 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b87d98 + 1))) {
    puVar1 = (uint *)(DAT_103b87d98 + 1);
    do {
      uVar2 = *puVar1;
      uVar7 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar7,puVar1);
    } while (cVar4 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  DAT_103b87d98 = (long *)uVar6;
  return;
}

