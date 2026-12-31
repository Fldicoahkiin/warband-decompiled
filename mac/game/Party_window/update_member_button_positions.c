// Party_window::update_member_button_positions(int, int, Party const*, int)  macOS 0x1009c7078

void FUN_1009c7078(long param_1,int param_2,int param_3,uint param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(&local_d0,"party_b_member_h");
  fVar6 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  fVar8 = (float)(int)param_4 * fVar6;
  lVar4 = (long)param_3;
  fVar7 = *(float *)(param_1 + 0x42a0 + lVar4 * 4);
  if ((fVar8 < fVar7) && (fVar8 = fVar8 + fVar6 * 0.2, fVar7 <= fVar8)) {
    fVar8 = fVar7;
  }
  if (0 < (int)param_4) {
    uVar5 = 0;
    do {
      plVar1 = *(long **)(param_1 + 0x2a0 + lVar4 * 0x1000 + (long)param_2 * 0x2000 + uVar5 * 8);
      uVar5 = uVar5 + 1;
      fVar7 = fVar8 - (float)(int)uVar5 * fVar6;
      *(float *)(plVar1 + 0x36) = fVar7;
      plVar2 = (long *)plVar1[0x5d];
      if (plVar2 == (long *)0x0) {
        *(undefined4 *)((long)plVar1 + 0x1a4) = *(undefined4 *)((long)plVar1 + 0x1ac);
        *(float *)(plVar1 + 0x35) = fVar7;
      }
      else {
        (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
      }
      (**(code **)(*plVar1 + 0xe8))(plVar1);
    } while (param_4 != uVar5);
  }
  plVar1 = (long *)((long)param_2 * 0x10 + param_1 + 0x260 + lVar4 * 8);
  plVar2 = (long *)plVar1[4];
  local_d0 = *(undefined4 *)((long)plVar2 + 0x1b4);
  local_cc = fVar8;
  (**(code **)(*plVar2 + 0xf0))(plVar2,&local_d0);
  fVar6 = *(float *)(param_1 + 0x42a0 + lVar4 * 4);
  if (fVar8 <= fVar6) {
    fVar6 = fVar8;
  }
  plVar2 = (long *)*plVar1;
  local_d0 = *(undefined4 *)((long)plVar2 + 0x1b4);
  local_cc = fVar6;
  (**(code **)(*plVar2 + 0xf0))(plVar2,&local_d0);
  plVar2 = (long *)*plVar1;
  fVar6 = (*(float *)(param_1 + 0x42a8 + lVar4 * 4) + *(float *)(param_1 + 0x42a0 + lVar4 * 4)) -
          fVar6;
  *(float *)(plVar2 + 0x36) = fVar6;
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined4 *)((long)plVar2 + 0x1a4) = *(undefined4 *)((long)plVar2 + 0x1ac);
    *(float *)(plVar2 + 0x35) = fVar6;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  FUN_10093563c(*plVar1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

