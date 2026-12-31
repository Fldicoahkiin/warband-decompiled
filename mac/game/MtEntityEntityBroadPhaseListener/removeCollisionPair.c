// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)  macOS 0x1007ca9e0

void FUN_1007ca9e0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *param_2;
  lVar1 = param_2[1];
  lVar7 = (long)*(char *)(lVar5 + 5);
  lVar6 = (long)*(char *)(lVar1 + 5);
  lVar2 = *(long *)(param_1 + 8);
  if ((((*(char *)(lVar2 + 0xa0) == '\0') ||
       (lVar4 = *(char *)(lVar5 + 0x20 + lVar7) + lVar7, *(char *)(lVar4 + 0x15c + lVar5) == '\x05')
       ) || (lVar8 = *(char *)(lVar1 + 0x20 + lVar6) + lVar6,
            *(char *)(lVar8 + 0x15c + lVar1) == '\x05')) ||
     (*(long *)(lVar4 + 0x128 + lVar5) == *(long *)(lVar8 + 0x128 + lVar1))) {
    lVar5 = FUN_1008bd930(lVar5 + lVar7,lVar1 + lVar6);
    if (lVar5 != 0) {
      FUN_1007a9750(lVar5);
      return;
    }
  }
  else {
    uVar3 = *(uint *)(lVar2 + 0x108);
    if (uVar3 == (*(uint *)(lVar2 + 0x10c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar2 + 0x100,0x10);
      uVar3 = *(uint *)(lVar2 + 0x108);
    }
    lVar5 = *(long *)(lVar2 + 0x100);
    lVar1 = *param_2;
    *(long *)(lVar5 + 8 + (long)(int)uVar3 * 0x10) = param_2[1];
    *(long *)(lVar5 + (long)(int)uVar3 * 0x10) = lVar1;
    *(int *)(lVar2 + 0x108) = *(int *)(lVar2 + 0x108) + 1;
  }
  return;
}

