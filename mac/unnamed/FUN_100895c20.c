// FUN_100895c20  macOS 0x100895c20

void FUN_100895c20(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined1 local_68 [88];
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100743f00(local_68,*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

