// hkLifoAllocator::allocateFromNewSlab(int)  macOS 0x1008137f0

long FUN_1008137f0(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 < param_2) {
    piVar1 = (int *)(*(long *)(param_1 + 8) + 0x20);
    *piVar1 = *piVar1 + 1;
                    /* WARNING: Could not recover jumptable at 0x000100813823. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar5 = (**(code **)(**(long **)(param_1 + 0x40) + 0x10))(*(long **)(param_1 + 0x40),param_2);
    return lVar5;
  }
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 == 0) {
    if (*(int *)(*(long *)(param_1 + 8) + 0x18) < 2) {
      plVar7 = *(long **)(param_1 + 0x48);
      lVar5 = *plVar7;
    }
    else {
      piVar1 = (int *)(*(long *)(param_1 + 8) + 0x20);
      *piVar1 = *piVar1 + 1;
      plVar7 = *(long **)(param_1 + 0x38);
      lVar5 = *plVar7;
      iVar2 = *(int *)(param_1 + 0x10);
    }
    lVar5 = (**(code **)(lVar5 + 0x10))(plVar7,iVar2);
  }
  else {
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  plVar8 = (long *)(param_1 + 8);
  plVar7 = (long *)*plVar8;
  if ((int)plVar7[3] != 0) {
    uVar4 = *(uint *)(plVar7 + 1);
    if (uVar4 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(*(undefined8 *)(param_1 + 0x48),plVar7,0x18);
      uVar4 = *(uint *)(plVar7 + 1);
    }
    lVar6 = (long)(int)uVar4;
    *(uint *)(plVar7 + 1) = uVar4 + 1;
    lVar3 = *plVar7;
    *(long *)(lVar3 + 8 + lVar6 * 0x18) = lVar5;
    *(undefined8 *)(lVar3 + lVar6 * 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(int *)(lVar3 + 0x10 + lVar6 * 0x18) = *(int *)(*plVar8 + 0x18) + -1;
    *(long *)(param_1 + 0x28) = lVar5;
    plVar7 = (long *)*plVar8;
  }
  *(long *)(param_1 + 0x20) = *(int *)(param_1 + 0x10) + lVar5;
  *(long *)(param_1 + 0x18) = param_2 + lVar5;
  uVar4 = *(uint *)(plVar7 + 3);
  if (uVar4 == (*(uint *)((long)plVar7 + 0x1c) & 0x3fffffff)) {
    FUN_1007fb310(*(undefined8 *)(param_1 + 0x48),plVar7 + 2,8);
    uVar4 = *(uint *)(plVar7 + 3);
  }
  *(long *)(plVar7[2] + (long)(int)uVar4 * 8) = lVar5;
  *(int *)(plVar7 + 3) = (int)plVar7[3] + 1;
  return lVar5;
}

