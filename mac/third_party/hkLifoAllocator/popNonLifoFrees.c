// hkLifoAllocator::popNonLifoFrees()  macOS 0x100813920

void FUN_100813920(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  plVar4 = *(long **)(param_1 + 8);
  lVar7 = *(long *)(param_1 + 0x18);
  uVar6 = (ulong)(int)plVar4[1];
  if (0 < (long)uVar6) {
    lVar8 = uVar6 * 0x18 + -0x10;
    do {
      if (*(long *)(*plVar4 + lVar8) != lVar7) break;
      lVar7 = *(long *)(*plVar4 + -8 + lVar8);
      *(int *)(plVar4 + 1) = (int)plVar4[1] + -1;
      plVar4 = *(long **)(param_1 + 8);
      lVar8 = lVar8 + -0x18;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
    } while (0 < (int)uVar5);
  }
  iVar3 = (int)plVar4[3];
  while (1 < iVar3) {
    lVar8 = plVar4[2];
    lVar2 = *(long *)(lVar8 + (long)(iVar3 + -1) * 8);
    if ((lVar7 != lVar2) && ((ulong)(lVar7 - lVar2) <= (ulong)(long)*(int *)(param_1 + 0x10)))
    break;
    if (*(long *)(param_1 + 0x30) != 0) {
      (**(code **)(**(long **)(param_1 + 0x38) + 0x18))
                (*(long **)(param_1 + 0x38),*(long *)(param_1 + 0x30),
                 *(undefined4 *)(param_1 + 0x10));
      piVar1 = (int *)(*(long *)(param_1 + 8) + 0x20);
      *piVar1 = *piVar1 + -1;
      plVar4 = *(long **)(param_1 + 8);
      lVar8 = plVar4[2];
    }
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar8 + (long)((int)plVar4[3] + -1) * 8);
    *(int *)(plVar4 + 3) = (int)plVar4[3] + -1;
    plVar4 = *(long **)(param_1 + 8);
    iVar3 = (int)plVar4[3];
  }
  *(long *)(param_1 + 0x18) = lVar7;
  lVar7 = 0;
  if ((int)plVar4[3] != 0) {
    lVar7 = (long)*(int *)(param_1 + 0x10) + *(long *)(plVar4[2] + (long)((int)plVar4[3] + -1) * 8);
  }
  *(long *)(param_1 + 0x20) = lVar7;
  uVar9 = 0;
  if ((int)plVar4[1] != 0) {
    uVar9 = *(undefined8 *)(*plVar4 + 8 + (long)((int)plVar4[1] + -1) * 0x18);
  }
  *(undefined8 *)(param_1 + 0x28) = uVar9;
  return;
}

