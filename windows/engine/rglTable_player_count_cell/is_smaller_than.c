// rglTable_player_count_cell::is_smaller_than(rglTable_cell*) const  Windows 0x585170

uint __thiscall FUN_00585170(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x2d0);
  if (((int)*(uint *)(param_1 + 0x2d0) < (int)uVar1) ||
     ((uVar1 == *(uint *)(param_1 + 0x2d0) &&
      (uVar1 = *(uint *)(param_2 + 0x2d4), *(int *)(param_1 + 0x2d4) < (int)uVar1)))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

