// Mission::display_order_message(int const&, int const&, int const&, int const&)  Linux 0xfdf8d0

/* Mission::display_order_message(int const&, int const&, int const&, int const&) */

void __thiscall
Mission::display_order_message(Mission *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long in_FS_OFFSET;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_4c;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_d8 = 0xffffffff;
  local_d4 = 0xffffffff;
  local_d0 = 2;
  local_4c = 0;
  lVar6 = (ulong)(*param_3 & 0xf) * 0x94c0 +
          *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_3 >> 4) * 8);
  iVar4 = *(int *)(lVar6 + 0x3c);
  if ((iVar4 < 0) || ((&DAT_03117f78)[(long)iVar4 * 0x40f2] != 2)) {
    local_dc = 1;
    local_e0 = -1;
    Combat_message::init_combat_message((Combat_message *)&local_d8,&local_e0,param_3,&local_dc);
  }
  else {
    local_dc = 1;
    Combat_message::init_combat_message
              ((Combat_message *)&local_d8,(int *)(lVar6 + 0x3c),param_3,&local_dc);
  }
  Combat_message::add_message_value((Combat_message *)&local_d8,param_4);
  if (*param_2 < 0) {
    lVar6 = ((long)*param_1 + 0x537) * 0x20;
    if (basic_game._32304_4_ == 0) {
      piVar5 = *(int **)(this + lVar6 + 0x10);
      iVar4 = *param_3;
      piVar2 = piVar5;
      do {
        if (*piVar2 != iVar4) {
          lVar7 = *(long *)(this + lVar6 + 0x18);
          local_dc = 0;
          if ((lVar7 - (long)piVar5 >> 6) * -0xf4898d5f85bb395 != 0) {
            uVar3 = 0;
            while( true ) {
              if (piVar5[uVar3 * 0x430] == iVar4) {
                Combat_message::add_message_value((Combat_message *)&local_d8,&local_dc);
                piVar5 = *(int **)(this + lVar6 + 0x10);
                lVar7 = *(long *)(this + lVar6 + 0x18);
              }
              local_dc = local_dc + 1;
              uVar3 = (ulong)local_dc;
              if ((ulong)((lVar7 - (long)piVar5 >> 6) * -0xf4898d5f85bb395) <= uVar3) break;
              iVar4 = *param_3;
            }
          }
          goto LAB_00fdf9b9;
        }
        piVar2 = piVar2 + 0x430;
      } while (piVar2 != piVar5 + 0x25b0);
    }
    else {
      piVar5 = *(int **)(this + lVar6 + 0x10);
      iVar4 = *param_3;
      iVar1 = *piVar5;
      if (((iVar1 != iVar4) || (piVar5[0x430] != iVar1)) || (piVar5[0x860] != iVar1)) {
        local_dc = 0;
        while( true ) {
          if (piVar5[(long)local_dc * 0x430] == iVar4) {
            Combat_message::add_message_value((Combat_message *)&local_d8,&local_dc);
          }
          local_dc = local_dc + 1;
          if (2 < local_dc) break;
          piVar5 = *(int **)(this + lVar6 + 0x10);
          iVar4 = *param_3;
        }
        goto LAB_00fdf9b9;
      }
    }
  }
  else if (*param_2 < 9) {
    Combat_message::add_message_value((Combat_message *)&local_d8,param_2);
    goto LAB_00fdf9b9;
  }
  local_dc = -1;
  Combat_message::add_message_value((Combat_message *)&local_d8,&local_dc);
LAB_00fdf9b9:
  Combat_message::display_message((Combat_message *)&local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

