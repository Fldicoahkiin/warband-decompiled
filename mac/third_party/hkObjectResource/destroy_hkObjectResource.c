// hkObjectResource::~hkObjectResource()  macOS 0x10085f8b0

void FUN_10085f8b0(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  uint uVar9;
  
  *param_1 = &PTR_thunk_FUN_10085f8b0_100dc88f0;
  if (param_1[3] != 0) {
    cVar5 = FUN_10080e290(&DAT_103b89270);
    if (cVar5 == '\0') {
      plVar2 = (long *)param_1[5];
      if (plVar2 != (long *)0x0) {
        pcVar3 = *(code **)(*plVar2 + 0x38);
        uVar4 = param_1[2];
        uVar7 = FUN_10080e230(param_1[3]);
        (*pcVar3)(plVar2,uVar4,uVar7);
      }
      uVar4 = param_1[2];
      uVar6 = FUN_10080e760(param_1[3]);
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
                (*(long **)((long)pvVar8 + 0x58),uVar4,uVar6);
    }
    else {
      plVar2 = (long *)param_1[2];
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar9 = uVar1 + 0xffff & 0xffff;
          cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
        } while (cVar5 == '\0');
        if (uVar9 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
    }
  }
  plVar2 = (long *)param_1[5];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar5 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[5] = 0;
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar5 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[4] = 0;
  return;
}

