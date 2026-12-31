// hkBaseSystem::init(hkMemoryRouter*, void (*)(char const*, void*), void*)  macOS 0x1007fe770

undefined8 FUN_1007fe770(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  void *pvVar5;
  long *plVar6;
  uint uVar7;
  
  if (DAT_103b88638 == '\0') {
    _pthread_getspecific(DAT_103b88b88);
    FUN_100805fd0(param_1);
    FUN_1007f29d0();
    FUN_1007f8c10();
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                               (*(long **)((long)pvVar5 + 0x58),0x10);
    plVar6[1] = 0;
    *plVar6 = 0;
    *(undefined4 *)(plVar6 + 1) = 0xffff0001;
    *plVar6 = (long)&PTR_FUN_100dbb590;
    plVar3 = DAT_103b87c60;
    if ((DAT_103b87c60 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b87c60 + 1))) {
      puVar1 = (uint *)(DAT_103b87c60 + 1);
      do {
        uVar2 = *puVar1;
        uVar7 = uVar2 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar7,puVar1);
      } while (cVar4 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    DAT_103b87c60 = plVar6;
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                               (*(long **)((long)pvVar5 + 0x58),0x90);
    thunk_FUN_1008039b0(plVar6,param_2,param_3);
    plVar3 = DAT_103b87b30;
    if ((DAT_103b87b30 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b87b30 + 1))) {
      puVar1 = (uint *)(DAT_103b87b30 + 1);
      do {
        uVar2 = *puVar1;
        uVar7 = uVar2 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar7,puVar1);
      } while (cVar4 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    DAT_103b87b30 = plVar6;
    FUN_1007fe480();
    (**(code **)(*DAT_103b88640 + 0x28))();
    FUN_100a644e4();
    DAT_103b88638 = '\x01';
  }
  return 0;
}

