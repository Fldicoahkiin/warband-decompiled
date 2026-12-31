// hkpTriggerVolume::triggerBodyLeftBroadphase()  macOS 0x100823ea0

void FUN_100823ea0(long *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  
  lVar3 = param_1[6];
  if (0 < (int)lVar3) {
    lVar5 = 0;
    do {
      FUN_1007c2e30(*(undefined8 *)(param_1[5] + lVar5 * 8),param_1 + 4);
      (**(code **)(*param_1 + 0x28))(param_1,*(undefined8 *)(param_1[5] + lVar5 * 8),6);
      plVar2 = *(long **)(param_1[5] + lVar5 * 8);
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar6 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
        } while (cVar4 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 != (int)lVar3);
  }
  lVar3 = param_1[8];
  if (0 < (int)lVar3) {
    lVar5 = 0;
    do {
      plVar2 = *(long **)(param_1[7] + 8 + lVar5 * 0x18);
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar6 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
        } while (cVar4 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 != (int)lVar3);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}

