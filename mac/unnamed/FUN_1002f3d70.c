// FUN_1002f3d70  macOS 0x1002f3d70

void FUN_1002f3d70(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *pcVar10;
  int iVar11;
  undefined1 auVar12 [16];
  
  auVar12 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneSections");
  plVar6 = (long *)(**(code **)(*auVar12._0_8_ + 0x58))(auVar12._0_8_,auVar12._8_8_);
  if (plVar6 != (long *)0x0) {
    *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
    *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar6 + 0x30))();
  iVar11 = 0;
  if (0 < iVar2) {
    iVar11 = 0;
    do {
      iVar2 = iVar2 + -1;
      plVar7 = (long *)(**(code **)(*plVar6 + 0xb0))(plVar6,iVar2);
      if (plVar7 != (long *)0x0) {
        *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
        *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
      }
      iVar3 = (**(code **)(*plVar7 + 0x28))(plVar7,"startBoneIndex");
      pcVar10 = "startBoneSetId";
      if (iVar3 != 0) {
        pcVar10 = "startBoneIndex";
      }
      auVar12 = (**(code **)(*plVar7 + 0x20))(plVar7,pcVar10);
      iVar3 = (**(code **)(*auVar12._0_8_ + 0x68))(auVar12._0_8_,auVar12._8_8_);
      iVar4 = (**(code **)(*plVar7 + 0x28))(plVar7,"numBones");
      pcVar10 = "numBoneSets";
      if (iVar4 != 0) {
        pcVar10 = "numBones";
      }
      auVar12 = (**(code **)(*plVar7 + 0x20))(plVar7,pcVar10);
      iVar5 = (**(code **)(*auVar12._0_8_ + 0x68))(auVar12._0_8_,auVar12._8_8_);
      iVar4 = iVar5 + iVar3;
      if (iVar5 + iVar3 <= iVar11) {
        iVar4 = iVar11;
      }
      iVar11 = iVar4;
      if (plVar7 != (long *)0x0) {
        *(short *)(plVar7 + 1) = (short)plVar7[1] + -1;
        piVar1 = (int *)((long)plVar7 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    } while (0 < iVar2);
  }
  auVar12 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"bonesBuffer");
  plVar7 = (long *)(**(code **)(*auVar12._0_8_ + 0x58))(auVar12._0_8_,auVar12._8_8_);
  if (plVar7 != (long *)0x0) {
    *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
    *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
  }
  auVar12 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneSets");
  plVar8 = (long *)(**(code **)(*auVar12._0_8_ + 0x58))(auVar12._0_8_,auVar12._8_8_);
  if (plVar8 != (long *)0x0) {
    *(short *)(plVar8 + 1) = (short)plVar8[1] + 1;
    *(int *)((long)plVar8 + 0xc) = *(int *)((long)plVar8 + 0xc) + 1;
  }
  (**(code **)(*plVar7 + 0x28))(plVar7,iVar11);
  (**(code **)(*plVar8 + 0x28))(plVar8,iVar11);
  if (0 < iVar11) {
    iVar2 = 0;
    do {
      (**(code **)(*plVar7 + 0x98))(plVar7,iVar2,iVar2);
      plVar9 = (long *)(**(code **)(*plVar8 + 0xb0))(plVar8,iVar2);
      if (plVar9 != (long *)0x0) {
        *(short *)(plVar9 + 1) = (short)plVar9[1] + 1;
        *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
      }
      auVar12 = (**(code **)(*plVar9 + 0x20))(plVar9,"boneBufferOffset");
      (**(code **)(*auVar12._0_8_ + 0xc0))(auVar12._0_8_,auVar12._8_8_,iVar2);
      auVar12 = (**(code **)(*plVar9 + 0x20))(plVar9,"numBones");
      (**(code **)(*auVar12._0_8_ + 0xc0))(auVar12._0_8_,auVar12._8_8_,1);
      (**(code **)(*plVar8 + 0xb8))(plVar8,iVar2,plVar9);
      if (plVar9 != (long *)0x0) {
        *(short *)(plVar9 + 1) = (short)plVar9[1] + -1;
        piVar1 = (int *)((long)plVar9 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar11 != iVar2);
  }
  auVar12 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"bonesBuffer");
  (**(code **)(*auVar12._0_8_ + 0x98))(auVar12._0_8_,auVar12._8_8_,plVar7);
  auVar12 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneSets");
  (**(code **)(*auVar12._0_8_ + 0x98))(auVar12._0_8_,auVar12._8_8_,plVar8);
  if (plVar8 != (long *)0x0) {
    *(short *)(plVar8 + 1) = (short)plVar8[1] + -1;
    piVar1 = (int *)((long)plVar8 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  if (plVar7 != (long *)0x0) {
    *(short *)(plVar7 + 1) = (short)plVar7[1] + -1;
    piVar1 = (int *)((long)plVar7 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  if (plVar6 != (long *)0x0) {
    *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
    piVar1 = (int *)((long)plVar6 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001002f40da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 8))();
      return;
    }
  }
  return;
}

