// Game::add_item_to_player_inventory(int, int)  Linux 0x105bac0

/* Game::add_item_to_player_inventory(int, int) */

void __thiscall Game::add_item_to_player_inventory(Game *this,int param_1,int param_2)

{
  Item *pIVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  rglString *prVar5;
  undefined8 uVar6;
  rglString *prVar7;
  char *pcVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  long in_FS_OFFSET;
  rglString arStack_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar9 = (long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8);
  if ((*(ulong *)(lVar9 + 0x268) & 0x10) == 0) {
    iVar12 = 0x5a;
LAB_0105bb44:
    lVar4 = 0;
    do {
      if (*(int *)(lVar9 + 0x2f0 + lVar4 * 8) == -1) {
        pIVar1 = (Item *)(lVar9 + 0x2f0 + (long)(int)lVar4 * 8);
        Item::assign_item_kind(pIVar1,param_1);
        Item::set_modifier(pIVar1,param_2);
        if (*(int *)(this + 0x141e0) != 0) {
          lVar9 = (long)param_1 * 0xd28 + item_kinds;
          prVar5 = (rglString *)
                   Language_Manager::get_data_text
                             ((Language_Manager *)&language_manager,(rglString *)(lVar9 + 0x130));
          prVar7 = (rglString *)(lVar9 + 0x98);
          if (prVar5 != (rglString *)0x0) {
            prVar7 = prVar5;
          }
          uVar6 = rglString::char_p(prVar7);
          rglString::rglString(arStack_2d8,"ui_got_item_value");
                    /* try { // try from 0105bca4 to 0105bcb0 has its CatchHandler @ 0105bd9d */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,arStack_2d8);
          pcVar8 = (char *)rglString::char_p(prVar7);
          rgl_snprintf(local_238,0x200,pcVar8,uVar6);
          rglString::~rglString(arStack_2d8);
          rglString::rglString(arStack_2d8,local_238);
                    /* try { // try from 0105bcf0 to 0105bcf4 has its CatchHandler @ 0105bd98 */
          rglWindow_manager::post_qued_msg_line
                    ((rglWindow_manager *)&rgl_window_manager,arStack_2d8,-0x7f0080);
          rglString::~rglString(arStack_2d8);
        }
        goto LAB_0105bbfb;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar12);
    if ((*(byte *)(item_kinds + 0xcb1 + (long)param_1 * 0xd28) & 0x10) == 0) goto LAB_0105bbfb;
    iVar12 = 0x5a;
    if ((*(ulong *)(lVar9 + 0x268) & 0x10) != 0) {
      uVar3 = *(uint *)(lVar9 + 0x2a4);
      goto LAB_0105bd3e;
    }
LAB_0105bb93:
    piVar10 = (int *)(lVar9 + 0x2f0);
    iVar11 = 0;
    do {
      if ((*(byte *)(item_kinds + 0xcb1 + (long)*piVar10 * 0xd28) & 0x10) == 0) {
        if (iVar11 != -1) {
          pIVar1 = (Item *)(lVar9 + 0x2f0 + (long)iVar11 * 8);
          iVar12 = *(int *)(lVar9 + 0x2f0 + (long)(iVar11 + 1) * 8);
          Item::assign_item_kind(pIVar1,param_1);
          Item::set_modifier(pIVar1,0);
          add_item_to_player_inventory(this,iVar12,param_2);
          goto LAB_0105bbfb;
        }
        break;
      }
      iVar11 = iVar11 + 1;
      piVar10 = piVar10 + 2;
    } while (iVar11 < iVar12);
  }
  else {
    uVar3 = *(uint *)(lVar9 + 0x2a4);
    uVar2 = uVar3 >> 0x10 & 0xf;
    if ((int)skills._6220_4_ < (int)uVar2) {
      uVar2 = skills._6220_4_;
    }
    if (10 < uVar2) {
      iVar12 = 0x60;
      goto LAB_0105bb44;
    }
    iVar12 = *(int *)(&DAT_0143c0e0 + (ulong)uVar2 * 4);
    if (0 < iVar12) goto LAB_0105bb44;
    if ((*(byte *)(item_kinds + 0xcb1 + (long)param_1 * 0xd28) & 0x10) == 0) goto LAB_0105bbfb;
LAB_0105bd3e:
    uVar3 = uVar3 >> 0x10 & 0xf;
    if ((int)skills._6220_4_ < (int)uVar3) {
      uVar3 = skills._6220_4_;
    }
    if (10 < uVar3) {
      iVar12 = 0x60;
      goto LAB_0105bb93;
    }
    iVar12 = *(int *)(&DAT_0143c0e0 + (ulong)uVar3 * 4);
    if (0 < iVar12) goto LAB_0105bb93;
  }
  rgl_error("All items in inventory are unique!");
LAB_0105bbfb:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

