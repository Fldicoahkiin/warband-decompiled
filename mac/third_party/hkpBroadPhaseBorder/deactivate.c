// hkpBroadPhaseBorder::deactivate()  macOS 0x1007e2a10

void FUN_1007e2a10(long *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  if (param_1[5] != 0) {
    FUN_1007bb480(param_1[5],param_1 + 6,6);
    lVar5 = 0;
    do {
      FUN_1007e0c00(param_1[lVar5 + 6],param_1 + 3);
      plVar2 = (long *)param_1[lVar5 + 6];
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar4 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar4 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      param_1[lVar5 + 6] = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 6);
    (**(code **)(*param_1 + 0x50))(param_1,param_1[5]);
    param_1[5] = 0;
  }
  return;
}

