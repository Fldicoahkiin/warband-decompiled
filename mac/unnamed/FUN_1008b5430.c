// FUN_1008b5430  macOS 0x1008b5430

undefined1 FUN_1008b5430(long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  code *pcVar2;
  undefined **local_28;
  undefined4 local_20;
  undefined1 local_1c;
  long local_18;
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_28 = &PTR_FUN_100dcd390;
  local_1c = 0;
  local_20 = *(undefined4 *)(param_3 + 0x10);
  pcVar2 = DAT_103b903d8;
  if (((ulong)DAT_103b903d8 & 1) != 0) {
    pcVar2 = *(code **)(DAT_103b903d8 + *(long *)(param_1 + DAT_103b903e0) + -1);
  }
  local_18 = param_3;
  (*pcVar2)((long *)(param_1 + DAT_103b903e0),param_2,0,&local_28);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_1c;
}

