// Game::add_info_mesh(rglStrategic_entity*)  macOS 0x100919b1c

void * FUN_100919b1c(undefined8 param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar1 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar1);
  *(undefined4 *)((long)pvVar1 + 0x15c) = 2;
  FUN_100ab16ee(local_c0,"map_legend");
  uVar2 = FUN_100a5d506(&DAT_10384ba20,local_c0);
  *(undefined8 *)((long)pvVar1 + 0x150) = uVar2;
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  *(undefined4 *)((long)pvVar1 + 0x2b8) = 1;
  if (*(int *)((long)pvVar1 + 0x2c4) != 1) {
    *(undefined4 *)((long)pvVar1 + 0x2c4) = 1;
    *(undefined1 *)((long)pvVar1 + 0x3c9) = 0;
  }
  if (*(int *)((long)pvVar1 + 0x2e4) != 1) {
    *(undefined4 *)((long)pvVar1 + 0x2e4) = 1;
    *(undefined1 *)((long)pvVar1 + 0x3c9) = 0;
  }
  FUN_1009018aa(param_2,pvVar1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pvVar1;
}

