// TurkceEkler::ekle_sahis3_cogul(rglString const&)  macOS 0x100a05aec

void FUN_100a05aec(undefined4 *param_1,undefined8 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_628 [8];
  undefined1 *local_620;
  undefined1 local_610 [128];
  undefined1 local_590 [8];
  undefined1 *local_588;
  undefined1 local_578 [128];
  undefined4 local_4f8 [2];
  undefined1 *local_4f0;
  undefined8 local_4e8;
  undefined1 local_4e0 [128];
  undefined4 local_460 [2];
  undefined1 *local_458;
  undefined8 local_450;
  undefined1 local_448 [128];
  undefined4 local_3c8 [2];
  undefined1 *local_3c0;
  undefined8 local_3b8;
  undefined1 local_3b0 [128];
  undefined4 local_330 [2];
  undefined1 *local_328;
  undefined8 local_320;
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
  FUN_100a04726(local_d0);
  cVar1 = FUN_100a04b92(param_2);
  pcVar2 = "d";
  if (cVar1 != '\0') {
    pcVar2 = "t";
  }
  FUN_100ab16ee(local_168,pcVar2);
  FUN_100a048f8(local_298,param_2);
  cVar1 = FUN_100a042de(local_298);
  pcVar2 = "a";
  if (cVar1 != '\0') {
    pcVar2 = "e";
  }
  FUN_100ab16ee(local_200,pcVar2);
  if (local_290 != local_280) {
    _free(local_290);
  }
  local_4f0 = local_4e0;
  local_4e8 = 0x80;
  local_4e0[0] = 0;
  local_4f8[0] = 0;
  FUN_100ab1816(local_4f8,local_168);
  FUN_100ab192e(local_4f8,local_d0);
  FUN_100ab16ee(local_298,"r");
  local_458 = local_448;
  local_450 = 0x80;
  local_448[0] = 0;
  local_460[0] = 0;
  FUN_100ab1816(local_460,local_4f8);
  FUN_100ab192e(local_460,local_298);
  FUN_100ab16ee(local_590,"l");
  local_3c0 = local_3b0;
  local_3b8 = 0x80;
  local_3b0[0] = 0;
  local_3c8[0] = 0;
  FUN_100ab1816(local_3c8,local_460);
  FUN_100ab192e(local_3c8,local_590);
  local_320 = 0x80;
  local_318[0] = 0;
  local_330[0] = 0;
  local_328 = local_318;
  FUN_100ab1816(local_330,local_3c8);
  FUN_100ab192e(local_330,local_200);
  FUN_100ab16ee(local_628,"r");
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_100ab1816(param_1,local_330);
  FUN_100ab192e(param_1,local_628);
  if (local_620 != local_610) {
    _free(local_620);
  }
  if (local_328 != local_318) {
    _free(local_328);
  }
  if (local_3c0 != local_3b0) {
    _free(local_3c0);
  }
  if (local_588 != local_578) {
    _free(local_588);
  }
  if (local_458 != local_448) {
    _free(local_458);
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
  if (local_4f0 != local_4e0) {
    _free(local_4f0);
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
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

