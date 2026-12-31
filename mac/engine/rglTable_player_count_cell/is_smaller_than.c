// rglTable_player_count_cell::is_smaller_than(rglTable_cell*) const  macOS 0x10095552a

undefined8 FUN_10095552a(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_2 + 0x314) <= *(int *)(param_1 + 0x314)) &&
     ((*(int *)(param_2 + 0x314) != *(int *)(param_1 + 0x314) ||
      (*(int *)(param_2 + 0x318) <= *(int *)(param_1 + 0x318))))) {
    uVar1 = 0;
  }
  return uVar1;
}

