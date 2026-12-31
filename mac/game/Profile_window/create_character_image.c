// Profile_window::create_character_image()  macOS 0x10095ddf8

void FUN_10095ddf8(long param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  int local_338;
  int local_334;
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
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
  if (*(long *)(param_1 + 600) != 0) {
    local_d0[0] = CONCAT31(local_d0[0]._1_3_,1);
    (**(code **)(**(long **)(param_1 + 0x150) + 0x1f8))();
    *(undefined8 *)(param_1 + 600) = 0;
  }
  puVar3 = operator_new(800);
  FUN_1009299b8(puVar3);
  *(undefined4 *)((long)puVar3 + 0x314) = 0;
  *(undefined1 *)((long)puVar3 + 0x222) = 0;
  *(undefined1 *)(puVar3 + 99) = 0;
  *(undefined4 *)((long)puVar3 + 0x31c) = 0;
  *puVar3 = &PTR_FUN_1012c3c70;
  *(undefined8 **)(param_1 + 600) = puVar3;
  FUN_100ab16ee(local_298,"profile_character_shadow");
  FUN_100933e0a(puVar3,local_298);
  if (local_290 != local_280) {
    _free(local_290);
  }
  plVar1 = *(long **)(param_1 + 600);
  pcVar2 = *(code **)(*plVar1 + 0x120);
  FUN_100ab16ee(local_d0,"character_window_shadow");
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  uVar4 = FUN_1008d7db0(uVar4);
  (*pcVar2)(plVar1,0,uVar4);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 600));
  *(undefined1 *)(*(long *)(param_1 + 600) + 0x218) = 1;
  if (*(long *)(param_1 + 0x250) != 0) {
    local_d0[0] = CONCAT31(local_d0[0]._1_3_,1);
    (**(code **)(**(long **)(param_1 + 0x150) + 0x1f8))();
    *(undefined8 *)(param_1 + 0x250) = 0;
  }
  if (DAT_101846dd0 < 0) {
    *(undefined1 *)(*(long *)(param_1 + 600) + 0x218) = 0;
    goto LAB_10095e1c8;
  }
  local_334 = DAT_101846cb4;
  if (DAT_101846cb4 < 0) goto LAB_10095e1c8;
  plVar1 = *(long **)(param_1 + 0x150);
  FUN_100ab16ee(local_330,"character_image");
  local_338 = DAT_101846dd0 * 2 + *(int *)(DAT_101846dd8 + 0x98 + (long)DAT_101846dd0 * 0x118);
  plVar5 = operator_new(0x318);
  FUN_1009299b8(plVar5);
  FUN_100ab16ee(local_200,"_");
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  FUN_100ab1816(local_168,plVar1 + 99);
  FUN_100ab192e(local_168,local_200);
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  FUN_100ab1816(local_d0,local_168);
  FUN_100ab192e(local_d0,local_330);
  FUN_100933e0a(plVar5,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if ((*(float *)((long)plVar5 + 0x1b4) != 0.0) || (NAN(*(float *)((long)plVar5 + 0x1b4)))) {
LAB_10095e157:
    pcVar2 = *(code **)(*plVar5 + 0x120);
    uVar4 = FUN_10095e87c(&DAT_101846c70,&local_334,&local_338);
    (*pcVar2)(plVar5,0,uVar4);
  }
  else {
    if ((*(float *)(plVar5 + 0x37) != 0.0) || (NAN(*(float *)(plVar5 + 0x37)))) goto LAB_10095e157;
    pcVar2 = *(code **)(*plVar5 + 0x130);
    uVar4 = FUN_10095e87c(&DAT_101846c70,&local_334,&local_338);
    (*pcVar2)(plVar5,0,uVar4);
  }
  (**(code **)(*plVar1 + 0x1e8))(plVar1,plVar5);
  *(long **)(param_1 + 0x250) = plVar5;
  if (local_328 != local_318) {
    _free(local_328);
    plVar5 = *(long **)(param_1 + 0x250);
  }
  FUN_10095dc9c(plVar5,local_334);
LAB_10095e1c8:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

