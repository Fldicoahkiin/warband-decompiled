// rglText_box_simple::set_text_box_width(float const&)  macOS 0x10095ab62

void FUN_10095ab62(long *param_1,float *param_2)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((long *)param_1[0x3a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x3a] + 8))();
    param_1[0x3a] = 0;
  }
  if ((long *)param_1[0x3b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x3b] + 8))();
    param_1[0x3b] = 0;
  }
  if ((long *)param_1[0x39] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x39] + 8))();
    param_1[0x39] = 0;
  }
  if ((long *)param_1[0x41] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x41] + 8))();
    param_1[0x41] = 0;
  }
  fVar1 = *(float *)(param_1 + 0x5a);
  local_d0 = fVar1 * 0.15;
  local_cc = fVar1 * 0.45;
  (**(code **)(*param_1 + 0x108))(param_1,&local_d0);
  local_d0 = *(float *)(param_1 + 0x5a) * -0.3 + *param_2;
  local_cc = fVar1 * 1.3;
  (**(code **)(*param_1 + 0xf0))(param_1,&local_d0);
  pcVar2 = *(code **)(*param_1 + 0x128);
  FUN_100ab16ee(&local_d0,"text_box_border_l");
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar3 = FUN_1008d7db0(uVar3);
  (*pcVar2)(param_1,1,uVar3);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar2 = *(code **)(*param_1 + 0x128);
  FUN_100ab16ee(&local_d0,"text_box_border_r");
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar3 = FUN_1008d7db0(uVar3);
  (*pcVar2)(param_1,2,uVar3);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar2 = *(code **)(*param_1 + 0x138);
  FUN_100ab16ee(&local_d0,"text_box_border_m");
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar3 = FUN_1008d7db0(uVar3);
  (*pcVar2)(param_1,0,uVar3);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar2 = *(code **)(*param_1 + 0x128);
  FUN_100ab16ee(&local_d0,"text_box_cursor");
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar3 = FUN_1008d7db0(uVar3);
  (*pcVar2)(param_1,8,uVar3);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

