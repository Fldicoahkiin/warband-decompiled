// Group_window::update_party_group_information_label()  macOS 0x1009295b2

void FUN_1009295b2(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined1 local_6d0 [8];
  undefined1 *local_6c8;
  undefined1 local_6b8 [128];
  undefined1 local_638 [512];
  undefined1 local_438 [512];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = (long *)(DAT_1018450c0 + 0x1e8 +
                   (8 - (long)*(int *)(*(long *)(param_1 + 0x198) + 0x2f8)) * 0x98);
  plVar4 = (long *)*plVar1;
  if (plVar4 == (long *)0x0) {
    plVar4 = plVar1;
  }
  FUN_1008ee48e(local_438,0x200,plVar4);
  lVar5 = *(long *)(DAT_1018450c0 + 0x141a8);
  lVar6 = (long)*(int *)(param_1 + 0x1bc) * 0x1070;
  if (*(char *)(lVar5 + lVar6) == '\0') {
    lVar3 = FUN_1009094bc(&DAT_1014652a0,lVar5 + 0x1d0 + lVar6);
    lVar5 = lVar5 + 8 + lVar6;
    if (lVar3 != 0) {
      lVar5 = lVar3;
    }
  }
  else {
    lVar5 = lVar5 + 8 + lVar6;
  }
  lVar6 = lVar5 + 8;
  if (*(long *)(lVar5 + 8) != 0) {
    lVar6 = *(long *)(lVar5 + 8);
  }
  FUN_1008ee48e(local_638,0x200,lVar6);
  FUN_100ab16ee(local_6d0,"ui_party_b_group_information");
  lVar6 = FUN_100919c3a(&DAT_1014652a0,local_6d0);
  lVar5 = lVar6 + 8;
  if (*(long *)(lVar6 + 8) != 0) {
    lVar5 = *(long *)(lVar6 + 8);
  }
  FUN_1008ee48e(local_238,0x200,lVar5,local_638,local_438);
  if (local_6c8 != local_6b8) {
    _free(local_6c8);
  }
  plVar1 = *(long **)(param_1 + 0x1a0);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_6d0,local_238);
  (*pcVar2)(plVar1,local_6d0);
  if (local_6c8 != local_6b8) {
    _free(local_6c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

