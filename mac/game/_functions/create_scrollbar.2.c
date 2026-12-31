// create_scrollbar(rglContainer_widget*, float, float, float, float)  macOS 0x100969c91

long * FUN_100969c91(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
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
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_3d8 = param_4;
  local_3d4 = param_3;
  local_3d0 = param_2;
  local_3cc = param_1;
  plVar2 = operator_new(0x6c0);
  FUN_1009383be(plVar2);
  local_3dc = 0x3e96a162;
  FUN_100ab16ee(&local_d0,"slidebar_new_light");
  FUN_100ab16ee(local_168,"slidebar_new_mid");
  FUN_100ab16ee(local_200,"slidebar_new_dark");
  FUN_100ab16ee(local_298,"scrollbar_new_light");
  FUN_100ab16ee(local_330,"scrollbar_new_mid");
  FUN_100ab16ee(local_3c8,"scrollbar_new_dark");
  FUN_1009384de(plVar2,&local_3dc,&local_d0,local_168,local_200,local_298,local_330,local_3c8);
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
  *(undefined4 *)(plVar2 + 0xd5) = 1;
  *(undefined4 *)((long)plVar2 + 0x1ac) = local_3cc;
  *(undefined4 *)(plVar2 + 0x36) = local_3d0;
  plVar1 = (long *)plVar2[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined4 *)((long)plVar2 + 0x1a4) = local_3cc;
    *(undefined4 *)(plVar2 + 0x35) = local_3d0;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  local_d0 = local_3d4;
  local_cc = local_3d8;
  (**(code **)(*plVar2 + 0xf0))(plVar2);
  (**(code **)(*param_5 + 0x1e8))(param_5,plVar2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar2;
}

