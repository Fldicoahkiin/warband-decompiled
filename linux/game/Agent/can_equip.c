// Agent::can_equip(Item const&) const  Linux 0x10849b0

/* Agent::can_equip(Item const&) const */

undefined8 __thiscall Agent::can_equip(Agent *this,Item *param_1)

{
  Item IVar1;
  Item_kind IVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  Agent *pAVar8;
  Item_kind *this_00;
  long in_FS_OFFSET;
  int local_38;
  uint local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Item_kind *)((long)*(int *)param_1 * 0xd28 + item_kinds);
  if (((byte)this_00[0xcb4] & 0x20) == 0) {
    lVar4 = (long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
    Item_kind::get_relevant_char_property(this_00,&local_38,(int *)&local_34);
    if (local_38 < 0) {
      if (-1 < (int)local_34) {
        uVar7 = *(uint *)(lVar4 + 0x2a0 + (long)((int)local_34 >> 3) * 4) >>
                (sbyte)((local_34 & 7) << 2) & 0xf;
        if ((int)*(uint *)(skills + (long)(int)local_34 * 0x1e0 + 0x1cc) < (int)uVar7) {
          uVar7 = *(uint *)(skills + (long)(int)local_34 * 0x1e0 + 0x1cc);
        }
        goto LAB_01084a51;
      }
      iVar6 = *(int *)param_1;
      if (-1 < iVar6) {
        uVar7 = 0;
        goto LAB_01084a5d;
      }
    }
    else {
      uVar7 = *(uint *)(lVar4 + 0x290 + (long)local_38 * 4);
LAB_01084a51:
      iVar6 = *(int *)param_1;
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      else {
LAB_01084a5d:
        lVar4 = (long)iVar6 * 0xd28 + item_kinds;
        iVar3 = *(int *)(lVar4 + 0xcd4);
        iVar6 = 0;
        if (iVar3 != 0) {
          IVar1 = param_1[7];
          if (*(char *)(lVar4 + 0xcb0) == '\x01') {
            iVar6 = iVar3 + -1;
            if (IVar1 != (Item)0x21) {
              if (IVar1 == (Item)0x20) goto LAB_01084bf8;
              iVar6 = iVar3;
              if (IVar1 == (Item)0x24) {
                iVar6 = iVar3 + 2;
              }
            }
          }
          else if (IVar1 == (Item)0x12) {
LAB_01084bf8:
            iVar6 = iVar3 + 1;
          }
          else {
            iVar6 = iVar3 + 2;
            if (IVar1 != (Item)0x13) {
              iVar6 = iVar3;
              if (IVar1 == (Item)0x11) {
                iVar6 = iVar3 + 4;
              }
            }
          }
        }
      }
      if ((int)uVar7 < iVar6) goto LAB_010849e4;
    }
    IVar2 = this_00[0xcb0];
    if ((1 < (byte)IVar2 - 5) && (uVar5 = 1, IVar2 != (Item_kind)0x12)) goto LAB_010849e6;
    pAVar8 = this + 0x9a4;
    do {
      lVar4 = (long)*(int *)pAVar8;
      if (-1 < *(int *)pAVar8) {
        if (IVar2 == (Item_kind)0x5) {
          if (*(char *)(item_kinds + 0xcb0 + lVar4 * 0xd28) == '\b') goto LAB_01084b91;
        }
        else if (IVar2 == (Item_kind)0x6) {
          if (*(char *)(item_kinds + 0xcb0 + lVar4 * 0xd28) == '\t') goto LAB_01084b91;
        }
        else if ((IVar2 == (Item_kind)0x12) &&
                (*(byte *)(item_kinds + 0xcb0 + lVar4 * 0xd28) - 0x10 < 2)) {
LAB_01084b91:
          uVar5 = 1;
          goto LAB_010849e6;
        }
      }
      pAVar8 = pAVar8 + 8;
    } while (this + 0x9c4 != pAVar8);
  }
LAB_010849e4:
  uVar5 = 0;
LAB_010849e6:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

