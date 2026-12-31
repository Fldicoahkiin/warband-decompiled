// FUN_011be3c0  Linux 0x11be3c0

void FUN_011be3c0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auVar9 [16];
  int iStack_80;
  
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices_old");
  plVar3 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices");
  plVar4 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar8 = 0;
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2 * 0xc);
  iStack_80 = 0;
  if (0 < iVar2) {
    do {
      plVar5 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,iStack_80);
      if (plVar5 != (long *)0x0) {
        *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
        *(uint *)(plVar5 + 1) =
             *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
      }
      auVar9 = (**(code **)(*plVar5 + 0x20))(plVar5,"vertices");
      plVar6 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
      if (plVar6 != (long *)0x0) {
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        *(uint *)(plVar6 + 1) =
             *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
      }
      puVar7 = (undefined4 *)(**(code **)(*plVar6 + 0x60))(plVar6,0);
      (**(code **)(*plVar4 + 0x88))(*puVar7,plVar4,iVar8);
      (**(code **)(*plVar4 + 0x88))(puVar7[1],plVar4,iVar8 + 1);
      (**(code **)(*plVar4 + 0x88))(puVar7[2],plVar4,iVar8 + 2);
      (**(code **)(*plVar4 + 0x88))(puVar7[3],plVar4,iVar8 + 3);
      puVar7 = (undefined4 *)(**(code **)(*plVar6 + 0x60))(plVar6,1);
      (**(code **)(*plVar4 + 0x88))(*puVar7,plVar4,iVar8 + 4);
      (**(code **)(*plVar4 + 0x88))(puVar7[1],plVar4,iVar8 + 5);
      (**(code **)(*plVar4 + 0x88))(puVar7[2],plVar4,iVar8 + 6);
      (**(code **)(*plVar4 + 0x88))(puVar7[3],plVar4,iVar8 + 7);
      puVar7 = (undefined4 *)(**(code **)(*plVar6 + 0x60))(plVar6,2);
      (**(code **)(*plVar4 + 0x88))(*puVar7,plVar4,iVar8 + 8);
      (**(code **)(*plVar4 + 0x88))(puVar7[1],plVar4,iVar8 + 9);
      (**(code **)(*plVar4 + 0x88))(puVar7[2],plVar4,iVar8 + 10);
      (**(code **)(*plVar4 + 0x88))(puVar7[3],plVar4,iVar8 + 0xb);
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
      iStack_80 = iStack_80 + 1;
      iVar8 = iVar8 + 0xc;
    } while (iStack_80 != iVar2);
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
                    /* WARNING: Could not recover jumptable at 0x011be725. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

