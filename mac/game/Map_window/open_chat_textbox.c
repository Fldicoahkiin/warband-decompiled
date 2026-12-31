// Map_window::open_chat_textbox()  macOS 0x1009fb306

void FUN_1009fb306(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_1 + 0x1c8) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(&local_d0,"");
    FUN_100ab16ee(local_168,"");
    uVar4 = FUN_1009566bf(uVar4,&local_d0,local_168);
    *(undefined8 *)(param_1 + 0x1c8) = uVar4;
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar3 = operator_new(0x318);
    FUN_1009299b8(plVar3);
    *(long **)(param_1 + 0x1d0) = plVar3;
    *(undefined8 *)((long)plVar3 + 0x1ac) = 0x3f07ae143e4ccccd;
    plVar1 = (long *)plVar3[0x5d];
    if (plVar1 == (long *)0x0) {
      *(undefined8 *)((long)plVar3 + 0x1a4) = 0x3f07ae143e4ccccd;
    }
    else {
      (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    local_d0 = 0x3ca3d70a3ca3d70a;
    (**(code **)(**(long **)(param_1 + 0x1d0) + 0x100))(*(long **)(param_1 + 0x1d0),&local_d0);
    local_d0._0_4_ = 0x200;
    (**(code **)(**(long **)(param_1 + 0x1d0) + 0x110))(*(long **)(param_1 + 0x1d0),&local_d0);
    local_d0 = CONCAT44(local_d0._4_4_,0xffffffff);
    (**(code **)(**(long **)(param_1 + 0x1d0) + 0x180))(*(long **)(param_1 + 0x1d0),&local_d0);
    (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
              (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x1d0));
  }
  plVar1 = *(long **)(param_1 + 0x1d0);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(&local_d0,"ui_command_line");
  uVar4 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
  (*pcVar2)(plVar1,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x1c8) + 0x1c0))();
  (**(code **)(**(long **)(param_1 + 0x1d0) + 0x1c0))();
  (**(code **)(**(long **)(param_1 + 0x1c8) + 0x170))();
  plVar1 = *(long **)(param_1 + 0x1c8);
  *(undefined1 *)((long)plVar1 + 0x329) = 0;
  (**(code **)(*plVar1 + 0x198))(plVar1,param_1 + 0x1d8);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

