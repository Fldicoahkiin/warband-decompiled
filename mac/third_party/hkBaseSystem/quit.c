// hkBaseSystem::quit()  macOS 0x1007fe910

undefined8 FUN_1007fe910(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  void *pvVar5;
  uint uVar6;
  
  if (DAT_103b88638 != '\0') {
    FUN_1007f8d00(0);
    FUN_1007fe610();
    if ((DAT_103b87da0 != '\0') && (PTR_FUN_1012bdfe8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_1012bdfe8)();
      DAT_103b87da0 = '\0';
    }
    plVar3 = DAT_103b87b30;
    if ((DAT_103b87b30 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b87b30 + 1))) {
      puVar1 = (uint *)(DAT_103b87b30 + 1);
      do {
        uVar2 = *puVar1;
        uVar6 = uVar2 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,puVar1);
      } while (cVar4 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    plVar3 = DAT_103b87c60;
    DAT_103b87b30 = (long *)0x0;
    if ((DAT_103b87c60 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b87c60 + 1))) {
      puVar1 = (uint *)(DAT_103b87c60 + 1);
      do {
        uVar2 = *puVar1;
        uVar6 = uVar2 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,puVar1);
      } while (cVar4 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    DAT_103b87c60 = (long *)0x0;
    FUN_1007f8ca0();
    pvVar5 = _pthread_getspecific(DAT_103b87b40);
    if (pvVar5 != (void *)0x0) {
      FUN_1007f2a50(pvVar5);
    }
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    if (pvVar5 != (void *)0x0) {
      FUN_100805fd0(0);
    }
    DAT_103b88638 = '\0';
  }
  return 0;
}

