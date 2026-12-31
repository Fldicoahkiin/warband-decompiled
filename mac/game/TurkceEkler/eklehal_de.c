// TurkceEkler::eklehal_de(rglString const&)  macOS 0x100a04a4c

void FUN_100a04a4c(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 local_1e8 [8];
  undefined1 *local_1e0;
  undefined1 local_1d0 [128];
  undefined1 local_150 [8];
  undefined1 *local_148;
  undefined1 local_138 [128];
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a0415c(local_b8);
  FUN_100a048f8(local_150,param_2);
  FUN_100ab16ee(param_1,"");
  cVar1 = FUN_100a042de(local_b8);
  if (cVar1 != '\0') {
    FUN_100ab186c(param_1,"n");
  }
  cVar1 = FUN_100a042de(local_150);
  if (cVar1 == '\0') {
    cVar1 = FUN_100a04b92(param_2);
    pcVar2 = "ta";
    pcVar3 = "da";
  }
  else {
    cVar1 = FUN_100a04b92(param_2);
    pcVar2 = "te";
    pcVar3 = "de";
  }
  if (cVar1 != '\0') {
    pcVar3 = pcVar2;
  }
  FUN_100ab16ee(local_1e8,pcVar3);
  FUN_100ab192e(param_1,local_1e8);
  if (local_1e0 != local_1d0) {
    _free(local_1e0);
  }
  if (local_148 != local_138) {
    _free(local_148);
  }
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

