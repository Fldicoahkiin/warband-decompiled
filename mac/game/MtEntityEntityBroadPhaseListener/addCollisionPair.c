// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)  macOS 0x1007ca8c0

void FUN_1007ca8c0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar9 = (long)*(char *)(lVar1 + 5);
  lVar8 = (long)*(char *)(lVar2 + 5);
  lVar7 = *(long *)(param_1 + 8);
  if ((((*(char *)(lVar7 + 0xa0) == '\0') ||
       (lVar5 = *(char *)(lVar1 + 0x20 + lVar9) + lVar9, *(char *)(lVar5 + 0x15c + lVar1) == '\x05')
       ) || (lVar6 = *(char *)(lVar2 + 0x20 + lVar8) + lVar8,
            *(char *)(lVar6 + 0x15c + lVar2) == '\x05')) ||
     (*(long *)(lVar5 + 0x128 + lVar1) == *(long *)(lVar6 + 0x128 + lVar2))) {
    plVar3 = *(long **)(*(long *)(lVar7 + 0x10) + 0xb8);
    lVar7 = (long)*(char *)((long)*(char *)(lVar8 + 0x2a + lVar2) + 0x26b0 +
                           *plVar3 + (long)*(char *)(lVar9 + 0x2a + lVar1) * 10);
    if (lVar7 != 0) {
      *(undefined4 *)(plVar3 + 5) = *(undefined4 *)(*plVar3 + 0x2730 + lVar7 * 0x40);
      FUN_1007a9550((long *)(lVar1 + lVar9),(long *)(lVar2 + lVar8),plVar3);
      return;
    }
  }
  else {
    uVar4 = *(uint *)(lVar7 + 0xb0);
    if (uVar4 == (*(uint *)(lVar7 + 0xb4) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar7 + 0xa8,0x10);
      uVar4 = *(uint *)(lVar7 + 0xb0);
    }
    lVar1 = *(long *)(lVar7 + 0xa8);
    lVar2 = *param_2;
    *(long *)(lVar1 + 8 + (long)(int)uVar4 * 0x10) = param_2[1];
    *(long *)(lVar1 + (long)(int)uVar4 * 0x10) = lVar2;
    *(int *)(lVar7 + 0xb0) = *(int *)(lVar7 + 0xb0) + 1;
  }
  return;
}

