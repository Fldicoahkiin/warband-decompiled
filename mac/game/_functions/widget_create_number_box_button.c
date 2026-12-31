// widget_create_number_box_button(rglContainer_widget*, bool const&, float const&, float const&)  macOS 0x100a1efbc

long * FUN_100a1efbc(long *param_1,char *param_2,uint *param_3,float *param_4)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar4 = operator_new(800);
  FUN_1009299b8(plVar4);
  *(undefined4 *)((long)plVar4 + 0x314) = 0;
  *(undefined1 *)((long)plVar4 + 0x222) = 0;
  ppuVar5 = &PTR_FUN_1012c2950;
  *plVar4 = (long)&PTR_FUN_1012c2950;
  *(undefined1 *)(plVar4 + 99) = 0;
  *(undefined4 *)((long)plVar4 + 0x31c) = 0;
  uVar7 = 0;
  if (*param_2 != '\0') {
    uVar7 = (ulong)(uint)(*param_4 * 0.7) << 0x20;
  }
  uVar1 = *param_3;
  *(ulong *)((long)plVar4 + 0x1ac) = uVar1 | uVar7;
  plVar2 = (long *)plVar4[0x5d];
  if (plVar2 == (long *)0x0) {
    *(ulong *)((long)plVar4 + 0x1a4) = uVar1 | uVar7;
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar4);
    ppuVar5 = (undefined **)*plVar4;
  }
  (*(code *)ppuVar5[0x1d])(plVar4);
  local_d0 = *param_4 * 0.6;
  local_cc = local_d0;
  (**(code **)(*plVar4 + 0xf0))(plVar4);
  pcVar3 = *(code **)(*plVar4 + 0x120);
  pcVar8 = "small_arrow_up";
  if (*param_2 == '\0') {
    pcVar8 = "small_arrow_down";
  }
  FUN_100ab16ee(&local_d0,pcVar8);
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar6 = FUN_1008d7db0(uVar6);
  (*pcVar3)(plVar4,4,uVar6);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar3 = *(code **)(*plVar4 + 0x120);
  pcVar8 = "small_arrow_up_clicked";
  if (*param_2 == '\0') {
    pcVar8 = "small_arrow_down_clicked";
  }
  FUN_100ab16ee(&local_d0,pcVar8);
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar6 = FUN_1008d7db0(uVar6);
  (*pcVar3)(plVar4,3,uVar6);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar3 = *(code **)(*plVar4 + 0x120);
  pcVar8 = "small_arrow_up_hl";
  if (*param_2 == '\0') {
    pcVar8 = "small_arrow_down_hl";
  }
  FUN_100ab16ee(&local_d0,pcVar8);
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar6 = FUN_1008d7db0(uVar6);
  (*pcVar3)(plVar4,5,uVar6);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar4);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}

