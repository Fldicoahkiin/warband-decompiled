// Starting_window::activate()  macOS 0x1009e1212

void FUN_1009e1212(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  void *pvVar9;
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  *(undefined8 *)(param_1 + 0x214) = 10;
  FUN_100ab16ee(&local_d0,"starting");
  lVar6 = FUN_100981a9f(&local_d0);
  plVar1 = (long *)(param_1 + 0x150);
  *(long *)(param_1 + 0x150) = lVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
    lVar6 = *plVar1;
  }
  uVar7 = FUN_1009ba683(0x3dcccccd,0x3d8f5c29,0x3f4ccccd,lVar6);
  *(undefined8 *)(param_1 + 0x160) = uVar7;
  cVar4 = FUN_100a07bc0();
  if (((cVar4 != '\0') && (lVar6 = *(long *)(*(long *)(param_1 + 0x160) + 800), lVar6 != 0)) &&
     ((*(byte *)(lVar6 + 0x15b) & 1) == 0)) {
    FUN_1009f02c4();
  }
  FUN_10092634c();
  plVar2 = (long *)*plVar1;
  FUN_100ab16ee(&local_d0,"");
  plVar8 = operator_new(0x318);
  FUN_1009299b8(plVar8);
  *(undefined8 *)((long)plVar8 + 0x1ac) = 0x3ccccccd00000000;
  plVar3 = (long *)plVar8[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar8 + 0x1a4) = 0x3ccccccd00000000;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar8);
  }
  (**(code **)(*plVar8 + 0xe8))(plVar8);
  local_168 = 0x3d23d70a3f800000;
  (**(code **)(*plVar8 + 0xf0))(plVar8);
  local_168 = 0x3ce560413ce56041;
  (**(code **)(*plVar8 + 0x100))(plVar8);
  (**(code **)(*plVar8 + 0x198))(plVar8,&local_d0);
  (**(code **)(*plVar2 + 0x1e8))(plVar2,plVar8);
  *(long **)(param_1 + 0x158) = plVar8;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar8 = *(long **)(param_1 + 0x158);
  }
  local_d0 = CONCAT44(local_d0._4_4_,0x10);
  (**(code **)(*plVar8 + 0x110))(plVar8,&local_d0);
  local_d0 = 0x3cf5c28f3cf5c28f;
  (**(code **)(**(long **)(param_1 + 0x158) + 0x100))(*(long **)(param_1 + 0x158),&local_d0);
  FUN_100ab16ee(&local_d0,"starting_window_progress_text_color");
  FUN_100981c04(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x158) + 0x180))();
  uVar7 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"game_logo");
  FUN_100ab16ee(&local_168,"warrider_logo");
  uVar7 = FUN_1009956b9(uVar7,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x168) = uVar7;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"load_menu_back_a");
  lVar6 = FUN_100a5d7f8(&DAT_10384ba20);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (lVar6 == 0) {
    FUN_100a66fbe(
                 "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
                 );
    pvVar9 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar9);
    uVar7 = FUN_1009d22ba(&DAT_10384ba20);
    *(undefined8 *)((long)pvVar9 + 0x150) = uVar7;
    local_d0 = 0;
    local_c8 = (undefined1 *)0x0;
    local_168 = 0x3f8000003f800000;
    FUN_1009bc036(pvVar9,&local_d0);
    local_d0 = CONCAT44(local_d0._4_4_,0xffff0000);
    (**(code **)(**(long **)(param_1 + 0x158) + 0x180))(*(long **)(param_1 + 0x158),&local_d0);
  }
  else {
    pvVar9 = (void *)FUN_1008d7db0(lVar6);
  }
  (**(code **)(*(long *)*plVar1 + 0x120))((long *)*plVar1,0,pvVar9);
  if (*(long *)(*plVar1 + 0x1c8) != 0) {
    local_d0 = 0;
    local_168 = 0x3f4020c53f800000;
    FUN_100ab69b8();
  }
  FUN_100ab186c(param_1 + 0x170,"");
  *(undefined4 *)(param_1 + 0x208) = 0;
  uVar5 = _SDL_GetTicks();
  *(undefined4 *)(param_1 + 0x40c) = uVar5;
  *(undefined8 *)(param_1 + 0x20c) = 0x100000000;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

