// Item::assign_item_kind(int)  macOS 0x1008db690

void FUN_1008db690(int *param_1,int param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  if ((param_2 < 0) || ((*(byte *)(DAT_1028261e8 + 0xcb4 + (long)param_2 * 0xd28) & 4) == 0)) {
    FUN_1008db4a0(param_1,0);
    return;
  }
  return;
}

