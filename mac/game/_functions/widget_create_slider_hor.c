// widget_create_slider_hor(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  macOS 0x10098d81c

long * FUN_10098d81c(long *param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  float fVar7;
  float local_200;
  float local_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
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
  ppuVar5 = &PTR_FUN_1012c2e60;
  *plVar4 = (long)&PTR_FUN_1012c2e60;
  *(undefined8 *)((long)plVar4 + 0x314) = 0x3c03126f00000000;
  *(undefined4 *)((long)plVar4 + 0x304) = 0x3f800000;
  *(undefined8 *)((long)plVar4 + 0x31c) = 0;
  fVar7 = *param_3;
  fVar1 = *param_4;
  if ((((fVar7 == -1.0) && (!NAN(fVar7))) && (fVar1 == -1.0)) && (!NAN(fVar1))) {
    if ((*param_5 == 0.0) && (!NAN(*param_5))) {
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
      if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
        _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
      }
      goto LAB_10098da2e;
    }
  }
  *(float *)((long)plVar4 + 0x1ac) = fVar7;
  *(float *)(plVar4 + 0x36) = fVar1;
  plVar2 = (long *)plVar4[0x5d];
  if (plVar2 == (long *)0x0) {
    *(float *)((long)plVar4 + 0x1a4) = fVar7;
    *(float *)(plVar4 + 0x35) = fVar1;
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar4);
    ppuVar5 = (undefined **)*plVar4;
  }
  (*(code *)ppuVar5[0x1d])(plVar4);
  local_200 = *param_5;
  local_1fc = local_200;
  (**(code **)(*plVar4 + 0x100))(plVar4);
LAB_10098da2e:
  fVar7 = *(float *)((long)plVar4 + 0x2d4) / 0.02;
  local_1fc = fVar7 * 0.0115;
  local_200 = 0.0;
  (**(code **)(*plVar4 + 0x108))(plVar4);
  pcVar3 = *(code **)(*plVar4 + 0x130);
  FUN_100ab16ee(&local_200,"slider_hor");
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar6 = FUN_1008d7db0(uVar6);
  (*pcVar3)(plVar4,0,uVar6);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  local_200 = fVar7 * 0.89;
  local_1f8 = 0x3f800000;
  local_1fc = fVar7;
  FUN_100901314(plVar4[0x39],&local_200,0);
  pcVar3 = *(code **)(*plVar4 + 0x130);
  FUN_100ab16ee(&local_200,"handle_hor");
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_200);
  uVar6 = FUN_1008d7db0(uVar6);
  (*pcVar3)(plVar4,4,uVar6);
  if ((undefined1 *)CONCAT44(uStack_1f4,local_1f8) != local_1e8) {
    _free((undefined1 *)CONCAT44(uStack_1f4,local_1f8));
  }
  local_200 = fVar7 * 0.95;
  local_1f8 = 0x3f800000;
  local_1fc = fVar7;
  FUN_100901314(plVar4[0x3d],&local_200,0);
  (**(code **)(*plVar4 + 0x48))(plVar4);
  local_200 = fVar7 * 0.22;
  local_1fc = (float)plVar4[0x37];
  (**(code **)(*plVar4 + 0xf0))(plVar4,&local_200);
  *(ulong *)((long)plVar4 + 0x19c) = CONCAT44(fVar7,fVar7);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar4);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}

