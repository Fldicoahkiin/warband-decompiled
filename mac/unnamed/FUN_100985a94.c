// FUN_100985a94  macOS 0x100985a94

void FUN_100985a94(undefined4 param_1,long *param_2,undefined8 param_3,undefined4 param_4)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100929938();
  *param_2 = (long)&PTR_FUN_100dd37f0;
  param_2[0x7d] = 0;
  param_2[0x7c] = 0;
  param_2[0x7b] = 0;
  *(undefined4 *)(param_2 + 0x7e) = param_4;
  *(undefined4 *)(param_2 + 0x7f) = param_1;
  plVar3 = operator_new(0x318);
  FUN_1009299b8(plVar3);
  FUN_100ab16ee(local_d0,"tab_panel_posx");
  uVar5 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  FUN_100ab16ee(local_168,"tab_panel_posy");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,local_168);
  *(undefined4 *)((long)plVar3 + 0x1ac) = uVar5;
  *(undefined4 *)(plVar3 + 0x36) = uVar6;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined4 *)((long)plVar3 + 0x1a4) = uVar5;
    *(undefined4 *)(plVar3 + 0x35) = uVar6;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
  }
  (**(code **)(*plVar3 + 0xe8))(plVar3);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar2 = *(code **)(*plVar3 + 0xf0);
  FUN_100ab16ee(local_d0,"tab_panel_sizex");
  FUN_100933d9a(&DAT_1017138e0,local_d0);
  FUN_100ab16ee(local_168,"tab_panel_sizey");
  FUN_100933d9a(&DAT_1017138e0,local_168);
  (*pcVar2)(plVar3);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar2 = *(code **)(*plVar3 + 0x120);
  FUN_100ab16ee(local_d0,"ui_options_bg");
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  uVar4 = FUN_1008d7db0(uVar4);
  (*pcVar2)(plVar3,0,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(*param_2 + 0x1e8))(param_2,plVar3);
  param_2[0x7a] = (long)plVar3;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

