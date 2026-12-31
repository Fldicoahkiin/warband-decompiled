// Multiplayer_client_window::set_table_size_and_position()  macOS 0x100950d2a

void FUN_100950d2a(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined4 local_200;
  float local_1fc;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = (**(code **)(**(long **)(param_1 + 800) + 0x90))();
  fVar7 = 0.0;
  fVar8 = 0.0;
  if (iVar4 == 1) {
    FUN_100ab16ee(local_d0,"multiplayer_client_filter_area_height");
    fVar7 = (float)FUN_100933d9a(&DAT_1017138e0,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(local_d0,"multiplayer_client_filter_area_height2");
    fVar8 = (float)FUN_100933d9a(&DAT_1017138e0,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    fVar7 = 0.0 - fVar7;
    fVar8 = 0.0 - fVar8;
  }
  plVar1 = *(long **)(param_1 + 0x1b0);
  pcVar2 = *(code **)(*plVar1 + 0xf0);
  FUN_100ab16ee(local_d0,"multiplayer_client_servers_list_size_x");
  uVar9 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  FUN_100ab16ee(local_168,"multiplayer_client_servers_list_size_y");
  local_1fc = (float)FUN_100933d9a(&DAT_1017138e0,local_168);
  local_1fc = local_1fc + fVar7;
  local_200 = uVar9;
  (*pcVar2)(plVar1);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar1 = *(long **)(param_1 + 0x1b0);
  FUN_100ab16ee(local_d0,"multiplayer_client_servers_list_position_x");
  uVar9 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  FUN_100ab16ee(local_168,"multiplayer_client_servers_list_position_y");
  fVar10 = (float)FUN_100933d9a(&DAT_1017138e0,local_168);
  uVar5 = CONCAT44(fVar10 + fVar8,uVar9);
  *(undefined8 *)((long)plVar1 + 0x1ac) = uVar5;
  plVar3 = (long *)plVar1[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = uVar5;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(float *)(*(long *)(param_1 + 0x1b0) + 0x1820) = -fVar8;
  FUN_100ab16ee(local_d0,"table_sort_icon_position_y_displacement_offset");
  fVar10 = (float)FUN_100933d9a(&DAT_1017138e0,local_d0);
  lVar6 = *(long *)(param_1 + 0x1b0);
  *(float *)(lVar6 + 0x1820) = fVar10 + *(float *)(lVar6 + 0x1820);
  if (local_c8 != local_b8) {
    _free(local_c8);
    lVar6 = *(long *)(param_1 + 0x1b0);
  }
  FUN_100a1e418(lVar6,0xffffffff);
  plVar1 = *(long **)(param_1 + 0x1a8);
  FUN_100ab16ee(local_d0,"multiplayer_client_info_text_position_x");
  uVar9 = FUN_100933d9a(&DAT_1017138e0,local_d0);
  FUN_100ab16ee(local_168,"multiplayer_client_servers_list_position_y");
  fVar10 = (float)FUN_100933d9a(&DAT_1017138e0,local_168);
  FUN_100ab16ee(&local_200,"multiplayer_client_servers_list_size_y");
  fVar11 = (float)FUN_100933d9a(&DAT_1017138e0,&local_200);
  fVar7 = fVar7 + fVar8 + fVar10 + fVar11;
  *(undefined4 *)((long)plVar1 + 0x1ac) = uVar9;
  *(float *)(plVar1 + 0x36) = fVar7;
  plVar3 = (long *)plVar1[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined4 *)((long)plVar1 + 0x1a4) = uVar9;
    *(float *)(plVar1 + 0x35) = fVar7;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

