// Inventory_window::refresh_menus()  Linux 0xf96530

/* Inventory_window::refresh_menus() */

void __thiscall Inventory_window::refresh_menus(Inventory_window *this)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  Inventory_window *pIVar8;
  Inventory_window *pIVar9;
  int local_3c;
  
  lVar4 = cur_game;
  if (*(int *)(this + 0xdc0) < 1) {
LAB_00f9668a:
    if (0 < *(int *)(this + 0xdc4)) {
      iVar6 = *(int *)(lVar4 + 0x74c);
      pIVar8 = this + 0xe70;
      iVar7 = 0;
      pIVar9 = this;
      while( true ) {
        lVar5 = 0;
        do {
          if (*(rglInventory_slot_widget **)(pIVar9 + lVar5 * 8 + 0xdd0) !=
              (rglInventory_slot_widget *)0x0) {
            refresh_slot(this,*(rglInventory_slot_widget **)(pIVar9 + lVar5 * 8 + 0xdd0),
                         (Item *)((long)iVar6 * 0x1070 + *(long *)(lVar4 + 0x141a8) + 0x1008 +
                                 (long)(int)lVar5 * 8),(int)lVar5,(int *)pIVar8,iVar7,true);
            lVar4 = cur_game;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != 10);
        iVar7 = iVar7 + 1;
        if (*(int *)(this + 0xdc4) <= iVar7) break;
        iVar6 = *(int *)(lVar4 + 0x74c);
        if (iVar7 != 0) {
          iVar6 = *(int *)(this + 0x18);
        }
        pIVar9 = pIVar9 + 0x50;
        pIVar8 = pIVar8 + 0x28;
      }
    }
    update_armor_info(this,(rglWidget_base **)(this + 0xf18),*(int *)(lVar4 + 0x74c));
    if (*(int *)(this + 0xdc4) == 2) {
      update_armor_info(this,(rglWidget_base **)(this + 0xf38),*(int *)(this + 0x18));
      return;
    }
    return;
  }
  iVar6 = 0;
  pIVar8 = this + 0x7c0;
  lVar5 = (long)*(int *)(cur_game + 0x74c) * 0x1070;
  pIVar9 = this;
  if (*(int *)(cur_game + 0x74c) == *(int *)(cur_game + 0x750)) goto LAB_00f96656;
  do {
    lVar3 = lVar5 + *(long *)(lVar4 + 0x141a8);
    if ((*(byte *)(lVar3 + 0x268) & 0x10) == 0) {
      local_3c = 0x5a;
    }
    else {
      uVar2 = *(ushort *)(lVar3 + 0x2a6) & 0xf;
      if ((int)skills._6220_4_ < (int)uVar2) {
        uVar2 = skills._6220_4_;
      }
      if (uVar2 < 0xb) {
        local_3c = *(int *)(&DAT_0142d100 + (ulong)uVar2 * 4);
        if (local_3c < 1) goto LAB_00f96618;
      }
      else {
        local_3c = 0x60;
      }
    }
    while( true ) {
      lVar3 = 0;
      do {
        lVar1 = lVar3 * 8;
        iVar7 = (int)lVar3;
        lVar3 = lVar3 + 1;
        refresh_slot(this,*(rglInventory_slot_widget **)(pIVar9 + lVar1 + 0x1c0),
                     (Item *)(lVar5 + *(long *)(lVar4 + 0x141a8) + 0x2f0 + (long)iVar7 * 8),iVar7,
                     (int *)pIVar8,iVar6,false);
        lVar4 = cur_game;
      } while ((int)lVar3 < local_3c);
LAB_00f96618:
      iVar6 = iVar6 + 1;
      if (*(int *)(this + 0xdc0) <= iVar6) goto LAB_00f9668a;
      iVar7 = *(int *)(lVar4 + 0x74c);
      if (iVar6 != 0) {
        iVar7 = *(int *)(this + 0x18);
      }
      pIVar9 = pIVar9 + 0x300;
      pIVar8 = pIVar8 + 0x180;
      lVar5 = (long)iVar7 * 0x1070;
      if (iVar7 != *(int *)(lVar4 + 0x750)) break;
LAB_00f96656:
      if (*(int *)(this + 8) != 0) break;
      local_3c = 9;
    }
  } while( true );
}

