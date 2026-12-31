// FUN_011a0730  Linux 0x11a0730

void FUN_011a0730(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  
  auVar11 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneSections");
  plVar5 = (long *)(**(code **)(*auVar11._0_8_ + 0x58))(auVar11._0_8_,auVar11._8_8_);
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  }
  iVar9 = 0;
  iVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      plVar6 = (long *)(**(code **)(*plVar5 + 0xb0))(plVar5,iVar2);
      if (plVar6 != (long *)0x0) {
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        *(uint *)(plVar6 + 1) =
             *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
      }
      iVar3 = (**(code **)(*plVar6 + 0x28))(plVar6,"startBoneIndex");
      pcVar10 = "startBoneSetId";
      if (iVar3 != 0) {
        pcVar10 = "startBoneIndex";
      }
      auVar11 = (**(code **)(*plVar6 + 0x20))(plVar6,pcVar10);
      iVar3 = (**(code **)(*auVar11._0_8_ + 0x68))(auVar11._0_8_,auVar11._8_8_);
      iVar4 = (**(code **)(*plVar6 + 0x28))(plVar6,"numBones");
      pcVar10 = "numBones";
      if (iVar4 == 0) {
        pcVar10 = "numBoneSets";
      }
      auVar11 = (**(code **)(*plVar6 + 0x20))(plVar6,pcVar10);
      iVar4 = (**(code **)(*auVar11._0_8_ + 0x68))(auVar11._0_8_,auVar11._8_8_);
      if (iVar9 < iVar3 + iVar4) {
        iVar9 = iVar3 + iVar4;
      }
      piVar1 = (int *)((long)plVar6 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar6 + 1) =
           *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  auVar11 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"bonesBuffer");
  plVar6 = (long *)(**(code **)(*auVar11._0_8_ + 0x58))(auVar11._0_8_,auVar11._8_8_);
  if (plVar6 != (long *)0x0) {
    *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
    *(uint *)(plVar6 + 1) = *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
  }
  auVar11 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneSets");
  plVar7 = (long *)(**(code **)(*auVar11._0_8_ + 0x58))(auVar11._0_8_,auVar11._8_8_);
  if (plVar7 != (long *)0x0) {
    *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
    *(uint *)(plVar7 + 1) = *(uint *)(plVar7 + 1) + 1 & 0xffff | *(uint *)(plVar7 + 1) & 0xffff0000;
  }
  iVar2 = 0;
  (**(code **)(*plVar6 + 0x28))(plVar6,iVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,iVar9);
  if (0 < iVar9) {
    do {
      (**(code **)(*plVar6 + 0x98))(plVar6,iVar2,iVar2);
      plVar8 = (long *)(**(code **)(*plVar7 + 0xb0))(plVar7,iVar2);
      if (plVar8 != (long *)0x0) {
        *(int *)((long)plVar8 + 0xc) = *(int *)((long)plVar8 + 0xc) + 1;
        *(uint *)(plVar8 + 1) =
             *(uint *)(plVar8 + 1) + 1 & 0xffff | *(uint *)(plVar8 + 1) & 0xffff0000;
      }
      auVar11 = (**(code **)(*plVar8 + 0x20))(plVar8,"boneBufferOffset");
      (**(code **)(*auVar11._0_8_ + 0xc0))(auVar11._0_8_,auVar11._8_8_,iVar2);
      auVar11 = (**(code **)(*plVar8 + 0x20))(plVar8,"numBones");
      (**(code **)(*auVar11._0_8_ + 0xc0))(auVar11._0_8_,auVar11._8_8_,1);
      (**(code **)(*plVar7 + 0xb8))(plVar7,iVar2,plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar8 + 1) =
           *(uint *)(plVar8 + 1) - 1 & 0xffff | *(uint *)(plVar8 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar9);
  }
  auVar11 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"bonesBuffer");
  (**(code **)(*auVar11._0_8_ + 0x98))(auVar11._0_8_,auVar11._8_8_,plVar6);
  auVar11 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneSets");
  (**(code **)(*auVar11._0_8_ + 0x98))(auVar11._0_8_,auVar11._8_8_,plVar7);
  piVar1 = (int *)((long)plVar7 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar7 + 1) = *(uint *)(plVar7 + 1) - 1 & 0xffff | *(uint *)(plVar7 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  piVar1 = (int *)((long)plVar6 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar6 + 1) = *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  piVar1 = (int *)((long)plVar5 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011a0b8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 8))(plVar5);
    return;
  }
  return;
}

