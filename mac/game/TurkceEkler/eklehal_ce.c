// TurkceEkler::eklehal_ce(rglString const&)  macOS 0x100a050d2

void FUN_100a050d2(undefined4 *param_1,undefined8 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_328 [8];
  undefined1 *local_320;
  undefined1 local_310 [128];
  undefined4 local_290 [2];
  undefined1 *local_288;
  undefined8 local_280;
  undefined1 local_278 [128];
  undefined1 local_1f8 [8];
  undefined1 *local_1f0;
  undefined1 local_1e0 [128];
  undefined1 local_160 [8];
  undefined1 *local_158;
  undefined1 local_148 [128];
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_c8);
  FUN_100a0415c(local_160,param_2);
  FUN_100a048f8(local_1f8,param_2);
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  cVar1 = FUN_100a042de(local_1f8);
  if (cVar1 == '\0') {
    cVar1 = FUN_100a04b92(param_2);
    if (cVar1 == '\0') {
      FUN_100ab16ee(local_290,"c");
    }
    else {
      FUN_100ab1754(local_290,&DAT_103839d68);
    }
    FUN_100ab1816(param_1,local_290);
    if (local_288 != local_278) {
      _free(local_288);
    }
    pcVar2 = "a";
  }
  else {
    cVar1 = FUN_100a04b92(param_2);
    if (cVar1 == '\0') {
      FUN_100ab16ee(local_290,"c");
    }
    else {
      FUN_100ab1754(local_290,&DAT_103839d68);
    }
    FUN_100ab1816(param_1,local_290);
    if (local_288 != local_278) {
      _free(local_288);
    }
    pcVar2 = "e";
  }
  FUN_100ab16ee(local_328,pcVar2);
  local_280 = 0x80;
  local_278[0] = 0;
  local_290[0] = 0;
  local_288 = local_278;
  FUN_100ab1816(local_290,param_1);
  FUN_100ab192e(local_290,local_328);
  FUN_100ab1816(param_1,local_290);
  if (local_288 != local_278) {
    _free(local_288);
  }
  if (local_320 != local_310) {
    _free(local_320);
  }
  if (local_1f0 != local_1e0) {
    _free(local_1f0);
  }
  if (local_158 != local_148) {
    _free(local_158);
  }
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

