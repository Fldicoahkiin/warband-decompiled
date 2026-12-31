// FUN_10097f32c  macOS 0x10097f32c

long * FUN_10097f32c(undefined4 param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar3 = operator_new(0x3b0);
  FUN_1009299b8(plVar3);
  *(undefined4 *)((long)plVar3 + 0x314) = 0;
  *(undefined1 *)((long)plVar3 + 0x222) = 0;
  ppuVar4 = &PTR_FUN_1012c3478;
  *plVar3 = (long)&PTR_FUN_1012c3478;
  *(undefined1 *)(plVar3 + 99) = 0;
  *(undefined8 *)((long)plVar3 + 0x2fc) = 0;
  plVar3[0x67] = 0;
  plVar3[0x66] = 0;
  plVar3[0x65] = 0;
  plVar3[100] = 0;
  plVar3[0x72] = 0x3ced91683e67ef9e;
  *(undefined4 *)(plVar3 + 0x73) = 0x3c5d2f1b;
  *(undefined8 *)((long)plVar3 + 0x39c) = 0x3c9374bc3c9374bc;
  *(undefined8 *)((long)plVar3 + 0x3a4) = 0x3c23d70a3ca3d70a;
  plVar3[0x71] = 0;
  plVar3[0x70] = 0;
  plVar3[0x6f] = 0;
  plVar3[0x6e] = 0;
  plVar3[0x6d] = 0;
  plVar3[0x6c] = 0;
  plVar3[0x6b] = 0;
  plVar3[0x6a] = 0;
  plVar3[0x69] = 0;
  plVar3[0x68] = 0;
  *(undefined4 *)((long)plVar3 + 0x1ac) = 0x3e7d8adb;
  *(undefined4 *)(plVar3 + 0x36) = param_1;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined4 *)((long)plVar3 + 0x1a4) = 0x3e7d8adb;
    *(undefined4 *)(plVar3 + 0x35) = param_1;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
    ppuVar4 = (undefined **)*plVar3;
  }
  (*(code *)ppuVar4[0x1d])(plVar3);
  pcVar2 = *(code **)(*plVar3 + 0x130);
  FUN_100ab16ee(&local_d0,"button_drop");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,4,uVar5);
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  local_d0 = 0x3f0000003f800000;
  local_c8 = 0x3f800000;
  FUN_100901314(0x3f800000,plVar3[0x3d],&local_d0,0);
  pcVar2 = *(code **)(*plVar3 + 0x130);
  FUN_100ab16ee(&local_d0,"button_drop_clicked");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,3,uVar5);
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  local_d0 = 0x3f0000003f800000;
  local_c8 = 0x3f800000;
  FUN_100901314(0x3f800000,plVar3[0x3c],&local_d0,0);
  pcVar2 = *(code **)(*plVar3 + 0x130);
  FUN_100ab16ee(&local_d0,"button_drop_hl");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,5,uVar5);
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  local_d0 = 0x3f0000003f800000;
  local_c8 = 0x3f800000;
  FUN_100901314(0x3f800000,plVar3[0x3e],&local_d0,0);
  pcVar2 = *(code **)(*plVar3 + 0x1e8);
  FUN_100ab16ee(&local_d0,"button_drop_child");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  (*pcVar2)(plVar3,4,uVar5);
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  pcVar2 = *(code **)(*plVar3 + 0x1e8);
  FUN_100ab16ee(&local_d0,"button_drop_child_clicked");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  (*pcVar2)(plVar3,3,uVar5);
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  pcVar2 = *(code **)(*plVar3 + 0x1e8);
  FUN_100ab16ee(&local_d0,"button_drop_child_hl");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  (*pcVar2)(plVar3,5,uVar5);
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  pcVar2 = *(code **)(*plVar3 + 0xf0);
  FUN_100ab16ee(&local_d0,"combobox_button_size_x");
  FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"combobox_button_size_y");
  FUN_100933d9a(&DAT_1017138e0,local_168);
  (*pcVar2)(plVar3);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  FUN_100ab16ee(&local_d0,"combobox_child_button_size_x");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  *(undefined4 *)(plVar3 + 0x72) = uVar6;
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  FUN_100ab16ee(&local_d0,"combobox_child_button_size_y");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  *(undefined4 *)((long)plVar3 + 0x394) = uVar6;
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  FUN_100ab16ee(&local_d0,"combobox_child_button_position_x");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  *(undefined4 *)(plVar3 + 0x73) = uVar6;
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  FUN_100ab16ee(&local_d0,"combobox_child_button_text_size_x");
  uVar7 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"combobox_child_button_text_size_y");
  lVar8 = FUN_100933d9a(&DAT_1017138e0,local_168);
  *(ulong *)((long)plVar3 + 0x39c) = (ulong)uVar7 | lVar8 << 0x20;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  FUN_100ab16ee(&local_d0,"combobox_child_button_text_position_x");
  uVar7 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"combobox_child_button_text_position_y");
  lVar8 = FUN_100933d9a(&DAT_1017138e0,local_168);
  *(ulong *)((long)plVar3 + 0x3a4) = (ulong)uVar7 | lVar8 << 0x20;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  FUN_100ab16ee(&local_d0,"combobox_text_size");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  local_d0 = CONCAT44(uVar6,uVar6);
  (**(code **)(*plVar3 + 0x100))(plVar3);
  pcVar2 = *(code **)(*plVar3 + 0x108);
  FUN_100ab16ee(&local_d0,"combobox_text_position_x");
  FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"combobox_text_position_y");
  FUN_100933d9a(&DAT_1017138e0,local_168);
  (*pcVar2)(plVar3);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
    _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
  }
  (**(code **)(*plVar3 + 0x198))(plVar3,param_3);
  *(undefined8 *)((long)plVar3 + 0x19c) = 0x3f8000003f800000;
  (**(code **)(*param_2 + 0x1e8))(param_2,plVar3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar3;
}

