// upgradeReflectedQTransformArray(hkDataObject&, char const*, char const*)  Linux 0x11a28d0

/* upgradeReflectedQTransformArray(hkDataObject&, char const*, char const*) */

void upgradeReflectedQTransformArray(hkDataObject *param_1,char *param_2,char *param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 in_R9;
  undefined1 auVar9 [16];
  
  auVar9 = (**(code **)(**(long **)param_1 + 0x20))(*(long **)param_1,param_3);
  plVar4 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  auVar9 = (**(code **)(**(long **)param_1 + 0x20))(*(long **)param_1,param_2);
  plVar5 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  }
  iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
  (**(code **)(*plVar5 + 0x28))(plVar5,iVar3);
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    do {
      plVar6 = (long *)(**(code **)(*plVar4 + 0xb0))(plVar4,iVar3);
      if (plVar6 != (long *)0x0) {
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        *(uint *)(plVar6 + 1) =
             *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
      }
      plVar7 = (long *)(**(code **)(*plVar5 + 0xb0))(plVar5,iVar3);
      if (plVar7 != (long *)0x0) {
        *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
        *(uint *)(plVar7 + 1) =
             *(uint *)(plVar7 + 1) + 1 & 0xffff | *(uint *)(plVar7 + 1) & 0xffff0000;
      }
      auVar9 = (**(code **)(*plVar6 + 0x20))(plVar6,"translation");
      uVar8 = (**(code **)(*auVar9._0_8_ + 0x78))(auVar9._0_8_,auVar9._8_8_,4);
      auVar9 = (**(code **)(*plVar7 + 0x20))(plVar7,"translation");
      lVar2 = *auVar9._0_8_;
      (**(code **)(lVar2 + 0xb8))(auVar9._0_8_,auVar9._8_8_,uVar8,4,lVar2,in_R9,auVar9);
      auVar9 = (**(code **)(*plVar6 + 0x20))(plVar6,"rotation");
      uVar8 = (**(code **)(*auVar9._0_8_ + 0x78))(auVar9._0_8_,auVar9._8_8_,4);
      auVar9 = (**(code **)(*plVar7 + 0x20))(plVar7,"rotation");
      lVar2 = *auVar9._0_8_;
      (**(code **)(lVar2 + 0xb8))(auVar9._0_8_,auVar9._8_8_,uVar8,4,lVar2,in_R9,auVar9);
      piVar1 = (int *)((long)plVar7 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar7 + 1) =
           *(uint *)(plVar7 + 1) - 1 & 0xffff | *(uint *)(plVar7 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
      piVar1 = (int *)((long)plVar6 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar6 + 1) =
           *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  piVar1 = (int *)((long)plVar5 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  piVar1 = (int *)((long)plVar4 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) - 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011a2b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 8))(plVar4);
    return;
  }
  return;
}

