// rglPhysicsManager::end_world(int)  macOS 0x100a6a460

void FUN_100a6a460(int param_1)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  lVar9 = (long)param_1;
  if (*(long *)(DAT_1014b37f8 + 8 + lVar9 * 0x48) != 0) {
    FUN_1007bf8d0(DAT_1014b3828);
    plVar6 = *(long **)(DAT_1014b37f8 + 8 + lVar9 * 0x48);
    if (0xffff < *(uint *)(plVar6 + 1)) {
      do {
        uVar1 = *(uint *)(plVar6 + 1);
        uVar7 = uVar1 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar6 + 1);
      } while (cVar3 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar6 + 0x20))(plVar6);
      }
    }
    lVar4 = DAT_1014b37f8;
    *(undefined8 *)(DAT_1014b37f8 + 8 + lVar9 * 0x48) = 0;
    lVar5 = *(long *)(lVar4 + 0x30 + lVar9 * 0x48);
    if (lVar5 == *(long *)(lVar4 + 0x28 + lVar9 * 0x48)) {
      plVar6 = (long *)(lVar4 + 0x30 + lVar9 * 0x48);
    }
    else {
      uVar8 = 0;
      lVar2 = lVar9 * 0x48;
      do {
        if (DAT_1014b3828 != 0) {
          FUN_1007bc8d0(DAT_1014b3828,
                        *(undefined8 *)(*(long *)(lVar4 + 0x28 + lVar9 * 0x48) + uVar8 * 8));
          lVar4 = DAT_1014b37f8;
        }
        *(undefined8 *)(*(long *)(lVar4 + 0x28 + lVar2) + uVar8 * 8) = 0;
        uVar8 = uVar8 + 1;
        lVar5 = *(long *)(DAT_1014b37f8 + 0x28 + lVar2);
        lVar4 = DAT_1014b37f8;
      } while (uVar8 < (ulong)(*(long *)(DAT_1014b37f8 + 0x30 + lVar2) - lVar5 >> 3));
      plVar6 = (long *)(DAT_1014b37f8 + 0x30 + lVar2);
    }
    *plVar6 = lVar5;
    *(undefined4 *)(lVar4 + 4 + lVar9 * 0x48) = 0;
    *(undefined8 *)(lVar4 + 0x18 + lVar9 * 0x48) = *(undefined8 *)(lVar4 + 0x10 + lVar9 * 0x48);
    DAT_1014b3810 = DAT_1014b3810 + -1;
  }
  return;
}

