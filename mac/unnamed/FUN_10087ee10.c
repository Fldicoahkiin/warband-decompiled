// FUN_10087ee10  macOS 0x10087ee10

void FUN_10087ee10(long param_1,long param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = (uint *)(param_2 + 8);
  lVar5 = (long)param_3;
  lVar8 = 0;
  do {
    if (0xffff < *puVar1) {
      do {
        uVar2 = *puVar1;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,puVar1);
      } while (cVar4 == '\0');
    }
    lVar7 = lVar8 * 0x40 + param_1;
    plVar3 = *(long **)(lVar7 + 0x18 + lVar5 * 8);
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar2 = *(uint *)(plVar3 + 1);
        uVar6 = uVar2 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,plVar3 + 1);
      } while (cVar4 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    *(long *)(lVar7 + 0x18 + lVar5 * 8) = param_2;
    if (0xffff < *(uint *)(param_2 + 8)) {
      do {
        uVar2 = *puVar1;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,puVar1);
      } while (cVar4 == '\0');
    }
    lVar7 = lVar5 * 0x40 + param_1;
    plVar3 = *(long **)(lVar7 + 0x18 + lVar8 * 8);
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar2 = *(uint *)(plVar3 + 1);
        uVar6 = uVar2 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,plVar3 + 1);
      } while (cVar4 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    *(long *)(lVar7 + 0x18 + lVar8 * 8) = param_2;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 8);
  return;
}

