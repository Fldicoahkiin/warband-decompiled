// widget_create_combo_button(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  macOS 0x100956aa7

long * FUN_100956aa7(long *param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  float local_200;
  float local_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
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
  fVar9 = *param_3;
  fVar10 = *param_4;
  if ((((fVar9 == -1.0) && (!NAN(fVar9))) && (fVar10 == -1.0)) && (!NAN(fVar10))) {
    if ((*param_5 == 0.0) && (!NAN(*param_5))) {
      FUN_100ab16ee(&local_200,"_");
      local_160 = local_150;
      local_158 = 0x80;
      local_150[0] = 0;
      local_168[0] = 0;
      FUN_100ab1816(local_168,param_1 + 99);
      FUN_100ab192e(local_168,&local_200);
      local_c0 = 0x80;
      local_b8[0] = 0;
      local_d0[0] = 0;
      local_c8 = local_b8;
      FUN_100ab1816(local_d0,local_168);
      FUN_100ab192e(local_d0,param_2);
      FUN_100933e0a(plVar3,local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (local_160 != local_150) {
        _free(local_160);
      }
      if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
        _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
      }
      goto LAB_100956d3d;
    }
  }
  *(float *)((long)plVar3 + 0x1ac) = fVar9;
  *(float *)(plVar3 + 0x36) = fVar10;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(float *)((long)plVar3 + 0x1a4) = fVar9;
    *(float *)(plVar3 + 0x35) = fVar10;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
    ppuVar4 = (undefined **)*plVar3;
  }
  (*(code *)ppuVar4[0x1d])(plVar3);
  local_200 = *param_5;
  local_1fc = local_200;
  (**(code **)(*plVar3 + 0x100))(plVar3);
LAB_100956d3d:
  fVar9 = *(float *)((long)plVar3 + 0x2d4) / 0.02;
  local_1fc = fVar9 * 0.0115;
  local_200 = 0.0;
  (**(code **)(*plVar3 + 0x108))(plVar3);
  pcVar2 = *(code **)(*plVar3 + 0x130);
  FUN_100ab16ee(&local_200,"button_drop");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,4,uVar5);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  fVar10 = fVar9 * 0.5;
  local_1f8 = 0x3f800000;
  local_200 = fVar9;
  local_1fc = fVar10;
  FUN_100901314(plVar3[0x3d],&local_200,0);
  pcVar2 = *(code **)(*plVar3 + 0x130);
  FUN_100ab16ee(&local_200,"button_drop_clicked");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,3,uVar5);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  local_1f8 = 0x3f800000;
  local_200 = fVar9;
  local_1fc = fVar10;
  FUN_100901314(plVar3[0x3c],&local_200,0);
  pcVar2 = *(code **)(*plVar3 + 0x130);
  FUN_100ab16ee(&local_200,"button_drop_hl");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar3,5,uVar5);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  local_1f8 = 0x3f800000;
  local_200 = fVar9;
  local_1fc = fVar10;
  FUN_100901314(plVar3[0x3e],&local_200,0);
  (**(code **)(*plVar3 + 0x48))(plVar3);
  local_200 = fVar9 * 0.22;
  local_1fc = (float)plVar3[0x37];
  (**(code **)(*plVar3 + 0xf0))(plVar3,&local_200);
  *(ulong *)((long)plVar3 + 0x19c) = CONCAT44(fVar9,fVar9);
  pcVar2 = *(code **)(*plVar3 + 0x1e8);
  FUN_100ab16ee(&local_200,"button_drop_child");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  (*pcVar2)(plVar3,4,uVar5);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  pcVar2 = *(code **)(*plVar3 + 0x1e8);
  FUN_100ab16ee(&local_200,"button_drop_child_clicked");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  (*pcVar2)(plVar3,3,uVar5);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  pcVar2 = *(code **)(*plVar3 + 0x1e8);
  FUN_100ab16ee(&local_200,"button_drop_child_hl");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  (*pcVar2)(plVar3,5,uVar5);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  FUN_100ab16ee(&local_200,"combobox_child_button_size_x");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,&local_200);
  *(undefined4 *)(plVar3 + 0x72) = uVar6;
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  FUN_100ab16ee(&local_200,"combobox_child_button_size_y");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,&local_200);
  *(undefined4 *)((long)plVar3 + 0x394) = uVar6;
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  FUN_100ab16ee(&local_200,"combobox_child_button_position_x");
  uVar6 = FUN_100933d9a(&DAT_1017138e0,&local_200);
  *(undefined4 *)(plVar3 + 0x73) = uVar6;
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  FUN_100ab16ee(&local_200,"combobox_child_button_text_size_x");
  uVar7 = FUN_100933d9a(&DAT_1017138e0,&local_200);
  FUN_100ab16ee(local_298,"combobox_child_button_text_size_y");
  lVar8 = FUN_100933d9a(&DAT_1017138e0,local_298);
  *(ulong *)((long)plVar3 + 0x39c) = (ulong)uVar7 | lVar8 << 0x20;
  if (local_290 != local_280) {
    _free(local_290);
  }
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  FUN_100ab16ee(&local_200,"combobox_child_button_text_position_x");
  uVar7 = FUN_100933d9a(&DAT_1017138e0,&local_200);
  FUN_100ab16ee(local_298,"combobox_child_button_text_position_y");
  lVar8 = FUN_100933d9a(&DAT_1017138e0,local_298);
  *(ulong *)((long)plVar3 + 0x3a4) = (ulong)uVar7 | lVar8 << 0x20;
  if (local_290 != local_280) {
    _free(local_290);
  }
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar3;
}

