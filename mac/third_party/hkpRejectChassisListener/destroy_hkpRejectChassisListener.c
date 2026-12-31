// hkpRejectChassisListener::~hkpRejectChassisListener()  macOS 0x10002daa0

void FUN_10002daa0(undefined8 *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  
  *param_1 = &PTR_FUN_100c16ec0;
  plVar4 = (long *)param_1[3];
  if (plVar4 != (long *)0x0) {
    if (param_1[7] != 0) {
      FUN_1007e0c00(plVar4,param_1 + 6);
      plVar4 = (long *)param_1[3];
    }
    if (0xffff < *(uint *)(plVar4 + 1)) {
      do {
        uVar1 = *(uint *)(plVar4 + 1);
        uVar3 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar3,plVar4 + 1);
      } while (cVar2 == '\0');
      if (uVar3 == 0) {
        (**(code **)(*plVar4 + 0x20))(plVar4);
      }
    }
  }
  FUN_1000304a0(param_1 + 4);
  return;
}

