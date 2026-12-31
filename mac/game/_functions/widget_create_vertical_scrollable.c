// widget_create_vertical_scrollable(rglContainer_widget*, rglString const&, float const&, float const&, float const&, float const&)  macOS 0x100985dbc

long * FUN_100985dbc(long *param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5,
                    float *param_6)

{
  float fVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  void *pvVar5;
  float fVar6;
  undefined4 local_504;
  undefined8 local_500;
  undefined1 local_4f8 [8];
  undefined1 *local_4f0;
  undefined1 local_4e0 [128];
  undefined1 local_460 [8];
  undefined1 *local_458;
  undefined1 local_448 [128];
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined4 local_298 [2];
  undefined1 *local_290;
  undefined8 local_288;
  undefined1 local_280 [128];
  undefined4 local_200 [2];
  undefined1 *local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar4 = operator_new(0x848);
  FUN_100ab16ee(local_168,"_vs");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = 0.0;
  local_500 = param_2;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,param_2);
  FUN_100ab192e(&local_d0,local_168);
  FUN_1009362e2(plVar4,&local_d0);
  *plVar4 = (long)&PTR_FUN_100dd1a50;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  fVar6 = *param_3;
  fVar1 = *param_4;
  if (((((fVar6 == -1.0) && (!NAN(fVar6))) && (fVar1 == -1.0)) &&
      ((!NAN(fVar1) && (*param_5 == 0.0)))) && (!NAN(*param_5))) {
    if ((*param_6 == 0.0) && (!NAN(*param_6))) {
      FUN_100ab16ee(&local_d0,"_");
      local_290 = local_280;
      local_288 = 0x80;
      local_280[0] = 0;
      local_298[0] = 0;
      FUN_100ab1816(local_298,param_1 + 99);
      FUN_100ab192e(local_298,&local_d0);
      local_1f0 = 0x80;
      local_1e8[0] = 0;
      local_200[0] = 0;
      local_1f8 = local_1e8;
      FUN_100ab1816(local_200,local_298);
      FUN_100ab192e(local_200,local_500);
      FUN_100933e0a(plVar4,local_200);
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      goto LAB_10098606b;
    }
  }
  *(ulong *)((long)plVar4 + 0x1ac) = CONCAT44(fVar1,fVar6);
  plVar2 = (long *)plVar4[0x5d];
  if (plVar2 == (long *)0x0) {
    *(ulong *)((long)plVar4 + 0x1a4) = CONCAT44(fVar1,fVar6);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar4);
  }
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  local_d0 = *param_5;
  local_cc = *param_6;
  (**(code **)(*plVar4 + 0xf0))(plVar4);
LAB_10098606b:
  pvVar5 = operator_new(0x6c0);
  FUN_1009383be(pvVar5);
  plVar4[0x104] = (long)pvVar5;
  local_504 = 0x3e96a162;
  FUN_100ab16ee(&local_d0,"slidebar_new_light");
  FUN_100ab16ee(local_168,"slidebar_new_mid");
  FUN_100ab16ee(local_330,"slidebar_new_dark");
  FUN_100ab16ee(local_3c8,"scrollbar_new_light");
  FUN_100ab16ee(local_460,"scrollbar_new_mid");
  FUN_100ab16ee(local_4f8,"scrollbar_new_dark");
  FUN_1009384de(pvVar5,&local_504,&local_d0,local_168,local_330,local_3c8,local_460,local_4f8);
  if (local_4f0 != local_4e0) {
    _free(local_4f0);
  }
  if (local_458 != local_448) {
    _free(local_458);
  }
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  if (local_328 != local_318) {
    _free(local_328);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar2 = (long *)plVar4[0x104];
  *(undefined4 *)(plVar2 + 0xd5) = 1;
  fVar6 = *(float *)((long)plVar4 + 0x1b4) + -0.025;
  *(float *)((long)plVar2 + 0x1ac) = fVar6;
  *(undefined4 *)(plVar2 + 0x36) = 0x3c23d70a;
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    *(float *)((long)plVar2 + 0x1a4) = fVar6;
    *(undefined4 *)(plVar2 + 0x35) = 0x3c23d70a;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  local_cc = *(float *)(plVar4 + 0x37) + -0.02;
  local_d0 = 0.025;
  (**(code **)(*(long *)plVar4[0x104] + 0xf0))((long *)plVar4[0x104],&local_d0);
  (**(code **)(*plVar4 + 0x1e8))(plVar4,plVar4[0x104]);
  pvVar5 = operator_new(0x3d0);
  FUN_100ab16ee(local_168,"_t_c");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = 0.0;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,local_500);
  FUN_100ab192e(&local_d0,local_168);
  FUN_100929938(pvVar5,&local_d0);
  plVar4[0x106] = (long)pvVar5;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar2 = (long *)plVar4[0x106];
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0;
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  local_d0 = *(float *)((long)plVar4 + 0x1b4) + -0.035;
  local_cc = 0.0;
  (**(code **)(*(long *)plVar4[0x106] + 0xf0))();
  (**(code **)(*plVar4 + 0x1e8))(plVar4,plVar4[0x106]);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar4);
  FUN_10093563c(plVar4);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}

