// create_slider_hor(rglContainer_widget*, rglString const&)  macOS 0x100935211

long * FUN_100935211(long *param_1,long param_2)

{
  float fVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_168;
  float local_164;
  float local_160;
  undefined4 uStack_15c;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar2 = operator_new(0x328);
  FUN_1009299b8(plVar2);
  *plVar2 = (long)&PTR_FUN_1012c2e60;
  *(undefined8 *)((long)plVar2 + 0x314) = 0x3c03126f00000000;
  *(undefined4 *)((long)plVar2 + 0x304) = 0x3f800000;
  *(undefined8 *)((long)plVar2 + 0x31c) = 0;
  FUN_100ab1754(local_d0,param_2);
  FUN_100933e0a(plVar2,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  fVar1 = *(float *)((long)plVar2 + 0x1b4);
  local_168 = fVar1 * 0.25;
  local_164 = fVar1 * 0.03;
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  FUN_100ab16ee(&local_168,"slider_hor");
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_168);
  uVar3 = FUN_1008d7db0(uVar3);
  if ((undefined1 *)CONCAT44(uStack_15c,local_160) != local_150) {
    _free((undefined1 *)CONCAT44(uStack_15c,local_160));
  }
  FUN_100ab16ee(&local_168,"handle_hor");
  uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_168);
  uVar4 = FUN_1008d7db0(uVar4);
  if ((undefined1 *)CONCAT44(uStack_15c,local_160) != local_150) {
    _free((undefined1 *)CONCAT44(uStack_15c,local_160));
  }
  if ((fVar1 != 1.0) || (NAN(fVar1))) {
    local_168 = fVar1;
    local_164 = fVar1;
    local_160 = fVar1;
    FUN_100901314(0x3f800000,uVar3,&local_168,0);
    local_168 = fVar1;
    local_164 = fVar1;
    local_160 = fVar1;
    FUN_100901314(0x3f800000,uVar4,&local_168,0);
  }
  (**(code **)(*plVar2 + 0x130))(plVar2,0,uVar3);
  (**(code **)(*plVar2 + 0x130))(plVar2,4,uVar4);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar2;
}

