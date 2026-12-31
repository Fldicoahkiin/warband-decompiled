// Troop::can_put_item_into_equipment_slot(Item const&, int const&) const  Linux 0xedf8f0

/* Troop::can_put_item_into_equipment_slot(Item const&, int const&) const */

uint __thiscall Troop::can_put_item_into_equipment_slot(Troop *this,Item *param_1,int *param_2)

{
  Item_kind IVar1;
  uint uVar2;
  int iVar3;
  Item_kind *this_00;
  long in_FS_OFFSET;
  int local_38;
  uint local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Item_kind *)((long)*(int *)param_1 * 0xd28 + item_kinds);
  IVar1 = this_00[0xcb0];
  if (((byte)this[0x268] & 0x10) == 0) {
LAB_00edf938:
    uVar2 = *param_2;
    if (uVar2 < 4) {
      if ((((byte)IVar1 - 5 < 3) || (IVar1 == (Item_kind)0x12)) ||
         (((byte)this_00[0xcb0] < 0x12 &&
          ((0x3071cUL >> ((ulong)(byte)this_00[0xcb0] & 0x3f) & 1) != 0)))) {
        uVar2 = 1;
        goto LAB_00edf969;
      }
    }
    else {
      if (uVar2 == 4) {
        uVar2 = (uint)(IVar1 == (Item_kind)0xc);
        goto LAB_00edf969;
      }
      if (uVar2 == 5) {
        uVar2 = (uint)(IVar1 == (Item_kind)0xd);
        goto LAB_00edf969;
      }
      if (uVar2 == 6) {
        uVar2 = (uint)(IVar1 == (Item_kind)0xe);
        goto LAB_00edf969;
      }
      if (uVar2 == 7) {
        uVar2 = (uint)(IVar1 == (Item_kind)0xf);
        goto LAB_00edf969;
      }
      if (uVar2 == 8) {
        uVar2 = (uint)(IVar1 == (Item_kind)0x1);
        goto LAB_00edf969;
      }
      if (uVar2 == 9) {
        uVar2 = (uint)(IVar1 == (Item_kind)0x1);
        if (IVar1 == (Item_kind)0xb) {
          uVar2 = (uint)(*(ulong *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcb0) >> 0x13) & 1
          ;
        }
        goto LAB_00edf969;
      }
    }
  }
  else {
    Item_kind::get_relevant_char_property(this_00,&local_38,(int *)&local_34);
    if (local_38 < 0) {
      if ((int)local_34 < 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(this + (long)((int)local_34 >> 3) * 4 + 0x2a0) >>
                (sbyte)((local_34 & 7) << 2) & 0xf;
        if ((int)*(uint *)(skills + (long)(int)local_34 * 0x1e0 + 0x1cc) < (int)uVar2) {
          uVar2 = *(uint *)(skills + (long)(int)local_34 * 0x1e0 + 0x1cc);
        }
      }
    }
    else {
      uVar2 = *(uint *)(this + (long)local_38 * 4 + 0x290);
    }
    iVar3 = Item::get_difficulty(param_1);
    if (iVar3 <= (int)uVar2) goto LAB_00edf938;
  }
  uVar2 = 0;
LAB_00edf969:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

