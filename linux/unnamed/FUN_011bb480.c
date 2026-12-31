// FUN_011bb480  Linux 0x11bb480

void FUN_011bb480(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  
  auVar10 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices");
  plVar3 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar10 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVerticesNew");
  plVar4 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar9 = 0;
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  if (0 < iVar2) {
    do {
      plVar5 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,iVar9);
      if (plVar5 != (long *)0x0) {
        *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
        *(uint *)(plVar5 + 1) =
             *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
      }
      plVar6 = (long *)(**(code **)(*plVar4 + 0xb0))(plVar4,iVar9);
      if (plVar6 != (long *)0x0) {
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        *(uint *)(plVar6 + 1) =
             *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
      }
      auVar10 = (**(code **)(*plVar6 + 0x20))(plVar6,"vertices");
      plVar7 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
      if (plVar7 != (long *)0x0) {
        *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
        *(uint *)(plVar7 + 1) =
             *(uint *)(plVar7 + 1) + 1 & 0xffff | *(uint *)(plVar7 + 1) & 0xffff0000;
      }
      auVar10 = (**(code **)(*plVar5 + 0x20))(plVar5,"x");
      uVar8 = (**(code **)(*auVar10._0_8_ + 0x78))(auVar10._0_8_,auVar10._8_8_,4);
      (**(code **)(*plVar7 + 0x68))(plVar7,0,uVar8);
      auVar10 = (**(code **)(*plVar5 + 0x20))(plVar5,&DAT_0141d8cc);
      uVar8 = (**(code **)(*auVar10._0_8_ + 0x78))(auVar10._0_8_,auVar10._8_8_,4);
      (**(code **)(*plVar7 + 0x68))(plVar7,1,uVar8);
      auVar10 = (**(code **)(*plVar5 + 0x20))(plVar5,"z");
      uVar8 = (**(code **)(*auVar10._0_8_ + 0x78))(auVar10._0_8_,auVar10._8_8_,4);
      (**(code **)(*plVar7 + 0x68))(plVar7,2,uVar8);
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
      piVar1 = (int *)((long)plVar5 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar5 + 1) =
           *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar2);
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
                    /* WARNING: Could not recover jumptable at 0x011bb7bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

