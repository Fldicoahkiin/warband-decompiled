// hkpConstraintDataCloningUtil::deepClone(hkpConstraintData const*)  macOS 0x1007ef730

long FUN_1007ef730(long *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  uint uVar8;
  
  iVar3 = (**(code **)(*param_1 + 0x28))();
  if (iVar3 == 0xd) {
    uVar4 = (**(code **)(*param_1 + 0xd8))(param_1);
    plVar5 = (long *)FUN_1007ef730(uVar4);
    if (plVar5 == (long *)0x0) {
      return 0;
    }
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x50);
    FUN_1007d6120(lVar7,plVar5);
    if (0xffff < *(uint *)(plVar5 + 1)) {
      do {
        uVar1 = *(uint *)(plVar5 + 1);
        uVar8 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar8,plVar5 + 1);
      } while (cVar2 == '\0');
      if (uVar8 == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar5);
      }
    }
    *(int *)(lVar7 + 0x40) = (int)param_1[8];
  }
  else {
    if (iVar3 != 0xc) {
      lVar7 = FUN_1008380c0(param_1);
      return lVar7;
    }
    uVar4 = (**(code **)(*param_1 + 0xd8))(param_1);
    plVar5 = (long *)FUN_1007ef730(uVar4);
    if (plVar5 == (long *)0x0) {
      return 0;
    }
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x50);
    FUN_1007e71a0(lVar7,plVar5);
    if (0xffff < *(uint *)(plVar5 + 1)) {
      do {
        uVar1 = *(uint *)(plVar5 + 1);
        uVar8 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar8,plVar5 + 1);
      } while (cVar2 == '\0');
      if (uVar8 == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar5);
      }
    }
    *(undefined4 *)(lVar7 + 0x44) = *(undefined4 *)((long)param_1 + 0x44);
    *(char *)(lVar7 + 0x48) = (char)param_1[9];
    *(undefined1 *)(lVar7 + 0x49) = *(undefined1 *)((long)param_1 + 0x49);
  }
  *(long *)(lVar7 + 0x10) = param_1[2];
  return lVar7;
}

