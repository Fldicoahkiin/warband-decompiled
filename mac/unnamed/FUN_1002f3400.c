// FUN_1002f3400  macOS 0x1002f3400

void FUN_1002f3400(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [16];
  
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_matrices");
  plVar3 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"matrices");
  plVar4 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2 << 4);
  if (0 < iVar2) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      puVar5 = (undefined4 *)(**(code **)(*plVar3 + 0x60))(plVar3,iVar7);
      (**(code **)(*plVar4 + 0x88))(*puVar5,plVar4,iVar6);
      (**(code **)(*plVar4 + 0x88))(puVar5[1],plVar4,iVar6 + 1);
      (**(code **)(*plVar4 + 0x88))(puVar5[2],plVar4,iVar6 + 2);
      (**(code **)(*plVar4 + 0x88))(puVar5[3],plVar4,iVar6 + 3);
      (**(code **)(*plVar4 + 0x88))(puVar5[4],plVar4,iVar6 + 4);
      (**(code **)(*plVar4 + 0x88))(puVar5[5],plVar4,iVar6 + 5);
      (**(code **)(*plVar4 + 0x88))(puVar5[6],plVar4,iVar6 + 6);
      (**(code **)(*plVar4 + 0x88))(puVar5[7],plVar4,iVar6 + 7);
      (**(code **)(*plVar4 + 0x88))(puVar5[8],plVar4,iVar6 + 8);
      (**(code **)(*plVar4 + 0x88))(puVar5[9],plVar4,iVar6 + 9);
      (**(code **)(*plVar4 + 0x88))(puVar5[10],plVar4,iVar6 + 10);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xb],plVar4,iVar6 + 0xb);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xc],plVar4,iVar6 + 0xc);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xd],plVar4,iVar6 + 0xd);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xe],plVar4,iVar6 + 0xe);
      (**(code **)(*plVar4 + 0x88))(puVar5[0xf],plVar4,iVar6 + 0xf);
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar2 != iVar7);
  }
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001002f3668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

