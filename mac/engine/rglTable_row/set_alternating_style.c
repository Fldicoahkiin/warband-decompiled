// rglTable_row::set_alternating_style(bool const&)  macOS 0x100a1eb98

void FUN_100a1eb98(long *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 local_c0;
  float local_bc;
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(char *)(param_1 + 0x7a) = *param_2;
  if (*param_2 == '\0') {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
    if (param_1[0x3e] == 0) {
      FUN_100ab16ee(&local_c0,"white_plane");
      uVar2 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_c0);
      uVar2 = FUN_1008d7db0(uVar2);
      if (local_b8 != local_a8) {
        _free(local_b8);
      }
      FUN_1009b95d2(uVar2,0x22000000);
      local_bc = *(float *)((long)param_1 + 0x2d4) * -0.3;
      local_c0 = 0;
      FUN_100ab69b8(uVar2);
      (**(code **)(*param_1 + 0x130))(param_1,5,uVar2);
      cVar1 = *param_2;
    }
  }
  *(char *)((long)param_1 + 0x21d) = cVar1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

