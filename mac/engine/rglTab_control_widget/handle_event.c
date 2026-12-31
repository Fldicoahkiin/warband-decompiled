// rglTab_control_widget::handle_event(rglWindow_event)  macOS 0x100a1c108

ulong FUN_100a1c108(long *param_1,int param_2)

{
  code *pcVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 *unaff_R15;
  bool bVar5;
  float fVar6;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  fVar2 = DAT_10383a184;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_2 - 1U < 2) {
    if (*(int *)((long)param_1 + 0x31c) == 1) {
      if (param_2 == 1) {
        unaff_R15 = local_d0;
        FUN_100ab16ee(unaff_R15,"tab_item_mouse_offset_y1");
        fVar6 = (float)FUN_100933d9a(&DAT_1017138e0,unaff_R15);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        if (fVar6 < fVar2) goto LAB_100a1c1bc;
      }
      else {
LAB_100a1c1bc:
        *(undefined4 *)((long)param_1 + 0x31c) = 2;
        pcVar1 = *(code **)(*param_1 + 0xf0);
        FUN_100ab16ee(local_d0,"tab_item_size_x");
        FUN_100933d9a(&DAT_1017138e0,local_d0);
        FUN_100ab16ee(local_168,"tab_item_size_y");
        FUN_100933d9a(&DAT_1017138e0,local_168);
        (*pcVar1)(param_1);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        iVar3 = (int)param_1[99];
        if (iVar3 == 0xd) {
          pcVar1 = *(code **)(*param_1 + 0x120);
          FUN_100ab16ee(local_d0,"ui_general_op_hl");
          uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
          uVar4 = FUN_1008d7db0(uVar4);
          (*pcVar1)(param_1,0,uVar4);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          iVar3 = (int)param_1[99];
        }
        if (iVar3 == 0xe) {
          pcVar1 = *(code **)(*param_1 + 0x120);
          FUN_100ab16ee(local_d0,"ui_video_op_hl");
          uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
          uVar4 = FUN_1008d7db0(uVar4);
          (*pcVar1)(param_1,0,uVar4);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          iVar3 = (int)param_1[99];
        }
        if (iVar3 == 0xf) {
          pcVar1 = *(code **)(*param_1 + 0x120);
          FUN_100ab16ee(local_d0,"ui_control_hl");
          uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
          uVar4 = FUN_1008d7db0(uVar4);
          (*pcVar1)(param_1,0,uVar4);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
        }
        pcVar1 = *(code **)(*param_1 + 0xf0);
        FUN_100ab16ee(local_d0,"tab_item_mouse_event_size_x");
        FUN_100933d9a(&DAT_1017138e0,local_d0);
        unaff_R15 = local_168;
        FUN_100ab16ee(unaff_R15,"tab_item_mouse_event_size_y");
        FUN_100933d9a(&DAT_1017138e0,unaff_R15);
        (*pcVar1)(param_1);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
      }
      bVar5 = param_2 == 1;
    }
    else {
      bVar5 = false;
    }
    unaff_R15 = (undefined1 *)CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
    if ((bVar5) || (param_2 == 2)) goto LAB_100a1c749;
  }
  else if ((param_2 != 4) && (param_2 != 1)) {
    unaff_R15 = (undefined1 *)0x0;
    goto LAB_100a1c749;
  }
  fVar2 = DAT_10383a184;
  unaff_R15 = (undefined1 *)CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
  if (*(int *)((long)param_1 + 0x31c) == 2) {
    if (param_2 == 1) {
      FUN_100ab16ee(local_d0,"tab_item_mouse_offset_y1");
      fVar6 = (float)FUN_100933d9a(&DAT_1017138e0,local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (fVar6 <= fVar2) goto LAB_100a1c749;
    }
    *(undefined4 *)((long)param_1 + 0x31c) = 1;
    pcVar1 = *(code **)(*param_1 + 0xf0);
    FUN_100ab16ee(local_d0,"tab_item_size_x");
    FUN_100933d9a(&DAT_1017138e0,local_d0);
    FUN_100ab16ee(local_168,"tab_item_size_y");
    FUN_100933d9a(&DAT_1017138e0,local_168);
    (*pcVar1)(param_1);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    iVar3 = (int)param_1[99];
    if (iVar3 == 0xd) {
      pcVar1 = *(code **)(*param_1 + 0x120);
      FUN_100ab16ee(local_d0,"ui_general_op_off");
      uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
      uVar4 = FUN_1008d7db0(uVar4);
      (*pcVar1)(param_1,0,uVar4);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      iVar3 = (int)param_1[99];
    }
    if (iVar3 == 0xe) {
      pcVar1 = *(code **)(*param_1 + 0x120);
      FUN_100ab16ee(local_d0,"ui_video_op_off");
      uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
      uVar4 = FUN_1008d7db0(uVar4);
      (*pcVar1)(param_1,0,uVar4);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      iVar3 = (int)param_1[99];
    }
    if (iVar3 == 0xf) {
      pcVar1 = *(code **)(*param_1 + 0x120);
      FUN_100ab16ee(local_d0,"ui_control_off");
      uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
      uVar4 = FUN_1008d7db0(uVar4);
      (*pcVar1)(param_1,0,uVar4);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    pcVar1 = *(code **)(*param_1 + 0xf0);
    FUN_100ab16ee(local_d0,"tab_item_mouse_event_size_x");
    FUN_100933d9a(&DAT_1017138e0,local_d0);
    FUN_100ab16ee(local_168,"tab_item_mouse_event_size_y");
    FUN_100933d9a(&DAT_1017138e0,local_168);
    (*pcVar1)(param_1);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
LAB_100a1c749:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (ulong)unaff_R15 & 0xffffffff;
}

