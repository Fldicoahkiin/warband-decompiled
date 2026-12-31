// Inventory_window::build_equipment_menu(int)  macOS 0x1009d1370

undefined8 * FUN_1009d1370(void)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar3 = operator_new(0x318);
  FUN_1009299b8(puVar3);
  ppuVar4 = &PTR_FUN_100dd21c8;
  *puVar3 = &PTR_FUN_100dd21c8;
  *(undefined8 *)((long)puVar3 + 0x1b4) = 0x3db439583db43958;
  plVar1 = (long *)puVar3[0x5d];
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xe0))(plVar1,puVar3);
    ppuVar4 = (undefined **)*puVar3;
  }
  pcVar2 = (code *)ppuVar4[0x24];
  FUN_100ab16ee(local_c0,"inv_slot");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_c0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(puVar3,0,uVar5);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar3;
}

