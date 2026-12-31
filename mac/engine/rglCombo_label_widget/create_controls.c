// rglCombo_label_widget::create_controls()  macOS 0x100a1f4d0

void FUN_100a1f4d0(long param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  float local_170;
  int local_16c;
  float local_168 [2];
  undefined1 *local_160;
  undefined1 local_150 [128];
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_16c._0_1_ = 1;
  local_168[0] = 0.0;
  local_170 = 0.0;
  local_d0 = *(float *)(param_1 + 0x19c) * 1.1 * 0.04;
  local_cc = *(float *)(param_1 + 0x1a0) * 0.04;
  uVar3 = FUN_100a1f260(param_1,&local_16c,local_168,&local_170,&local_d0);
  *(undefined8 *)(param_1 + 0x3d0) = uVar3;
  local_16c = (uint)local_16c._1_3_ << 8;
  local_168[0] = *(float *)(param_1 + 0x19c) * 7.1 * 0.04;
  local_170 = 0.0;
  local_d0 = *(float *)(param_1 + 0x19c) * 1.1 * 0.04;
  local_cc = *(float *)(param_1 + 0x1a0) * 0.04;
  uVar3 = FUN_100a1f260(param_1,&local_16c,local_168,&local_170,&local_d0);
  *(undefined8 *)(param_1 + 0x3d8) = uVar3;
  FUN_100ab16ee(&local_d0,"");
  FUN_100ab16ee(local_168,"");
  local_170 = *(float *)(param_1 + 0x19c) * 1.1 * 0.04;
  local_16c = 0;
  uVar3 = FUN_100956383(param_1,&local_d0,local_168,&local_170,&local_16c);
  *(undefined8 *)(param_1 + 0x3e0) = uVar3;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = 2.24208e-44;
  (**(code **)(**(long **)(param_1 + 0x3e0) + 0x110))(*(long **)(param_1 + 0x3e0),&local_d0);
  local_d0 = *(float *)(param_1 + 0x19c) * 6.0 * 0.04;
  local_cc = *(float *)(param_1 + 0x1a0) * 0.04;
  (**(code **)(**(long **)(param_1 + 0x3e0) + 0xf0))(*(long **)(param_1 + 0x3e0),&local_d0);
  plVar1 = *(long **)(param_1 + 0x3e0);
  pcVar2 = *(code **)(*plVar1 + 0x120);
  FUN_100ab16ee(&local_d0,"cb_ui_title_panel");
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar3 = FUN_1008d7db0(uVar3);
  (*pcVar2)(plVar1,4,uVar3);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = *(float *)(param_1 + 0x19c) * 0.472 * 0.04;
  local_cc = *(float *)(param_1 + 0x1a0) * 0.35 * 0.04;
  (**(code **)(**(long **)(param_1 + 0x3e0) + 0x108))(*(long **)(param_1 + 0x3e0),&local_d0);
  local_d0 = *(float *)(param_1 + 0x19c) * 5.528 * 0.04;
  local_cc = *(float *)(param_1 + 0x1a0) * 0.707 * 0.04;
  (**(code **)(**(long **)(param_1 + 0x3e0) + 0xf0))(*(long **)(param_1 + 0x3e0),&local_d0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

