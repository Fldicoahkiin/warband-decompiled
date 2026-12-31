// widget_create_longer_button(rglContainer_widget*, rglString const&, rglString const&, float, float, float)  macOS 0x100955fbc

long * FUN_100955fbc(long *param_1,undefined8 param_2,long param_3)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  float local_200;
  float local_1fc;
  undefined1 *local_1f8;
  int local_1ec;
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
  plVar4 = operator_new(0x328);
  FUN_1009299b8(plVar4);
  *(undefined4 *)((long)plVar4 + 0x314) = 0;
  *(undefined1 *)((long)plVar4 + 0x222) = 0;
  *(undefined1 *)(plVar4 + 99) = 0;
  *(undefined8 *)((long)plVar4 + 0x31c) = 0;
  *plVar4 = (long)&PTR_FUN_1012c3a80;
  *(undefined4 *)((long)plVar4 + 0x2e4) = 0xff007700;
  FUN_100ab16ee(&local_200,"_");
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  FUN_100ab1816(local_168,param_1 + 99);
  FUN_100ab192e(local_168,&local_200);
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_c8 = local_b8;
  FUN_100ab1816(local_d0,local_168);
  FUN_100ab192e(local_d0,param_2);
  FUN_100933e0a(plVar4,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  fVar1 = *(float *)(plVar4 + 0x5a);
  FUN_100ab16ee(&local_200,"longer_button");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar5 = FUN_1008d7db0(uVar5);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  FUN_1008dcd7a(fVar1 * 23.148148,uVar5);
  (**(code **)(*plVar4 + 0x130))(plVar4,4,uVar5);
  FUN_100ab16ee(&local_200,"longer_button_down");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar5 = FUN_1008d7db0(uVar5);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  FUN_1008dcd7a(fVar1 * 23.148148,uVar5);
  (**(code **)(*plVar4 + 0x130))(plVar4,3,uVar5);
  local_200 = *(float *)(plVar4 + 0x5a) * 16.166666;
  local_1fc = *(float *)(plVar4 + 0x5a) * 1.6666666;
  (**(code **)(*plVar4 + 0xf0))(plVar4);
  FUN_100ab16ee(&local_200);
  if (*(int *)(param_3 + 0x14) < local_1ec) {
LAB_10095629f:
    bVar3 = false;
  }
  else {
    bVar3 = true;
    if (0 < local_1ec) {
      lVar6 = 0;
      do {
        if (*(char *)(*(long *)(param_3 + 8) + lVar6) != local_1f8[lVar6]) goto LAB_10095629f;
        lVar6 = lVar6 + 1;
      } while (lVar6 < local_1ec);
    }
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  pcVar2 = *(code **)(*plVar4 + 0x198);
  if (bVar3) {
    param_3 = FUN_100919c3a(&DAT_1014652a0,param_3);
  }
  (*pcVar2)(plVar4,param_3);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar4);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}

