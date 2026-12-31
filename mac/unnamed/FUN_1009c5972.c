// FUN_1009c5972  macOS 0x1009c5972

void FUN_1009c5972(undefined8 *param_1)

{
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_b8,"aa");
  FUN_100929938(param_1,local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  *param_1 = &PTR_FUN_1012c4328;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x7b] = 0;
  *(undefined1 *)((long)param_1 + 0x3cc) = 0;
  *(undefined8 *)((long)param_1 + 0x2fc) = 0;
  param_1[0x88] = 0x3ced91683e67ef9e;
  *(undefined4 *)(param_1 + 0x89) = 0x3c5d2f1b;
  *(undefined4 *)((long)param_1 + 0x44c) = 0x3c9374bc;
  *(undefined4 *)(param_1 + 0x8a) = 0x3c9374bc;
  *(undefined4 *)((long)param_1 + 0x454) = 0x3ca3d70a;
  *(undefined4 *)(param_1 + 0x8b) = 0x3c23d70a;
  *(undefined1 *)((long)param_1 + 0x45c) = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x83] = 0;
  param_1[0x82] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

