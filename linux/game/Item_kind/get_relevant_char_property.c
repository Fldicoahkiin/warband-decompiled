// Item_kind::get_relevant_char_property(int&, int&)  Linux 0xe85970

/* Item_kind::get_relevant_char_property(int&, int&) */

void __thiscall Item_kind::get_relevant_char_property(Item_kind *this,int *param_1,int *param_2)

{
  Item_kind IVar1;
  
  IVar1 = this[0xcb0];
  *param_1 = -1;
  *param_2 = -1;
  if ((2 < (byte)IVar1 - 2) && (IVar1 != (Item_kind)0x9)) {
    if (IVar1 == (Item_kind)0x1) {
      *param_2 = 0x18;
      return;
    }
    if (IVar1 == (Item_kind)0x8) {
      *param_2 = 0x21;
      return;
    }
    if (IVar1 == (Item_kind)0xa) {
      *param_2 = 0x22;
      return;
    }
    if ((byte)IVar1 == 7) {
      *param_2 = 0x1a;
      return;
    }
    if (3 < (byte)IVar1 - 0xc) {
      return;
    }
  }
  *param_1 = 0;
  return;
}

