// create_tab_item(rglContainer_widget*, rglString const&, bool, float, float, float, int)  macOS 0x100a1ccda

void FUN_100a1ccda(long *param_1,long param_2,int param_3)

{
  float fVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 *puVar5;
  void *pvVar6;
  bool bVar7;
  long *plVar8;
  undefined8 uVar9;
  logic_error *this;
  void *pvVar10;
  size_t sVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  long lVar16;
  void *pvVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  void *local_d0;
  undefined1 *local_c8;
  int local_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(int *)((long)param_1 + 0x3f4) = param_3;
  iVar2 = (int)param_1[0x7e];
  fVar1 = *(float *)(param_1 + 0x7f);
  lVar16 = param_1[0x7c];
  lVar13 = param_1[0x7b];
  plVar8 = operator_new(800);
  FUN_1009299b8(plVar8);
  *plVar8 = (long)&PTR_FUN_100dd3600;
  *(int *)(plVar8 + 99) = param_3;
  *(uint *)((long)plVar8 + 0x31c) = (uint)(iVar2 != param_3);
  FUN_100ab16ee(&local_d0,"tab_item_size_x");
  uVar18 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"tab_item_size_y");
  uVar19 = FUN_100933d9a(&DAT_1017138e0,local_168);
  *(undefined4 *)((long)plVar8 + 0x1b4) = uVar18;
  *(undefined4 *)(plVar8 + 0x37) = uVar19;
  plVar3 = (long *)plVar8[0x5d];
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  uVar12 = (ulong)(uint)(fVar1 * (float)(ulong)(lVar16 - lVar13 >> 3));
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(ulong *)((long)plVar8 + 0x1ac) = uVar12;
  plVar3 = (long *)plVar8[0x5d];
  if (plVar3 == (long *)0x0) {
    *(ulong *)((long)plVar8 + 0x1a4) = uVar12;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar8);
  }
  (**(code **)(*plVar8 + 0xe8))(plVar8);
  local_d0 = (void *)CONCAT44(local_d0._4_4_,0x10);
  (**(code **)(*plVar8 + 0x110))(plVar8,&local_d0);
  local_d0 = (void *)0x3ccccccd3ccccccd;
  (**(code **)(*plVar8 + 0x100))(plVar8,&local_d0);
  if (param_3 == 0xf) {
    pcVar4 = *(code **)(*plVar8 + 0x120);
    pcVar15 = "ui_control_off";
    if (iVar2 == 0xf) {
      pcVar15 = "ui_control_on";
    }
    FUN_100ab16ee(&local_d0,pcVar15);
    uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar9 = FUN_1008d7db0(uVar9);
    (*pcVar4)(plVar8,0,uVar9);
LAB_100a1cffd:
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  else {
    if (param_3 == 0xe) {
      pcVar4 = *(code **)(*plVar8 + 0x120);
      pcVar15 = "ui_video_op_off";
      if (iVar2 == 0xe) {
        pcVar15 = "ui_video_op_on";
      }
      FUN_100ab16ee(&local_d0,pcVar15);
      uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
      uVar9 = FUN_1008d7db0(uVar9);
      (*pcVar4)(plVar8,0,uVar9);
      goto LAB_100a1cffd;
    }
    if (param_3 == 0xd) {
      pcVar4 = *(code **)(*plVar8 + 0x120);
      pcVar15 = "ui_general_op_off";
      if (iVar2 == 0xd) {
        pcVar15 = "ui_general_op_on";
      }
      FUN_100ab16ee(&local_d0,pcVar15);
      uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
      uVar9 = FUN_1008d7db0(uVar9);
      (*pcVar4)(plVar8,0,uVar9);
      goto LAB_100a1cffd;
    }
  }
  pcVar4 = *(code **)(*plVar8 + 0xf0);
  FUN_100ab16ee(&local_d0,"tab_text_size_x");
  FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"tab_text_size_y");
  FUN_100933d9a(&DAT_1017138e0,local_168);
  (*pcVar4)(plVar8);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar4 = *(code **)(*plVar8 + 0x108);
  FUN_100ab16ee(&local_d0,"tab_item_text_pos_x");
  FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"tab_item_text_pos_y");
  FUN_100933d9a(&DAT_1017138e0,local_168);
  (*pcVar4)(plVar8);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar4 = *(code **)(*plVar8 + 0xf0);
  FUN_100ab16ee(&local_d0,"tab_item_mouse_event_size_x");
  FUN_100933d9a(&DAT_1017138e0,&local_d0);
  FUN_100ab16ee(local_168,"tab_item_mouse_event_size_y");
  FUN_100933d9a(&DAT_1017138e0,local_168);
  (*pcVar4)(plVar8);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0);
  if (*(int *)(param_2 + 0x14) < local_bc) {
LAB_100a1d265:
    bVar7 = false;
  }
  else {
    bVar7 = true;
    if (0 < local_bc) {
      lVar16 = 0;
      do {
        if (*(char *)(*(long *)(param_2 + 8) + lVar16) != local_c8[lVar16]) goto LAB_100a1d265;
        lVar16 = lVar16 + 1;
      } while (lVar16 < local_bc);
    }
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  pcVar4 = *(code **)(*plVar8 + 0x198);
  if (bVar7) {
    param_2 = FUN_100919c3a(&DAT_1014652a0,param_2);
  }
  (*pcVar4)(plVar8,param_2);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar8);
  puVar5 = (undefined8 *)param_1[0x7c];
  if (puVar5 < (undefined8 *)param_1[0x7d]) {
    *puVar5 = plVar8;
    param_1[0x7c] = param_1[0x7c] + 8;
    goto LAB_100a1d433;
  }
  lVar16 = (long)puVar5 - param_1[0x7b] >> 3;
  uVar12 = lVar16 + 1;
  if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar13 = param_1[0x7d] - param_1[0x7b];
  if ((ulong)(lVar13 >> 3) < 0xfffffffffffffff) {
    uVar14 = lVar13 >> 2;
    if (uVar14 < uVar12) {
      uVar14 = uVar12;
    }
    local_d0 = (void *)0x0;
    if (uVar14 != 0) {
      if (0x1fffffffffffffff < uVar14) {
        this = (logic_error *)___cxa_allocate_exception(0x10);
        std::logic_error::logic_error
                  (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
      }
      goto LAB_100a1d393;
    }
    uVar14 = 0;
    pvVar10 = (void *)0x0;
  }
  else {
    uVar14 = 0x1fffffffffffffff;
LAB_100a1d393:
    local_d0 = (void *)0x0;
    pvVar10 = operator_new(uVar14 * 8);
  }
  puVar5 = (undefined8 *)((long)pvVar10 + lVar16 * 8);
  local_d0 = (void *)((long)pvVar10 + uVar14 * 8);
  *puVar5 = plVar8;
  pvVar6 = (void *)param_1[0x7b];
  sVar11 = param_1[0x7c] - (long)pvVar6;
  pvVar17 = (void *)((long)puVar5 - sVar11);
  if (0 < (long)sVar11) {
    _memcpy(pvVar17,pvVar6,sVar11);
  }
  param_1[0x7b] = (long)pvVar17;
  param_1[0x7c] = (long)pvVar10 + lVar16 * 8 + 8;
  pvVar10 = (void *)param_1[0x7d];
  param_1[0x7d] = (long)local_d0;
  local_d0 = pvVar10;
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
LAB_100a1d433:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

