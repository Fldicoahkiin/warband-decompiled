// Item::get_meta_mesh() const  Linux 0x1005780

/* Item::get_meta_mesh() const */

undefined8 __thiscall Item::get_meta_mesh(Item *this)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)this;
  if ((iVar1 < 0) || (num_item_kinds <= iVar1)) {
    return 0;
  }
  uVar2 = Item_kind::get_meta_mesh_for_modifier
                    ((Item_kind *)((long)iVar1 * 0xd28 + item_kinds),(uint)(byte)this[7]);
  return uVar2;
}

