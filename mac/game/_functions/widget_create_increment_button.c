// widget_create_increment_button(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  macOS 0x10099d1e4

long * FUN_10099d1e4(long *param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4,
                    float *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar5 = operator_new(800);
  FUN_1009299b8(plVar5);
  *(undefined4 *)((long)plVar5 + 0x314) = 0;
  *(undefined1 *)((long)plVar5 + 0x222) = 0;
  ppuVar6 = &PTR_FUN_1012c2950;
  *plVar5 = (long)&PTR_FUN_1012c2950;
  *(undefined1 *)(plVar5 + 99) = 0;
  *(undefined4 *)((long)plVar5 + 0x31c) = 0;
  uVar1 = *param_4;
  uVar2 = *param_3;
  *(ulong *)((long)plVar5 + 0x1ac) = CONCAT44(uVar1,uVar2);
  plVar3 = (long *)plVar5[0x5d];
  if (plVar3 == (long *)0x0) {
    *(ulong *)((long)plVar5 + 0x1a4) = CONCAT44(uVar1,uVar2);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar5);
    ppuVar6 = (undefined **)*plVar5;
  }
  (*(code *)ppuVar6[0x1d])(plVar5);
  local_d0 = *param_5;
  local_cc = local_d0;
  (**(code **)(*plVar5 + 0xf0))(plVar5);
  pcVar4 = *(code **)(*plVar5 + 0x120);
  FUN_100ab16ee(&local_d0,"button1_up");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar7 = FUN_1008d7db0(uVar7);
  (*pcVar4)(plVar5,4,uVar7);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar4 = *(code **)(*plVar5 + 0x120);
  FUN_100ab16ee(&local_d0,"button1_down");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar7 = FUN_1008d7db0(uVar7);
  (*pcVar4)(plVar5,3,uVar7);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar4 = *(code **)(*plVar5 + 0x120);
  FUN_100ab16ee(&local_d0,"button1_hl");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar7 = FUN_1008d7db0(uVar7);
  (*pcVar4)(plVar5,5,uVar7);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = 2.24208e-44;
  (**(code **)(*plVar5 + 0x110))(plVar5,&local_d0);
  local_cc = *param_5 * 0.25;
  local_d0 = 0.0;
  (**(code **)(*plVar5 + 0x108))(plVar5,&local_d0);
  local_d0 = *param_5 * 0.6;
  local_cc = local_d0;
  (**(code **)(*plVar5 + 0x100))(plVar5,&local_d0);
  (**(code **)(*plVar5 + 0x198))(plVar5,param_2);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar5);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar5;
}

