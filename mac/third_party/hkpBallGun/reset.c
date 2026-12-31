// hkpBallGun::reset(hkpWorld*)  macOS 0x100818360

void FUN_100818360(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  
  plVar3 = *(long **)(param_1 + 0x60);
  if (*(int *)((long)plVar3 + 0x14) != 0) {
    do {
      plVar1 = *(long **)(*plVar3 + (long)*(int *)((long)plVar3 + 0xc) * 8);
      iVar7 = *(int *)((long)plVar3 + 0xc) + 1;
      iVar4 = 0;
      if (iVar7 != (int)plVar3[1]) {
        iVar4 = iVar7;
      }
      *(int *)((long)plVar3 + 0xc) = iVar4;
      *(int *)((long)plVar3 + 0x14) = *(int *)((long)plVar3 + 0x14) + -1;
      uVar9 = (ulong)*(int *)(param_1 + 0x28);
      if (0 < (long)uVar9) {
        lVar5 = uVar9 * 8;
        do {
          lVar5 = lVar5 + -8;
          plVar3 = *(long **)(*(long *)(param_1 + 0x20) + lVar5);
          (**(code **)(*plVar3 + 0x30))(plVar3,plVar1);
          uVar8 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar8;
        } while (0 < (int)uVar8);
      }
      if (plVar1[2] == param_2) {
        FUN_1007bc8d0(param_2,plVar1);
      }
      if (0xffff < *(uint *)(plVar1 + 1)) {
        do {
          uVar8 = *(uint *)(plVar1 + 1);
          uVar6 = uVar8 + 0xffff & 0xffff;
          cVar2 = _OSAtomicCompareAndSwap32(uVar8,uVar8 & 0xffff0000 | uVar6,plVar1 + 1);
        } while (cVar2 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1);
        }
      }
      plVar3 = *(long **)(param_1 + 0x60);
    } while (*(int *)((long)plVar3 + 0x14) != 0);
  }
  return;
}

