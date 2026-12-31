// Inventory_window::get_item_type_string(char*, int)  macOS 0x1009d08c8

void FUN_1009d08c8(undefined1 *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  lVar3 = DAT_1028261e8;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = 0;
  uVar1 = *(ulong *)(lVar3 + 0xcb0 + (long)param_2 * 0xd28);
  if ((char)uVar1 == '\x03') {
    if ((uVar1 & 0x200000) == 0) {
      FUN_100ab16ee(local_c0,"ui_two_handed_one_handed");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_c0);
      lVar3 = lVar2 + 8;
      if (*(long *)(lVar2 + 8) != 0) {
        lVar3 = *(long *)(lVar2 + 8);
      }
      FUN_1008ee48e(param_1,0x200,lVar3);
    }
    else {
      FUN_100ab16ee(local_c0,"ui_two_handed");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_c0);
      lVar3 = lVar2 + 8;
      if (*(long *)(lVar2 + 8) != 0) {
        lVar3 = *(long *)(lVar2 + 8);
      }
      FUN_1008ee48e(param_1,0x200,lVar3);
    }
  }
  else if ((char)uVar1 == '\x04') {
    if ((uVar1 & 0x200000) == 0) {
      FUN_100ab16ee(local_c0,"ui_polearm");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_c0);
      lVar3 = lVar2 + 8;
      if (*(long *)(lVar2 + 8) != 0) {
        lVar3 = *(long *)(lVar2 + 8);
      }
      FUN_1008ee48e(param_1,0x200,lVar3);
    }
    else {
      FUN_100ab16ee(local_c0,"ui_polearm_no_shield");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_c0);
      lVar3 = lVar2 + 8;
      if (*(long *)(lVar2 + 8) != 0) {
        lVar3 = *(long *)(lVar2 + 8);
      }
      FUN_1008ee48e(param_1,0x200,lVar3);
    }
  }
  else {
    FUN_100ab16ee(local_c0,"ui_one_handed");
    lVar2 = FUN_100919c3a(&DAT_1014652a0,local_c0);
    lVar3 = lVar2 + 8;
    if (*(long *)(lVar2 + 8) != 0) {
      lVar3 = *(long *)(lVar2 + 8);
    }
    FUN_1008ee48e(param_1,0x200,lVar3);
  }
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

