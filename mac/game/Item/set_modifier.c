// Item::set_modifier(int)  macOS 0x1008db468

void FUN_1008db468(int *param_1,uint param_2)

{
  if (param_2 < 0x2b) {
    *(char *)((long)param_1 + 7) = (char)param_2;
    if (((long)*param_1 < 0) ||
       ((*(byte *)(DAT_1028261e8 + 0xcb4 + (long)*param_1 * 0xd28) & 4) == 0)) {
      FUN_1008db4a0(param_1,0);
      return;
    }
  }
  return;
}

