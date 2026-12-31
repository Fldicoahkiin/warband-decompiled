// TurkceEkler::ekle_sahis2_cogul(rglString const&)  macOS 0x100a058d6

void FUN_100a058d6(undefined4 *param_1)

{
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
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a04726(local_d0);
  FUN_100ab16ee(local_330,"s");
  local_290 = local_280;
  local_288 = 0x80;
  local_280[0] = 0;
  local_298[0] = 0;
  FUN_100ab1816(local_298,local_330);
  FUN_100ab192e(local_298,local_d0);
  FUN_100ab16ee(local_3c8,"n");
  local_1f8 = local_1e8;
  local_1f0 = 0x80;
  local_1e8[0] = 0;
  local_200[0] = 0;
  FUN_100ab1816(local_200,local_298);
  FUN_100ab192e(local_200,local_3c8);
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  FUN_100ab1816(local_168,local_200);
  FUN_100ab192e(local_168,local_d0);
  FUN_100ab16ee(local_460,"z");
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_100ab1816(param_1,local_168);
  FUN_100ab192e(param_1,local_460);
  if (local_458 != local_448) {
    _free(local_458);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_328 != local_318) {
    _free(local_328);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

