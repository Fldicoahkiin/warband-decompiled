// rglTable_bool_cell::is_smaller_than(rglTable_cell*) const  macOS 0x10095589a

undefined8 FUN_10095589a(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0x314) != '\0') || (uVar1 = 1, *(char *)(param_2 + 0x314) == '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}

