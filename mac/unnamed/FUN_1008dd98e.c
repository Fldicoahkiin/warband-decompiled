// FUN_1008dd98e  macOS 0x1008dd98e

undefined8 FUN_1008dd98e(long *param_1)

{
  undefined4 *puVar1;
  undefined *local_f8;
  undefined1 local_f0;
  undefined4 local_e8 [2];
  undefined4 local_e0 [2];
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [128];
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100906ccc(1);
  (**(code **)(*param_1 + 0x18))(param_1);
  local_f8 = &DAT_103839858;
  local_f0 = 1;
  FUN_100a64712(&DAT_103839858,1);
  puVar1 = DAT_1038398b8;
  local_d0 = 0x80;
  local_c8[0] = 0;
  local_e0[0] = 0;
  local_e8[0] = 2;
  local_38 = 0;
  local_d8 = local_c8;
  if (DAT_1038398b8 < DAT_1038398c0) {
    *DAT_1038398b8 = 2;
    FUN_100ab1754(puVar1 + 2,(long)local_e0);
    puVar1[0x2c] = local_38;
    *(undefined8 *)(puVar1 + 0x2a) = local_40;
    *(undefined8 *)(puVar1 + 0x28) = local_48;
    DAT_1038398b8 = DAT_1038398b8 + 0x2e;
  }
  else {
    FUN_1008e0166(&DAT_1038398b0,local_e8);
  }
  if (local_d8 != local_c8) {
    _free(local_d8);
  }
  FUN_1008df9c8(&local_f8);
  FUN_1008df6bc();
  (**(code **)(*param_1 + 0x80))(param_1,0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

