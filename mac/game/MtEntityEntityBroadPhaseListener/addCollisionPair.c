// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)  macOS 0x1007ca8c0

void FUN_1007ca8c0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar9 = (long)*(char *)(lVar1 + 5);
  lVar8 = (long)*(char *)(lVar2 + 5);
  lVar3 = *(long *)(param_1 + 8);
  if ((((*(char *)(lVar3 + 0xa0) == '\0') ||
       (lVar6 = *(char *)(lVar1 + 0x20 + lVar9) + lVar9, *(char *)(lVar6 + 0x15c + lVar1) == '\x05')
       ) || (lVar7 = *(char *)(lVar2 + 0x20 + lVar8) + lVar8,
            *(char *)(lVar7 + 0x15c + lVar2) == '\x05')) ||
     (*(long *)(lVar6 + 0x128 + lVar1) == *(long *)(lVar7 + 0x128 + lVar2))) {
    plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + 0xb8);
    lVar3 = *plVar4;
    lVar6 = (long)*(char *)((long)*(char *)(lVar8 + 0x2a + lVar2) + 0x26b0 +
                           lVar3 + (long)*(char *)(lVar9 + 0x2a + lVar1) * 10);
    if (lVar6 != 0) {
      *(undefined4 *)(plVar4 + 5) = *(undefined4 *)(lVar3 + 0x2730 + lVar6 * 0x40);
      FUN_1007a9550(lVar1 + lVar9,lVar2 + lVar8);
      return;
    }
  }
  else {
    uVar5 = *(uint *)(lVar3 + 0xb0);
    if (uVar5 == (*(uint *)(lVar3 + 0xb4) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar3 + 0xa8,0x10);
      uVar5 = *(uint *)(lVar3 + 0xb0);
    }
    lVar1 = *(long *)(lVar3 + 0xa8);
    lVar2 = *param_2;
    *(long *)(lVar1 + 8 + (long)(int)uVar5 * 0x10) = param_2[1];
    *(long *)(lVar1 + (long)(int)uVar5 * 0x10) = lVar2;
    *(int *)(lVar3 + 0xb0) = *(int *)(lVar3 + 0xb0) + 1;
  }
  return;
}

