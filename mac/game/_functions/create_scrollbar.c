// create_scrollbar(rglContainer_widget*, rglString const&)  macOS 0x100934f77

void * FUN_100934f77(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined4 local_464;
  undefined1 local_460 [8];
  undefined1 *local_458;
  undefined1 local_448 [128];
  undefined1 local_3c8 [8];
  undefined1 *local_3c0;
  undefined1 local_3b0 [128];
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar1 = operator_new(0x6c0);
  FUN_1009383be(pvVar1);
  local_464 = 0x3e96a162;
  FUN_100ab16ee(local_d0,"slidebar_new_light");
  FUN_100ab16ee(local_168,"slidebar_new_mid");
  FUN_100ab16ee(local_200,"slidebar_new_dark");
  FUN_100ab16ee(local_298,"scrollbar_new_light");
  FUN_100ab16ee(local_330,"scrollbar_new_mid");
  FUN_100ab16ee(local_3c8,"scrollbar_new_dark");
  FUN_1009384de(pvVar1,&local_464,local_d0,local_168,local_200,local_298,local_330,local_3c8);
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  if (local_328 != local_318) {
    _free(local_328);
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined4 *)((long)pvVar1 + 0x6a8) = 1;
  FUN_100ab1754(local_460,param_2);
  FUN_100933e0a(pvVar1,local_460);
  if (local_458 != local_448) {
    _free(local_458);
  }
  (**(code **)(*param_1 + 0x1e8))(param_1,pvVar1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pvVar1;
}

