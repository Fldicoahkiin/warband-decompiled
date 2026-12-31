// FUN_100052150  macOS 0x100052150

void FUN_100052150(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  
  auVar10 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices_old");
  plVar3 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar10 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices");
  plVar4 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2 * 0xc);
  if (0 < iVar2) {
    iVar8 = 0;
    iVar9 = 0xb;
    do {
      plVar5 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,iVar8);
      if (plVar5 != (long *)0x0) {
        *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
        *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
      }
      auVar10 = (**(code **)(*plVar5 + 0x20))(plVar5,"vertices");
      plVar6 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
      if (plVar6 != (long *)0x0) {
        *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
      }
      puVar7 = (undefined4 *)(**(code **)(*plVar6 + 0x60))(plVar6,0);
      (**(code **)(*plVar4 + 0x88))(*puVar7,plVar4,iVar9 + -0xb);
      (**(code **)(*plVar4 + 0x88))(puVar7[1],plVar4,iVar9 + -10);
      (**(code **)(*plVar4 + 0x88))(puVar7[2],plVar4,iVar9 + -9);
      (**(code **)(*plVar4 + 0x88))(puVar7[3],plVar4,iVar9 + -8);
      puVar7 = (undefined4 *)(**(code **)(*plVar6 + 0x60))(plVar6,1);
      (**(code **)(*plVar4 + 0x88))(*puVar7,plVar4,iVar9 + -7);
      (**(code **)(*plVar4 + 0x88))(puVar7[1],plVar4,iVar9 + -6);
      (**(code **)(*plVar4 + 0x88))(puVar7[2],plVar4,iVar9 + -5);
      (**(code **)(*plVar4 + 0x88))(puVar7[3],plVar4,iVar9 + -4);
      puVar7 = (undefined4 *)(**(code **)(*plVar6 + 0x60))(plVar6,2);
      (**(code **)(*plVar4 + 0x88))(*puVar7,plVar4,iVar9 + -3);
      (**(code **)(*plVar4 + 0x88))(puVar7[1],plVar4,iVar9 + -2);
      (**(code **)(*plVar4 + 0x88))(puVar7[2],plVar4,iVar9 + -1);
      (**(code **)(*plVar4 + 0x88))(puVar7[3],plVar4,iVar9);
      if (plVar6 != (long *)0x0) {
        *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
        piVar1 = (int *)((long)plVar6 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
      if (plVar5 != (long *)0x0) {
        *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
        piVar1 = (int *)((long)plVar5 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar2 != iVar8);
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
                    /* WARNING: Could not recover jumptable at 0x000100052452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

