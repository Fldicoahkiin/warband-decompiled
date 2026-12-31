// Inventory_window::create_character_image(rglImage_button_widget*&, rglWidget_base*&, rglString const&, rglString const&, int, int)  macOS 0x1009cbd32

void FUN_1009cbd32(long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  int local_168 [2];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*param_3 == 0) {
    puVar2 = operator_new(800);
    FUN_1009299b8(puVar2);
    *(undefined4 *)((long)puVar2 + 0x314) = 0;
    *(undefined1 *)((long)puVar2 + 0x222) = 0;
    *(undefined1 *)(puVar2 + 99) = 0;
    *(undefined4 *)((long)puVar2 + 0x31c) = 0;
    *puVar2 = &PTR_FUN_1012c3c70;
    *param_3 = (long)puVar2;
    FUN_100ab1754(local_d0,param_5);
    FUN_100933e0a(puVar2,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar4 = (long *)*param_3;
    pcVar1 = *(code **)(*plVar4 + 0x120);
    FUN_100ab16ee(local_168,"character_window_shadow");
    uVar3 = FUN_100a5d7b0(&DAT_10384ba20,local_168);
    uVar3 = FUN_1008d7db0(uVar3);
    (*pcVar1)(plVar4,0,uVar3);
    if (local_160 != local_150) {
      _free(local_160);
    }
    (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))(*(long **)(param_1 + 0xdc8),*param_3);
  }
  local_168[0] = DAT_101846ca8;
  if (-1 < DAT_101846ca8) {
    plVar4 = (long *)*param_2;
    if (plVar4 == (long *)0x0) {
      puVar2 = operator_new(800);
      FUN_1009299b8(puVar2);
      *(undefined4 *)((long)puVar2 + 0x314) = 0;
      *(undefined1 *)((long)puVar2 + 0x222) = 0;
      *(undefined1 *)(puVar2 + 99) = 0;
      *(undefined4 *)((long)puVar2 + 0x31c) = 0;
      *puVar2 = &PTR_FUN_1012c3c70;
      *param_2 = (long)puVar2;
      FUN_100ab1754(local_200,param_4);
      FUN_100933e0a(puVar2,local_200);
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      (**(code **)(**(long **)(param_1 + 0xdc8) + 0x1e8))(*(long **)(param_1 + 0xdc8),*param_2);
      plVar4 = (long *)*param_2;
    }
    (**(code **)(*plVar4 + 0x130))(plVar4,0,0);
    plVar4 = (long *)*param_2;
    pcVar1 = *(code **)(*plVar4 + 0x130);
    uVar3 = FUN_10095e87c(&DAT_101846c70,local_168);
    (*pcVar1)(plVar4,0,uVar3);
    FUN_1009cb810(*param_2,local_168[0]);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

