// hkpConstraintInstance::clone(hkpEntity*, hkpEntity*, hkpConstraintInstance::CloningMode) const  macOS 0x1007b9b80

long FUN_1007b9b80(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  void *pvVar4;
  long lVar5;
  uint uVar6;
  
  if (param_4 == 1) {
    plVar3 = (long *)FUN_100837a60(*(undefined8 *)(param_1 + 0x18));
    if ((plVar3 == (long *)0x0) &&
       (plVar3 = *(long **)(param_1 + 0x18), 0xffff < *(uint *)(plVar3 + 1))) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar3 + 1);
      } while (cVar2 == '\0');
    }
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    lVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                      (*(long **)((long)pvVar4 + 0x58),0x70);
    FUN_1007b9940(lVar5,param_2,param_3,plVar3,*(undefined1 *)(param_1 + 0x38));
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        uVar6 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
      } while (cVar2 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
  }
  else if ((param_4 == 0) &&
          ((*(long *)(param_1 + 0x30) == 0 ||
           ((lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x10), lVar5 != 0 &&
            (*(long *)(param_1 + 0x30) == *(long *)(lVar5 + 0x38))))))) {
    plVar3 = (long *)FUN_1007ef730(*(undefined8 *)(param_1 + 0x18));
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    lVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                      (*(long **)((long)pvVar4 + 0x58),0x70);
    FUN_1007b9940(lVar5,param_2,0,plVar3,*(undefined1 *)(param_1 + 0x38));
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        uVar6 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
      } while (cVar2 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
  }
  else {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    lVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                      (*(long **)((long)pvVar4 + 0x58),0x70);
    FUN_1007b9940(lVar5,param_2,param_3,*(undefined8 *)(param_1 + 0x18),
                  *(undefined1 *)(param_1 + 0x38));
  }
  FUN_100816c60(lVar5 + 0x50,*(ulong *)(param_1 + 0x50) & 0xfffffffffffffffe);
  return lVar5;
}

