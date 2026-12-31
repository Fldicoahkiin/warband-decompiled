// FUN_100847630  macOS 0x100847630

long * FUN_100847630(long param_1,long *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  plVar8 = (long *)0x0;
  if (*param_2 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    plVar5 = (long *)(**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                               (*(long **)((long)pvVar4 + 0x58),0xa8);
    thunk_FUN_10085d8a0(plVar5,*(undefined8 *)(param_1 + 0x68));
    plVar8 = *(long **)(param_1 + 0x70);
    if (((plVar8 != (long *)0x0) && (plVar8 != plVar5)) && (0xffff < *(uint *)(plVar8 + 1))) {
      do {
        uVar1 = *(uint *)(plVar8 + 1);
        uVar7 = uVar1 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar8 + 1);
      } while (cVar3 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar8 + 0x20))(plVar8);
      }
    }
    *(long **)(param_1 + 0x70) = plVar5;
    auVar9 = FUN_1008479b0(param_1,param_2);
    plVar8 = *(long **)(param_1 + 0x70);
    if ((auVar9._0_8_ == 0) || (auVar9._8_8_ == 0)) {
      if ((plVar8 != (long *)0x0) && (0xffff < *(uint *)(plVar8 + 1))) {
        do {
          uVar1 = *(uint *)(plVar8 + 1);
          uVar7 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar8 + 1);
        } while (cVar3 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar8 + 0x20))(plVar8);
        }
      }
      *(undefined8 *)(param_1 + 0x70) = 0;
      plVar8 = (long *)0x0;
    }
    else {
      FUN_100847df0(param_1,plVar8);
      uVar2 = *(undefined8 *)(param_1 + 0x70);
      uVar6 = FUN_10080e230(auVar9._8_8_);
      FUN_10085e310(uVar2,auVar9._0_8_,uVar6);
      plVar8 = *(long **)(param_1 + 0x70);
      plVar5 = plVar8;
      if (0xffff < *(uint *)(plVar8 + 1)) {
        do {
          uVar1 = *(uint *)(plVar8 + 1);
          cVar3 = _OSAtomicCompareAndSwap32
                            (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,plVar8 + 1);
        } while (cVar3 == '\0');
        plVar5 = *(long **)(param_1 + 0x70);
      }
      if ((plVar5 != (long *)0x0) && (0xffff < *(uint *)(plVar5 + 1))) {
        do {
          uVar1 = *(uint *)(plVar5 + 1);
          uVar7 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar5 + 1);
        } while (cVar3 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
      *(undefined8 *)(param_1 + 0x70) = 0;
    }
  }
  return plVar8;
}

