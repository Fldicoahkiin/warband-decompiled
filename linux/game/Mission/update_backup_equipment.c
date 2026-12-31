// Mission::update_backup_equipment(Item const&, Item const&)  Linux 0x10d6310

/* Mission::update_backup_equipment(Item const&, Item const&) */

void __thiscall Mission::update_backup_equipment(Mission *this,Item *param_1,Item *param_2)

{
  byte bVar1;
  int iVar2;
  Mission *pMVar3;
  int iVar4;
  uint uVar5;
  
  if (((byte)this[0xd77e] & 1) == 0) {
    return;
  }
  pMVar3 = this + 0x3d8;
  iVar2 = *(int *)param_1;
  iVar4 = 0;
  do {
    if ((*(int *)pMVar3 == iVar2) && ((iVar2 < 0 || (param_1[7] == *(Item *)(pMVar3 + 7))))) {
      bVar1 = *(byte *)((long)iVar2 * 0xd28 + item_kinds + 0xcb0);
      if (((bVar1 - 10 & 0xfffffff7) != 0) && (1 < bVar1 - 5)) {
        pMVar3 = this + (long)iVar4 * 8 + 0x3d8;
LAB_010d63a7:
        uVar5 = 0;
        *(undefined4 *)(this + (long)iVar4 * 8 + 0x3d8) = *(undefined4 *)param_2;
        if (-1 < *(int *)param_2) {
          uVar5 = (uint)(byte)param_2[7];
        }
        Item::set_modifier((Item *)pMVar3,uVar5);
        bVar1 = *(byte *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcb0);
        if (((bVar1 - 10 & 0xfffffff7) == 0) || (bVar1 - 5 < 2)) {
          *(Item *)(this + (long)iVar4 * 8 + 0x3dc) = param_2[4];
          return;
        }
        return;
      }
      if (*(Item *)(pMVar3 + 4) == param_1[4]) goto LAB_010d63a7;
    }
    iVar4 = iVar4 + 1;
    pMVar3 = pMVar3 + 8;
  } while (iVar4 != 10);
  pMVar3 = this + 0xd8;
  iVar4 = 0;
  do {
    if ((*(int *)pMVar3 == iVar2) && ((iVar2 < 0 || (*(Item *)(pMVar3 + 7) == param_1[7])))) {
      bVar1 = *(byte *)((long)iVar2 * 0xd28 + item_kinds + 0xcb0);
      if (((bVar1 - 10 & 0xfffffff7) != 0) && (1 < bVar1 - 5)) {
        pMVar3 = this + (long)iVar4 * 8 + 0xd8;
LAB_010d6474:
        uVar5 = 0;
        *(undefined4 *)(this + (long)iVar4 * 8 + 0xd8) = *(undefined4 *)param_2;
        if (-1 < *(int *)param_2) {
          uVar5 = (uint)(byte)param_2[7];
        }
        Item::set_modifier((Item *)pMVar3,uVar5);
        bVar1 = *(byte *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcb0);
        if (((bVar1 - 10 & 0xfffffff7) == 0) || (bVar1 - 5 < 2)) {
          *(Item *)(this + (long)iVar4 * 8 + 0xdc) = param_2[4];
          return;
        }
        return;
      }
      if (*(Item *)(pMVar3 + 4) == param_1[4]) goto LAB_010d6474;
    }
    iVar4 = iVar4 + 1;
    pMVar3 = pMVar3 + 8;
    if (iVar4 == 0x60) {
      return;
    }
  } while( true );
}

