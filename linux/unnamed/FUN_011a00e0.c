// FUN_011a00e0  Linux 0x11a00e0

void FUN_011a00e0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_matrices");
  plVar3 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"matrices");
  plVar4 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar8 = 0;
  iVar6 = 1;
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2 << 4);
  if (0 < iVar2) {
    do {
      puVar5 = (undefined4 *)(**(code **)(*plVar3 + 0x60))(plVar3,iVar8);
      iVar7 = iVar8 << 4;
      iVar8 = iVar8 + 1;
      (**(code **)(*plVar4 + 0x88))(*puVar5,plVar4,iVar7);
      (**(code **)(*plVar4 + 0x88))(puVar5[1],plVar4,iVar6);
      (**(code **)(*plVar4 + 0x88))(puVar5[2],plVar4,iVar6 + 1);
      (**(code **)(*plVar4 + 0x88))(puVar5[3],plVar4,iVar6 + 2);
      (**(code **)(*plVar4 + 0x88))(puVar5[4],plVar4,iVar6 + 3);
      (**(code **)(*plVar4 + 0x88))(puVar5[5],plVar4,iVar6 + 4);
      (**(code **)(*plVar4 + 0x88))(puVar5[6],plVar4,iVar6 + 5);
      (**(code **)(*plVar4 + 0x88))(puVar5[7],plVar4,iVar6 + 6);
      (**(code **)(*plVar4 + 0x88))(puVar5[8],plVar4,iVar6 + 7);
      (**(code **)(*plVar4 + 0x88))(puVar5[9],plVar4,iVar6 + 8);
      (**(code **)(*plVar4 + 0x88))(puVar5[10],plVar4,iVar6 + 9);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xb],plVar4,iVar6 + 10);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xc],plVar4,iVar6 + 0xb);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xd],plVar4,iVar6 + 0xc);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xe],plVar4,iVar6 + 0xd);
      iVar7 = iVar6 + 0xe;
      iVar6 = iVar6 + 0x10;
      (**(code **)(*plVar4 + 0x88))(puVar5[0xf],plVar4,iVar7);
    } while (iVar8 != iVar2);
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
                    /* WARNING: Could not recover jumptable at 0x011a0396. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

