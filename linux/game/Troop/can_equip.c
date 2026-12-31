// Troop::can_equip(Item const&) const  Linux 0xedf7a0

/* Troop::can_equip(Item const&) const */

undefined8 __thiscall Troop::can_equip(Troop *this,Item *param_1)

{
  Item IVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long in_FS_OFFSET;
  int local_28;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  Item_kind::get_relevant_char_property
            ((Item_kind *)((long)*(int *)param_1 * 0xd28 + item_kinds),&local_28,(int *)&local_24);
  if (local_28 < 0) {
    if ((int)local_24 < 0) {
      uVar6 = 0;
      goto LAB_00edf7e9;
    }
    uVar6 = *(uint *)(this + (long)((int)local_24 >> 3) * 4 + 0x2a0) >> (sbyte)((local_24 & 7) << 2)
            & 0xf;
    if ((int)*(uint *)(skills + (long)(int)local_24 * 0x1e0 + 0x1cc) < (int)uVar6) {
      uVar6 = *(uint *)(skills + (long)(int)local_24 * 0x1e0 + 0x1cc);
    }
    iVar2 = *(int *)param_1;
  }
  else {
    uVar6 = *(uint *)(this + (long)local_28 * 4 + 0x290);
LAB_00edf7e9:
    iVar2 = *(int *)param_1;
  }
  uVar4 = (ulong)iVar2;
  if (iVar2 < 0) {
    uVar5 = 0;
  }
  else {
    uVar4 = uVar4 * 0xd28 + item_kinds;
    uVar3 = *(uint *)(uVar4 + 0xcd4);
    uVar5 = 0;
    if (uVar3 != 0) {
      IVar1 = param_1[7];
      if (*(char *)(uVar4 + 0xcb0) == '\x01') {
        uVar5 = uVar3 - 1;
        if (IVar1 == (Item)0x21) goto LAB_00edf83b;
        if (IVar1 != (Item)0x20) {
          uVar4 = (ulong)(uVar3 + 2);
          uVar5 = uVar3;
          if (IVar1 == (Item)0x24) {
            uVar5 = uVar3 + 2;
          }
          goto LAB_00edf83b;
        }
      }
      else if (IVar1 != (Item)0x12) {
        uVar5 = uVar3 + 2;
        if (IVar1 != (Item)0x13) {
          uVar4 = (ulong)(uVar3 + 4);
          uVar5 = uVar3;
          if (IVar1 == (Item)0x11) {
            uVar5 = uVar3 + 4;
          }
        }
        goto LAB_00edf83b;
      }
      uVar5 = uVar3 + 1;
    }
  }
LAB_00edf83b:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CONCAT71((int7)(uVar4 >> 8),(int)uVar5 <= (int)uVar6);
}

