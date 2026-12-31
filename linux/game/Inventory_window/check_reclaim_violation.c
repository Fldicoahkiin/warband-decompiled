// Inventory_window::check_reclaim_violation(Item&, int, int)  Linux 0xef6960

/* Inventory_window::check_reclaim_violation(Item&, int, int) */

char __thiscall
Inventory_window::check_reclaim_violation
          (Inventory_window *this,Item *param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  rglString *prVar5;
  int iVar6;
  long lVar7;
  char cVar8;
  long in_FS_OFFSET;
  bool local_bd;
  int local_bc;
  rglString local_b8 [152];
  long local_20;
  
  iVar1 = *(int *)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (iVar1 != -1) {
    if (param_2 < 2) {
      bVar2 = (byte)*(undefined4 *)(this + ((long)param_3 + 0x1f0 + (long)param_2 * 0x60) * 4);
    }
    else {
      bVar2 = (byte)*(undefined4 *)(this + ((long)param_3 + 0x39c + (long)(param_2 + -2) * 10) * 4);
    }
    if (((bVar2 & 1) == 0) && (*(char *)((long)iVar1 * 0xd28 + item_kinds + 0xcb0) == '\v')) {
      if (param_2 == 1) {
        lVar7 = (long)*(int *)(this + 0x18) * 0x1070;
        if ((*(int *)(this + 0x18) == *(int *)(cur_game + 0x750)) && (*(int *)(this + 8) == 0)) {
          lVar7 = lVar7 + *(long *)(cur_game + 0x141a8);
          iVar6 = 9;
        }
        else {
          lVar7 = lVar7 + *(long *)(cur_game + 0x141a8);
          if ((*(byte *)(lVar7 + 0x268) & 0x10) == 0) {
            iVar6 = 0x5a;
          }
          else {
            uVar3 = *(ushort *)(lVar7 + 0x2a6) & 0xf;
            if ((int)skills._6220_4_ < (int)uVar3) {
              uVar3 = skills._6220_4_;
            }
            if (uVar3 < 0xb) {
              iVar6 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
              if (iVar6 < 1) goto LAB_00ef69aa;
            }
            else {
              iVar6 = 0x60;
            }
          }
        }
        lVar4 = 0;
        cVar8 = '\0';
        do {
          while (iVar1 != *(int *)(lVar7 + 0x2f0 + lVar4 * 8)) {
            lVar4 = lVar4 + 1;
            if (iVar6 <= (int)lVar4) goto LAB_00ef6c05;
          }
          if (((byte)this[lVar4 * 4 + 0x940] & 1) != 0) {
            cVar8 = '\x01';
          }
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < iVar6);
LAB_00ef6c05:
        if (cVar8 == '\0') goto LAB_00ef69ac;
        local_bd = false;
        local_bc = -1;
        rglString::rglString(local_b8,"ui_reclaim_your_sold_goods");
                    /* try { // try from 00ef6c34 to 00ef6c4f has its CatchHandler @ 00ef6c98 */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_b8);
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,prVar5,&local_bc,&local_bd);
      }
      else {
        lVar7 = (long)*(int *)(cur_game + 0x74c) * 0x1070;
        if ((*(int *)(cur_game + 0x74c) == *(int *)(cur_game + 0x750)) && (*(int *)(this + 8) == 0))
        {
          lVar7 = lVar7 + *(long *)(cur_game + 0x141a8);
          iVar6 = 9;
LAB_00ef6a58:
          lVar4 = 0;
          cVar8 = '\0';
          do {
            while (iVar1 != *(int *)(lVar7 + 0x2f0 + lVar4 * 8)) {
              lVar4 = lVar4 + 1;
              if (iVar6 <= (int)lVar4) goto LAB_00ef6a8d;
            }
            if (((byte)this[lVar4 * 4 + 0x7c0] & 1) != 0) {
              cVar8 = '\x01';
            }
            lVar4 = lVar4 + 1;
          } while ((int)lVar4 < iVar6);
        }
        else {
          lVar7 = lVar7 + *(long *)(cur_game + 0x141a8);
          if ((*(byte *)(lVar7 + 0x268) & 0x10) == 0) {
            iVar6 = 0x5a;
            goto LAB_00ef6a58;
          }
          uVar3 = *(ushort *)(lVar7 + 0x2a6) & 0xf;
          if ((int)skills._6220_4_ < (int)uVar3) {
            uVar3 = skills._6220_4_;
          }
          if (10 < uVar3) {
            iVar6 = 0x60;
            goto LAB_00ef6a58;
          }
          iVar6 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
          if (0 < iVar6) goto LAB_00ef6a58;
          cVar8 = '\0';
        }
LAB_00ef6a8d:
        lVar4 = 0;
        do {
          while (iVar1 != *(int *)(lVar7 + 0x1008 + lVar4 * 2)) {
            lVar4 = lVar4 + 4;
            if (lVar4 == 0x28) goto LAB_00ef6ac8;
          }
          if (((byte)this[lVar4 + 0xe70] & 1) != 0) {
            cVar8 = '\x01';
          }
          lVar4 = lVar4 + 4;
        } while (lVar4 != 0x28);
LAB_00ef6ac8:
        if (cVar8 == '\0') goto LAB_00ef69ac;
        local_bd = false;
        local_bc = -1;
        rglString::rglString(local_b8,"ui_return_your_bought_goods");
                    /* try { // try from 00ef6af7 to 00ef6b12 has its CatchHandler @ 00ef6c8e */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_b8);
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,prVar5,&local_bc,&local_bd);
      }
      rglString::~rglString(local_b8);
      goto LAB_00ef69ac;
    }
  }
LAB_00ef69aa:
  cVar8 = '\0';
LAB_00ef69ac:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar8;
}

