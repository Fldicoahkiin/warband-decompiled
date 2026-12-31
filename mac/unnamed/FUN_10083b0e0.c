// FUN_10083b0e0  macOS 0x10083b0e0

void FUN_10083b0e0(undefined8 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  lVar2 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc4cb0;
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined2 *)(param_1 + 0x16) = 0x19;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0x1a;
  param_1[0x24] = 0;
  param_1[0x25] = 0x3f80000000000000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f80000000000000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x1b) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0xdc) = 0x7f7fffee;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0xf4) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x1f) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0xfc) = 0x7f7fffee;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  uVar1 = *(undefined4 *)((long)param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x26) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x134) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x27) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x13c) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)((long)param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  *(undefined4 *)((long)param_1 + 0x14c) = 0;
  *(undefined4 *)((long)param_1 + 0x13c) = uVar1;
  *(undefined4 *)(param_1 + 0x2a) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x154) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x2b) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x15c) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)((long)param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)((long)param_1 + 0x16c) = 0;
  if (*(long *)puVar3 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

