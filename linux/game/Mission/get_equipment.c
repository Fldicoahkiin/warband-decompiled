// Mission::get_equipment(int, int, int, int, int*, bool, bool&)  Linux 0x1006ee0

/* Mission::get_equipment(int, int, int, int, int*, bool, bool&) */

ulong Mission::get_equipment
                (int param_1,int param_2,int param_3,int param_4,int *param_5,bool param_6,
                bool *param_7)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long in_FS_OFFSET;
  int local_4c;
  uint local_48 [2];
  long local_40;
  
  lVar7 = (long)param_2;
  uVar5 = (&_rgl_two_to_the_power_table)[lVar7];
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *param_7 = false;
  local_4c = param_2;
  if ((param_3 & (uint)uVar5) == 0) {
    if (((param_3 & 0x200U) == 0) || ((uVar5 & 0x10) == 0)) {
      lVar4 = (long)param_1 * 0x1070 + *(long *)(cur_game + 0x141a8);
    }
    else {
      lVar4 = (long)param_1 * 0x1070 + *(long *)(cur_game + 0x141a8);
      iVar8 = *(int *)(lVar4 + 0x1008 + lVar7 * 8);
      if ((-1 < iVar8) && ((*(byte *)((long)iVar8 * 0xd28 + item_kinds + 0xcb3) & 0x80) != 0))
      goto LAB_01006fd0;
    }
    lVar7 = lVar4 + 0x1000 + lVar7 * 8;
    uVar5 = (ulong)*(uint *)(lVar7 + 8);
    uVar6 = (ulong)*(uint *)(lVar7 + 0xc);
    *param_7 = true;
  }
  else {
LAB_01006fd0:
    if (param_4 < 1) {
      uVar6 = 0;
      uVar5 = 0xffffffff;
    }
    else {
      uVar6 = 0;
      iVar8 = 0;
      do {
        local_48[0] = *param_5;
        local_48[1] = 0;
        if (((int)local_48[0] < 0) ||
           (cVar3 = Troop::can_put_item_into_equipment_slot
                              ((Troop *)((long)param_1 * 0x1070 + *(long *)(cur_game + 0x141a8)),
                               (Item *)local_48,&local_4c), cVar3 == '\0')) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar2 = *param_5;
          uVar5 = (ulong)uVar2;
          uVar6 = 0;
          if (0 < (int)uVar2) {
            uVar6 = 0;
            lVar7 = (long)(int)uVar2 * 0xd28 + item_kinds;
            bVar1 = *(byte *)(lVar7 + 0xcb0);
            if ((((1 < (bVar1 - 5 & 0xfffffffb)) && (2 < bVar1 - 0x10)) && (bVar1 < 0x14)) &&
               ((0x80082UL >> ((ulong)bVar1 & 0x3f) & 1) != 0)) {
              uVar2 = *(uint *)(lVar7 + 0xcd0);
              uVar6 = (ulong)uVar2;
              if ((uVar2 == 0) && (bVar1 == 1)) {
                uVar6 = 100;
              }
              else if ((uVar2 != 0) && (uVar6 = (ulong)uVar2, (int)uVar2 < 1)) {
                uVar6 = 1;
              }
            }
          }
          if (param_6) {
            *param_5 = 0xffffffff;
          }
        }
        iVar8 = iVar8 + 1;
        param_5 = param_5 + 1;
      } while ((iVar8 < param_4) && ((int)uVar5 == -1));
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 | uVar6 << 0x20;
}

