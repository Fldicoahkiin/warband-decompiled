// hkXmlPackfileReader::getClassNameRegistry() const  macOS 0x1005a41a0

long FUN_1005a41a0(long *param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  void *pvVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  
  lVar11 = param_1[0xe];
  if (lVar11 == 0) {
    pcVar6 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
    uVar8 = 0;
    if (pcVar6 != (char *)0x0) {
      pcVar7 = (char *)FUN_1008495e0();
      iVar5 = _strcmp(pcVar7,pcVar6);
      if (iVar5 == 0) {
        uVar8 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
      }
      else {
        uVar8 = thunk_FUN_10024a810(DAT_103968640,pcVar6);
      }
    }
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                (*(long **)((long)pvVar9 + 0x58),0x38);
    FUN_1008633b0(plVar10,0);
    if ((plVar10 != (long *)0x0) && (0xffff < *(uint *)(plVar10 + 1))) {
      do {
        uVar1 = *(uint *)(plVar10 + 1);
        cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar10 + 1)
        ;
      } while (cVar4 == '\0');
    }
    plVar2 = (long *)param_1[0xe];
    if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar12 = uVar1 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar12,plVar2 + 1);
      } while (cVar4 == '\0');
      if (uVar12 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
    param_1[0xe] = (long)plVar10;
    if (0xffff < *(uint *)(plVar10 + 1)) {
      do {
        uVar1 = *(uint *)(plVar10 + 1);
        uVar12 = uVar1 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar12,plVar10 + 1);
      } while (cVar4 == '\0');
      if (uVar12 == 0) {
        (**(code **)(*plVar10 + 0x20))(plVar10);
      }
    }
    lVar11 = (**(code **)(*param_1 + 0x58))(param_1);
    if ((*(int *)(lVar11 + 0x58) != 0) && (0 < (int)param_1[0xc])) {
      iVar5 = 0;
      lVar11 = 0;
      do {
        uVar3 = *(undefined8 *)(param_1[0xb] + 8 + lVar11);
        FUN_1005a4390(param_1[0xe],uVar3);
        FUN_1005a4430(param_1[0xe],*(undefined8 *)(param_1[0xb] + lVar11),uVar3,1);
        lVar11 = lVar11 + 0x10;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_1[0xc]);
    }
    FUN_100863620(param_1[0xe],uVar8);
    lVar11 = param_1[0xe];
  }
  return lVar11;
}

