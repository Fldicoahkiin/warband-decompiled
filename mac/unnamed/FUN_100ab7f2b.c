// FUN_100ab7f2b  macOS 0x100ab7f2b

void FUN_100ab7f2b(undefined8 param_1)

{
  long *plVar1;
  undefined1 local_4c0 [8];
  undefined1 *local_4b8;
  undefined1 local_4a8 [128];
  undefined1 local_428 [1032];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008ee48e(local_428,0x400,"%s; LINE NO: %d:",param_1,DAT_103886dac);
  FUN_100ab16ee(local_4c0,local_428);
  FUN_100a1fcde(local_4c0,&DAT_100b50f90,0);
  if (local_4b8 != local_4a8) {
    _free(local_4b8);
  }
  plVar1 = (long *)FUN_1008e045c(&DAT_10145cd20,local_428);
  (**(code **)(*plVar1 + 0x20))(plVar1,"\n");
  DAT_103886db0 = 1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

