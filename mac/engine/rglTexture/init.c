// rglTexture::init(int, rglString const&)  macOS 0x100905c32

void FUN_100905c32(long param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined *local_f0;
  undefined1 local_e8;
  undefined4 local_e0 [2];
  undefined4 local_d8 [2];
  undefined1 *local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [128];
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_f0 = &DAT_103839858;
  local_e8 = 1;
  FUN_100a64712(&DAT_103839858,1);
  puVar1 = DAT_1038398b8;
  local_c8 = 0x80;
  local_c0[0] = 0;
  local_d8[0] = 0;
  local_e0[0] = 5;
  if (param_1 != 0) {
    local_38 = param_1;
  }
  local_d0 = local_c0;
  local_30 = param_2;
  if (DAT_1038398b8 < DAT_1038398c0) {
    *DAT_1038398b8 = 5;
    FUN_100ab1754(puVar1 + 2,(long)local_d8);
    puVar1[0x2c] = local_30;
    *(long *)(puVar1 + 0x2a) = local_38;
    *(undefined8 *)(puVar1 + 0x28) = local_40;
    DAT_1038398b8 = DAT_1038398b8 + 0x2e;
  }
  else {
    FUN_1008e0166(&DAT_1038398b0,local_e0);
  }
  if (local_d0 != local_c0) {
    _free(local_d0);
  }
  FUN_1008df9c8(&local_f0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

