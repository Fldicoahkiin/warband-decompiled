// TurkceEkler::ekle_ait(rglString const&)  macOS 0x100a04d40

void FUN_100a04d40(undefined4 *param_1,undefined8 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined1 local_290 [8];
  undefined1 *local_288;
  undefined1 local_278 [128];
  undefined4 local_1f8 [2];
  undefined1 *local_1f0;
  undefined8 local_1e8;
  undefined1 local_1e0 [128];
  undefined1 local_160 [8];
  undefined1 *local_158;
  undefined1 local_148 [128];
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a0415c(local_c8);
  FUN_100a048f8(local_160,param_2);
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  cVar1 = FUN_100a042de(local_160);
  if (cVar1 == '\0') {
    cVar1 = FUN_100a04f68(local_160);
    if (cVar1 != '\0') {
      puVar3 = &DAT_103839e98;
      goto LAB_100a04ddf;
    }
    pcVar2 = "u";
LAB_100a04df4:
    FUN_100ab16ee(local_1f8,pcVar2);
  }
  else {
    cVar1 = FUN_100a04f68(local_160);
    if (cVar1 != '\0') {
      pcVar2 = "i";
      goto LAB_100a04df4;
    }
    puVar3 = &DAT_10383a060;
LAB_100a04ddf:
    FUN_100ab1754(local_1f8,(long)puVar3);
  }
  FUN_100ab1816(param_1,local_1f8);
  if (local_1f0 != local_1e0) {
    _free(local_1f0);
  }
  FUN_100ab16ee(local_290,"n");
  local_1e8 = 0x80;
  local_1e0[0] = 0;
  local_1f8[0] = 0;
  local_1f0 = local_1e0;
  FUN_100ab1816(local_1f8,param_1);
  FUN_100ab192e(local_1f8,local_290);
  FUN_100ab1816(param_1,local_1f8);
  if (local_1f0 != local_1e0) {
    _free(local_1f0);
  }
  if (local_288 != local_278) {
    _free(local_288);
  }
  cVar1 = FUN_100a042de(local_c8);
  if (cVar1 == '\0') {
    cVar1 = FUN_100a0443e(local_c8);
    if (cVar1 == '\0') goto LAB_100a04ef8;
  }
  FUN_100ab16ee(local_1f8,"n");
  FUN_100ab192e(local_1f8,param_1);
  FUN_100ab1816(param_1,local_1f8);
  if (local_1f0 != local_1e0) {
    _free(local_1f0);
  }
LAB_100a04ef8:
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

