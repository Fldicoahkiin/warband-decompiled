// hkDataClassDict::selfDestruct()  macOS 0x100868d20

void FUN_100868d20(long param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  
  plVar2 = *(long **)(*(long *)(param_1 + 0x10) + 0x18);
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (-1 < *(int *)(param_1 + 0x4c)) {
    (**(code **)(*plVar2 + 0x28))
              (plVar2,*(undefined8 *)(param_1 + 0x40),*(int *)(param_1 + 0x4c) << 5);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x80000000;
  if (0 < *(int *)(param_1 + 0x38)) {
    lVar7 = 0;
    do {
      lVar3 = *(long *)(*(long *)(param_1 + 0x30) + lVar7 * 8);
      *(undefined4 *)(lVar3 + 0x10) = 0;
      if (-1 < *(int *)(lVar3 + 0x14)) {
        (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(lVar3 + 8),*(int *)(lVar3 + 0x14) << 4)
        ;
      }
      *(undefined8 *)(lVar3 + 8) = 0;
      *(undefined4 *)(lVar3 + 0x14) = 0x80000000;
      if (lVar3 != 0) {
        pvVar5 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                  (*(long **)((long)pvVar5 + 0x58),lVar3,0x18);
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < *(int *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (-1 < *(int *)(param_1 + 0x3c)) {
    (**(code **)(*plVar2 + 0x28))
              (plVar2,*(undefined8 *)(param_1 + 0x30),*(int *)(param_1 + 0x3c) << 3);
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x80000000;
  if (0xffff < DAT_10145b4c0) {
    do {
      cVar4 = _OSAtomicCompareAndSwap32
                        (DAT_10145b4c0,DAT_10145b4c0 + 1 & 0xffff | DAT_10145b4c0 & 0xffff0000,
                         &DAT_10145b4c0);
    } while (cVar4 == '\0');
  }
  plVar2 = *(long **)(param_1 + 0x18);
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *(undefined8 **)(param_1 + 0x18) = &DAT_10145b4b8;
  return;
}

