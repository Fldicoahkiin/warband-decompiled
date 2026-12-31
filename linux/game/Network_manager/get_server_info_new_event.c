// Network_manager::get_server_info_new_event(MPL_event&, double const&)  Linux 0x1017490

/* Network_manager::get_server_info_new_event(MPL_event&, double const&) */

void __thiscall
Network_manager::get_server_info_new_event(Network_manager *this,MPL_event *param_1,double *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  sbyte sVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long in_FS_OFFSET;
  double dVar9;
  uint local_6c4;
  int local_6c0;
  float local_6bc;
  long local_6b8;
  long local_6b0;
  undefined4 local_638;
  int local_634;
  undefined1 local_630 [1504];
  undefined1 *local_50;
  undefined1 *local_48;
  uint local_40;
  uint local_3c;
  undefined8 local_38;
  long local_30;
  
  *(undefined2 *)(param_1 + 8) = 0x38;
  *(undefined4 *)(param_1 + 0x21c) = 2;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = local_630;
  local_638 = 0;
  local_634 = 12000;
  local_50 = (undefined1 *)0x0;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
                    /* try { // try from 01017531 to 01017b79 has its CatchHandler @ 01017bce */
  Network_buffer::append_string
            ((Network_buffer *)&local_638,(rglString *)&DAT_040f3180,(int *)&DAT_01434d78);
  local_6bc = 0.0;
  local_6c0 = 0xe;
  local_6c4 = compatible_multiplayer_version_no;
  Network_buffer::append_uint((Network_buffer *)&local_638,&local_6c4,&local_6c0,(int *)&local_6bc);
  local_6bc = 0.0;
  local_6c0 = 0xe;
  local_6c4 = compatible_module_version_no;
  Network_buffer::append_uint((Network_buffer *)&local_638,&local_6c4,&local_6c0,(int *)&local_6bc);
  Network_buffer::append_string
            ((Network_buffer *)&local_638,(rglString *)selected_module_name,(int *)&DAT_01434d78);
  local_6bc = 0.0;
  local_6c0 = 0x10;
  local_6c4._0_2_ = (short)DAT_040f30c8;
  Network_buffer::append_uint16
            ((Network_buffer *)&local_638,(ushort *)&local_6c4,&local_6c0,(int *)&local_6bc);
  Game::run_game_script(cur_game,0x25,DAT_040f30c8,0);
  Network_buffer::append_string
            ((Network_buffer *)&local_638,(rglString *)(basic_game + 0x2cc0),(int *)&DAT_01434d78);
  local_6bc = 0.0;
  local_6c0 = 0x10;
  local_6c4 = CONCAT22(local_6c4._2_2_,(short)DAT_040f30d8);
  Network_buffer::append_uint16
            ((Network_buffer *)&local_638,(ushort *)&local_6c4,&local_6c0,(int *)&local_6bc);
  Game::run_game_script(cur_game,0x26,DAT_040f30d8,0);
  Network_buffer::append_string
            ((Network_buffer *)&local_638,(rglString *)(basic_game + 0x2cc0),(int *)&DAT_01434d78);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,&DAT_03117f14,&DAT_044de7f8,(int *)&DAT_01434d5c);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,&DAT_03117f20,&DAT_044de7f8,(int *)&DAT_01434d5c);
  local_6bc = 0.0;
  local_6c0 = 1;
  local_6c4 = (uint)(0 < DAT_040f335c);
  Network_buffer::append_uint((Network_buffer *)&local_638,&local_6c4,&local_6c0,(int *)&local_6bc);
  local_6bc = 0.0;
  local_6c0 = 1;
  local_6c4 = 0;
  Network_buffer::append_uint((Network_buffer *)&local_638,&local_6c4,&local_6c0,(int *)&local_6bc);
  lVar6 = 0;
  do {
    local_6b8 = (long)DAT_040f30d8;
    basic_game._2048_8_ = 0;
    local_6b0 = lVar6;
    if (*(int *)(cur_game + 0x194f4) != 0) {
      rglString::same_as((rglString *)(script_manager + 0x3488),(rglString *)(cur_game + 0x194f8));
    }
    local_6bc = 2.8026e-45;
    if (-1 < DAT_040f3e50) {
      Statement_block::run_aux
                (DAT_040f3e50 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                 (longlong *)&local_6bc,(int)&local_6b8);
    }
    if (basic_game._2048_8_ == 0) {
      if (local_634 < (int)(local_40 + 1)) {
        do {
          local_634 = local_634 * 2;
        } while (local_634 < (int)(local_40 + 1));
        puVar2 = operator_new__((long)(local_634 >> 3));
        memcpy(puVar2,local_48,(long)(int)((((int)local_40 >> 3) + 1) - (uint)((local_40 & 7) == 0))
              );
        if (local_50 != (undefined1 *)0x0) {
          ::operator_delete(local_50);
        }
        local_50 = puVar2;
        local_48 = puVar2;
      }
      else {
      }
      if ((local_3c & 0x1f) == 0) {
        *(undefined4 *)(local_48 + (ulong)(uint)((int)local_3c >> 5) * 4) = 0;
      }
      else {
        *(uint *)(local_48 + (ulong)(uint)((int)local_3c >> 5) * 4) =
             *(uint *)(local_48 + (ulong)(uint)((int)local_3c >> 5) * 4) &
             ~(basic_game._32312_4_ << (sbyte)(local_3c & 0x1f));
      }
      local_3c = local_3c + 1;
      local_40 = local_40 + 1;
    }
    else {
      if (local_634 < (int)(local_40 + 1)) {
        do {
          local_634 = local_634 * 2;
        } while (local_634 < (int)(local_40 + 1));
        puVar2 = operator_new__((long)(local_634 >> 3));
        memcpy(puVar2,local_48,(long)(int)((((int)local_40 >> 3) + 1) - (uint)((local_40 & 7) == 0))
              );
        if (local_50 != (undefined1 *)0x0) {
          ::operator_delete(local_50);
        }
        local_50 = puVar2;
        local_48 = puVar2;
      }
      else {
      }
      if ((local_3c & 0x1f) == 0) {
        *(undefined4 *)(local_48 + (ulong)(uint)((int)local_3c >> 5) * 4) = 1;
      }
      else {
        sVar3 = (sbyte)(local_3c & 0x1f);
        *(uint *)(local_48 + (ulong)(uint)((int)local_3c >> 5) * 4) =
             ~(basic_game._32312_4_ << sVar3) &
             *(uint *)(local_48 + (ulong)(uint)((int)local_3c >> 5) * 4) | 1 << sVar3;
      }
      local_3c = local_3c + 1;
      uVar1 = local_40 + 1;
      uVar8 = basic_game._2240_4_;
      if (local_634 < (int)(local_40 + 0x21)) {
        do {
          local_634 = local_634 * 2;
        } while (local_634 < (int)(local_40 + 0x21));
        local_40 = uVar1;
        puVar2 = operator_new__((long)(local_634 >> 3));
        memcpy(puVar2,local_48,(long)(int)((((int)local_40 >> 3) + 1) - (uint)((local_40 & 7) == 0))
              );
        if (local_50 != (undefined1 *)0x0) {
          ::operator_delete(local_50);
        }
        uVar7 = (ulong)(uint)((int)local_3c >> 5);
        uVar5 = local_3c & 0x1f;
        local_50 = puVar2;
        local_48 = puVar2;
        if (uVar5 == 0) goto LAB_01017add;
LAB_010177da:
        *(uint *)(local_48 + uVar7 * 4) =
             ~(*(int *)(basic_game + (ulong)(0x20 - uVar5) * 4 + 0x7e34) << (sbyte)uVar5) &
             *(uint *)(local_48 + uVar7 * 4) | uVar8 << (sbyte)uVar5;
        bVar4 = (byte)(0x20 - uVar5);
        *(uint *)(local_48 + (ulong)((int)uVar7 + 1) * 4) =
             (uVar8 & *(uint *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << (bVar4 & 0x1f)) >>
             (bVar4 & 0x1f) |
             ~*(uint *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) &
             *(uint *)(local_48 + (ulong)((int)uVar7 + 1) * 4);
      }
      else {
        uVar7 = (ulong)(uint)((int)local_3c >> 5);
        uVar5 = local_3c & 0x1f;
        local_40 = uVar1;
        if (uVar5 != 0) goto LAB_010177da;
LAB_01017add:
        *(uint *)(local_48 + uVar7 * 4) = uVar8;
      }
      local_3c = local_3c + 0x20;
      local_40 = local_40 + 0x20;
    }
    lVar6 = lVar6 + 1;
    if (basic_game._2048_8_ == 0) {
      dVar9 = (double)DXUtil_Timer(5);
      if ((*param_2 <= 0.0) || (dVar9 = dVar9 - *param_2, dVar9 <= 0.0)) {
        local_6bc = 0.0;
      }
      else {
        local_6bc = (float)dVar9;
        if (1.0 <= local_6bc) {
          local_6bc = 1.0;
        }
      }
      Network_buffer::append_float
                ((Network_buffer *)&local_638,&local_6bc,(int *)&DAT_01434d50,(float *)&DAT_01434d4c
                 ,(float *)&DAT_01434d48);
      MPL_event::append_buffer(param_1,(Network_buffer *)&local_638);
      if (local_50 != (undefined1 *)0x0) {
        ::operator_delete(local_50);
      }
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

