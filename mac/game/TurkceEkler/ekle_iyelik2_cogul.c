// TurkceEkler::ekle_iyelik2_cogul(rglString const&)  macOS 0x100a055f8

void FUN_100a055f8(undefined4 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 local_460 [8];
  undefined1 *local_458;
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
  undefined4 local_200 [2];
  undefined1 *local_1f8;
  undefined8 local_1f0;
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
  FUN_100a0415c(local_168,param_2);
  cVar1 = FUN_100a042de(local_168);
  if (cVar1 == '\0') {
    cVar1 = FUN_100a0443e(local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (cVar1 != '\0') goto LAB_100a05691;
    FUN_100ab16ee(local_168,"n");
    local_3c0 = local_3b0;
    local_3b8 = 0x80;
    local_3b0[0] = 0;
    local_3c8[0] = 0;
    FUN_100ab1816(local_3c8,local_d0);
    FUN_100ab192e(local_3c8,local_168);
    local_320 = 0x80;
    local_318[0] = 0;
    local_330[0] = 0;
    local_328 = local_318;
    FUN_100ab1816(local_330,local_3c8);
    FUN_100ab192e(local_330,local_d0);
    FUN_100ab16ee(local_460,"z");
    *(undefined4 **)(param_1 + 2) = param_1 + 6;
    *(undefined8 *)(param_1 + 4) = 0x80;
    *(undefined1 *)(param_1 + 6) = 0;
    *param_1 = 0;
    FUN_100ab1816(param_1,local_330);
    FUN_100ab192e(param_1,local_460);
    if (local_458 != local_448) {
      _free(local_458);
    }
    if (local_328 != local_318) {
      _free(local_328);
    }
    if (local_3c0 != local_3b0) {
      _free(local_3c0);
    }
    local_290 = local_160;
    if (local_160 == local_150) goto LAB_100a05766;
  }
  else {
    if (local_160 != local_150) {
      _free(local_160);
    }
LAB_100a05691:
    FUN_100ab16ee(local_298,"n");
    local_1f0 = 0x80;
    local_1e8[0] = 0;
    local_200[0] = 0;
    local_1f8 = local_1e8;
    FUN_100ab1816(local_200,local_298);
    FUN_100ab192e(local_200,local_d0);
    FUN_100ab16ee(local_168,"z");
    *(undefined4 **)(param_1 + 2) = param_1 + 6;
    *(undefined8 *)(param_1 + 4) = 0x80;
    *(undefined1 *)(param_1 + 6) = 0;
    *param_1 = 0;
    FUN_100ab1816(param_1,local_200);
    FUN_100ab192e(param_1,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if (local_290 == local_280) goto LAB_100a05766;
  }
  _free(local_290);
LAB_100a05766:
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

