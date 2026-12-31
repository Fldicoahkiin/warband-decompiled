// FUN_0119fea0  Linux 0x119fea0

void FUN_0119fea0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"localFromRootTransforms_old");
  plVar3 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"localFromRootTransforms");
  plVar4 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar7 = 0;
  iVar8 = 1;
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2 * 2);
  if (0 < iVar2) {
    do {
      plVar5 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,iVar7);
      if (plVar5 != (long *)0x0) {
        *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
        *(uint *)(plVar5 + 1) =
             *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
      }
      auVar9 = (**(code **)(*plVar5 + 0x20))(plVar5,"rotation");
      uVar6 = (**(code **)(*auVar9._0_8_ + 0x78))(auVar9._0_8_,auVar9._8_8_,4);
      (**(code **)(*plVar4 + 0x68))(plVar4,iVar7 * 2,uVar6);
      auVar9 = (**(code **)(*plVar5 + 0x20))(plVar5,"translation");
      uVar6 = (**(code **)(*auVar9._0_8_ + 0x78))(auVar9._0_8_,auVar9._8_8_,4);
      (**(code **)(*plVar4 + 0x68))(plVar4,iVar8,uVar6);
      piVar1 = (int *)((long)plVar5 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar5 + 1) =
           *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 2;
    } while (iVar7 != iVar2);
  }
  piVar1 = (int *)((long)plVar4 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) - 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  piVar1 = (int *)((long)plVar3 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) - 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011a00c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

