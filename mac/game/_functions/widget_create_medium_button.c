// widget_create_medium_button(rglContainer_widget*, rglString const&, rglString const&, float, float, float)  macOS 0x100955acd

long * FUN_100955acd(float param_1,float param_2,float param_3,long *param_4,undefined8 param_5,
                    long param_6)

{
  float fVar1;
  long *plVar2;
  code *pcVar3;
  bool bVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  long lVar8;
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
  plVar5 = operator_new(0x328);
  FUN_1009299b8(plVar5);
  *(undefined4 *)((long)plVar5 + 0x314) = 0;
  *(undefined1 *)((long)plVar5 + 0x222) = 0;
  *(undefined1 *)(plVar5 + 99) = 0;
  *(undefined8 *)((long)plVar5 + 0x31c) = 0;
  ppuVar6 = &PTR_FUN_1012c3a80;
  *plVar5 = (long)&PTR_FUN_1012c3a80;
  *(undefined4 *)((long)plVar5 + 0x2e4) = 0xff007700;
  if ((((param_1 != -1.0) || (NAN(param_1))) || (param_2 != -1.0)) ||
     (((NAN(param_2) || (param_3 != 0.0)) || (NAN(param_3))))) {
    *(float *)((long)plVar5 + 0x1ac) = param_1;
    *(float *)(plVar5 + 0x36) = param_2;
    plVar2 = (long *)plVar5[0x5d];
    if (plVar2 == (long *)0x0) {
      *(float *)((long)plVar5 + 0x1a4) = param_1;
      *(float *)(plVar5 + 0x35) = param_2;
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,plVar5);
      ppuVar6 = (undefined **)*plVar5;
    }
    (*(code *)ppuVar6[0x1d])(plVar5);
    local_200 = 2.24208e-44;
    (**(code **)(*plVar5 + 0x110))(plVar5,&local_200);
    local_200 = param_3;
    local_1fc = param_3;
    (**(code **)(*plVar5 + 0x100))(plVar5,&local_200);
  }
  else {
    FUN_100ab16ee(&local_200,"_");
    local_160 = local_150;
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    FUN_100ab1816(local_168,param_4 + 99);
    FUN_100ab192e(local_168,&local_200);
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0[0] = 0;
    local_c8 = local_b8;
    FUN_100ab1816(local_d0,local_168);
    FUN_100ab192e(local_d0,param_5);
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
  }
  fVar1 = *(float *)(plVar5 + 0x5a);
  FUN_100ab16ee(&local_200,"medium_button");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar7 = FUN_1008d7db0(uVar7);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  FUN_1008dcd7a(fVar1 * 23.148148,uVar7);
  (**(code **)(*plVar5 + 0x130))(plVar5,4,uVar7);
  FUN_100ab16ee(&local_200,"medium_button_down");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar7 = FUN_1008d7db0(uVar7);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  FUN_1008dcd7a(fVar1 * 23.148148,uVar7);
  (**(code **)(*plVar5 + 0x130))(plVar5,3,uVar7);
  local_200 = *(float *)(plVar5 + 0x5a) * 6.1666665;
  local_1fc = *(float *)(plVar5 + 0x5a) * 1.6666666;
  (**(code **)(*plVar5 + 0xf0))(plVar5);
  FUN_100ab16ee(&local_200);
  if (*(int *)(param_6 + 0x14) < local_1ec) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
    if (0 < local_1ec) {
      lVar8 = 0;
      do {
        if (*(char *)(*(long *)(param_6 + 8) + lVar8) != local_1f8[lVar8]) {
          bVar4 = false;
          break;
        }
        lVar8 = lVar8 + 1;
        bVar4 = true;
      } while (lVar8 < local_1ec);
    }
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  pcVar3 = *(code **)(*plVar5 + 0x198);
  if (bVar4) {
    param_6 = FUN_100919c3a(&DAT_1014652a0,param_6);
  }
  (*pcVar3)(plVar5,param_6);
  (**(code **)(*param_4 + 0x1e8))(param_4,plVar5);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar5;
}

