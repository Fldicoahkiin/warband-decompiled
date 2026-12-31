// TurkceEkler::kaynastirma(rglString const&, rglString const&)  macOS 0x100a0400c

void FUN_100a0400c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_160 [8];
  undefined1 *local_158;
  undefined1 local_148 [128];
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  cVar1 = FUN_100ab18ca(param_3,"");
  if (cVar1 == '\0') {
LAB_100a04127:
    pcVar2 = "";
  }
  else {
    FUN_100a0415c(local_c8,param_2);
    cVar1 = FUN_100a042de(local_c8);
    if (cVar1 == '\0') {
      cVar1 = FUN_100a0443e(local_c8);
      if (cVar1 == '\0') {
        if (local_c0 != local_b0) {
          _free(local_c0);
        }
        goto LAB_100a04127;
      }
    }
    FUN_100a045a8(local_160,param_3);
    cVar1 = FUN_100a042de(local_160);
    if (cVar1 == '\0') {
      cVar1 = FUN_100a0443e(local_160);
      if (local_158 != local_148) {
        _free(local_158);
      }
      if (local_c0 != local_b0) {
        _free(local_c0);
      }
      if (cVar1 == '\0') goto LAB_100a04127;
    }
    else {
      if (local_158 != local_148) {
        _free(local_158);
      }
      if (local_c0 != local_b0) {
        _free(local_c0);
      }
    }
    pcVar2 = "y";
  }
  FUN_100ab16ee(param_1,pcVar2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

