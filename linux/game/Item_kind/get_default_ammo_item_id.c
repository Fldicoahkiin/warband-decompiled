// Item_kind::get_default_ammo_item_id() const  Linux 0xe85b00

/* Item_kind::get_default_ammo_item_id() const */

int __thiscall Item_kind::get_default_ammo_item_id(Item_kind *this)

{
  Item_kind IVar1;
  int iVar2;
  ulong *puVar3;
  uint uVar4;
  
  IVar1 = this[0xcb0];
  uVar4 = 6;
  if ((IVar1 != (Item_kind)0x9) && (uVar4 = 5, IVar1 != (Item_kind)0x8)) {
    uVar4 = (-(uint)((byte)IVar1 - 0x10 < 2) & 0x13) - 1;
  }
  if (num_item_kinds < 1) {
    return -1;
  }
  puVar3 = (ulong *)(item_kinds + 0xcb0);
  iVar2 = 0;
  while ((uVar4 != ((uint)*puVar3 & 0xff) || ((*puVar3 & 0x8000) == 0))) {
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x1a5;
    if (num_item_kinds == iVar2) {
      return -1;
    }
  }
  return iVar2;
}

