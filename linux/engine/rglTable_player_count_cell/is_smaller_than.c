// rglTable_player_count_cell::is_smaller_than(rglTable_cell*) const  Linux 0xece780

/* rglTable_player_count_cell::is_smaller_than(rglTable_cell*) const */

undefined4 __thiscall
rglTable_player_count_cell::is_smaller_than(rglTable_player_count_cell *this,rglTable_cell *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(this + 0x314) < *(int *)(param_1 + 0x314)) ||
     (uVar1 = 0, *(int *)(param_1 + 0x314) != *(int *)(this + 0x314))) {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(this + 0x318) >> 8),
                  *(int *)(this + 0x318) < *(int *)(param_1 + 0x318));
}

