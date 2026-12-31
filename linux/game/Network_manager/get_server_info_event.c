// Network_manager::get_server_info_event(MPL_event&, double const&)  Linux 0x1017bf0

/* Network_manager::get_server_info_event(MPL_event&, double const&) */

void __thiscall
Network_manager::get_server_info_event(Network_manager *this,MPL_event *param_1,double *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  long *plVar3;
  sbyte sVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long in_FS_OFFSET;
  double dVar10;
  uint local_6d8 [2];
  undefined8 local_6d0;
  long local_6c8;
  long local_6c0;
  undefined4 local_648;
  int local_644;
  undefined1 local_640 [1504];
  undefined1 *local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_4c;
  undefined8 local_48;
  long local_40;
  
  *(undefined2 *)(param_1 + 8) = 0x35;
  *(undefined4 *)(param_1 + 0x21c) = 2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = local_640;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (undefined1 *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_48 = 0;
                    /* try { // try from 01017c96 to 01018380 has its CatchHandler @ 01018397 */
  Network_buffer::append_string
            ((Network_buffer *)&local_648,(rglString *)&DAT_040f3180,(int *)&DAT_01434d78);
  local_6d0 = (ulong)local_6d0._4_4_ << 0x20;
  local_6d8[1] = 0xe;
  local_6d8[0] = compatible_multiplayer_version_no;
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,local_6d8,(int *)(local_6d8 + 1),(int *)&local_6d0);
  local_6d0 = local_6d0 & 0xffffffff00000000;
  local_6d8[1] = 0xe;
  local_6d8[0] = compatible_module_version_no;
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,local_6d8,(int *)(local_6d8 + 1),(int *)&local_6d0);
  Network_buffer::append_string
            ((Network_buffer *)&local_648,(rglString *)selected_module_name,(int *)&DAT_01434d78);
  local_6d0 = local_6d0 & 0xffffffff00000000;
  local_6d8[1] = 0x10;
  local_6d8[0]._0_2_ = (short)DAT_040f30c8;
  Network_buffer::append_uint16
            ((Network_buffer *)&local_648,(ushort *)local_6d8,(int *)(local_6d8 + 1),
             (int *)&local_6d0);
  Game::run_game_script(cur_game,0x25,DAT_040f30c8,0);
  Network_buffer::append_string
            ((Network_buffer *)&local_648,(rglString *)(basic_game + 0x2cc0),(int *)&DAT_01434d78);
  local_6d0 = local_6d0 & 0xffffffff00000000;
  local_6d8[1] = 0x10;
  local_6d8[0] = CONCAT22(local_6d8[0]._2_2_,(short)DAT_040f30d8);
  Network_buffer::append_uint16
            ((Network_buffer *)&local_648,(ushort *)local_6d8,(int *)(local_6d8 + 1),
             (int *)&local_6d0);
  Game::run_game_script(cur_game,0x26,DAT_040f30d8,0);
  Network_buffer::append_string
            ((Network_buffer *)&local_648,(rglString *)(basic_game + 0x2cc0),(int *)&DAT_01434d78);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,&DAT_03117f14,&DAT_044de7f8,(int *)&DAT_01434d5c);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,&DAT_03117f20,&DAT_044de7f8,(int *)&DAT_01434d5c);
  local_6d0 = local_6d0 & 0xffffffff00000000;
  local_6d8[1] = 1;
  local_6d8[0] = (uint)(0 < DAT_040f335c);
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,local_6d8,(int *)(local_6d8 + 1),(int *)&local_6d0);
  local_6d0 = local_6d0 & 0xffffffff00000000;
  local_6d8[1] = 1;
  local_6d8[0] = 0;
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,local_6d8,(int *)(local_6d8 + 1),(int *)&local_6d0);
  lVar7 = 0;
  do {
    while( true ) {
      local_6c8 = (long)DAT_040f30d8;
      basic_game._2048_8_ = 0;
      local_6c0 = lVar7;
      if (*(int *)(cur_game + 0x194f4) != 0) {
        rglString::same_as((rglString *)(script_manager + 0x3488),(rglString *)(cur_game + 0x194f8))
        ;
      }
      local_6d0 = CONCAT44(local_6d0._4_4_,2);
      if (-1 < DAT_040f3e50) {
        Statement_block::run_aux
                  (DAT_040f3e50 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,&local_6d0,
                   (int)&local_6c8);
      }
      if (basic_game._2048_8_ == 0) break;
      if (local_644 < (int)(local_50 + 1)) {
        do {
          local_644 = local_644 * 2;
        } while (local_644 < (int)(local_50 + 1));
        puVar2 = operator_new__((long)(local_644 >> 3));
        memcpy(puVar2,local_58,(long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0))
              );
        if (local_60 != (undefined1 *)0x0) {
          ::operator_delete(local_60);
        }
        local_60 = puVar2;
        local_58 = puVar2;
      }
      else {
      }
      if ((local_4c & 0x1f) == 0) {
        *(undefined4 *)(local_58 + (ulong)(uint)((int)local_4c >> 5) * 4) = 1;
      }
      else {
        sVar4 = (sbyte)(local_4c & 0x1f);
        *(uint *)(local_58 + (ulong)(uint)((int)local_4c >> 5) * 4) =
             ~(basic_game._32312_4_ << sVar4) &
             *(uint *)(local_58 + (ulong)(uint)((int)local_4c >> 5) * 4) | 1 << sVar4;
      }
      local_4c = local_4c + 1;
      uVar1 = local_50 + 1;
      uVar9 = basic_game._2240_4_;
      if (local_644 < (int)(local_50 + 0x21)) {
        do {
          local_644 = local_644 * 2;
        } while (local_644 < (int)(local_50 + 0x21));
        local_50 = uVar1;
        puVar2 = operator_new__((long)(local_644 >> 3));
        memcpy(puVar2,local_58,(long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0))
              );
        if (local_60 != (undefined1 *)0x0) {
          ::operator_delete(local_60);
        }
        uVar8 = (ulong)(uint)((int)local_4c >> 5);
        uVar6 = local_4c & 0x1f;
        local_60 = puVar2;
        local_58 = puVar2;
        if (uVar6 == 0) goto LAB_0101825d;
LAB_01017f2a:
        *(uint *)(local_58 + uVar8 * 4) =
             ~(*(int *)(basic_game + (ulong)(0x20 - uVar6) * 4 + 0x7e34) << (sbyte)uVar6) &
             *(uint *)(local_58 + uVar8 * 4) | uVar9 << (sbyte)uVar6;
        bVar5 = (byte)(0x20 - uVar6);
        *(uint *)(local_58 + (ulong)((int)uVar8 + 1) * 4) =
             (uVar9 & *(uint *)(basic_game + (ulong)uVar6 * 4 + 0x7e34) << (bVar5 & 0x1f)) >>
             (bVar5 & 0x1f) |
             ~*(uint *)(basic_game + (ulong)uVar6 * 4 + 0x7e34) &
             *(uint *)(local_58 + (ulong)((int)uVar8 + 1) * 4);
      }
      else {
        uVar8 = (ulong)(uint)((int)local_4c >> 5);
        uVar6 = local_4c & 0x1f;
        local_50 = uVar1;
        if (uVar6 != 0) goto LAB_01017f2a;
LAB_0101825d:
        *(uint *)(local_58 + uVar8 * 4) = uVar9;
      }
      local_4c = local_4c + 0x20;
      local_50 = local_50 + 0x20;
      lVar7 = lVar7 + 1;
      if (basic_game._2048_8_ == 0) goto LAB_0101808f;
    }
    if (local_644 < (int)(local_50 + 1)) {
      do {
        local_644 = local_644 * 2;
      } while (local_644 < (int)(local_50 + 1));
      puVar2 = operator_new__((long)(local_644 >> 3));
      memcpy(puVar2,local_58,(long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0)));
      if (local_60 != (undefined1 *)0x0) {
        ::operator_delete(local_60);
      }
      local_60 = puVar2;
      local_58 = puVar2;
    }
    else {
    }
    if ((local_4c & 0x1f) == 0) {
      *(undefined4 *)(local_58 + (ulong)(uint)((int)local_4c >> 5) * 4) = 0;
    }
    else {
      *(uint *)(local_58 + (ulong)(uint)((int)local_4c >> 5) * 4) =
           *(uint *)(local_58 + (ulong)(uint)((int)local_4c >> 5) * 4) &
           ~(basic_game._32312_4_ << (sbyte)(local_4c & 0x1f));
    }
    local_4c = local_4c + 1;
    lVar7 = lVar7 + 1;
    local_50 = local_50 + 1;
  } while (basic_game._2048_8_ != 0);
LAB_0101808f:
  dVar10 = (double)DXUtil_Timer(5);
  if ((*param_2 <= 0.0) || (dVar10 = dVar10 - *param_2, dVar10 <= 0.0)) {
    local_6d0._0_4_ = 0.0;
  }
  else {
    local_6d0._0_4_ = (float)dVar10;
    if (1.0 <= (float)local_6d0) {
      local_6d0._0_4_ = 1.0;
    }
  }
  Network_buffer::append_float
            ((Network_buffer *)&local_648,(float *)&local_6d0,(int *)&DAT_01434d50,
             (float *)&DAT_01434d4c,(float *)&DAT_01434d48);
  if ((*(int *)(this + 0x2c) == 0) || (lVar7 = SteamGameServer(), lVar7 == 0)) {
    local_6d8[1] = 0x40;
    local_6d0 = 0;
    Network_buffer::append_uint64((Network_buffer *)&local_648,&local_6d0,(int *)(local_6d8 + 1));
  }
  else {
    local_6d8[1] = 0x40;
    plVar3 = (long *)SteamGameServer();
    local_6d0 = (**(code **)(*plVar3 + 0x50))(plVar3);
    Network_buffer::append_uint64((Network_buffer *)&local_648,&local_6d0,(int *)(local_6d8 + 1));
  }
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_648);
  if (local_60 != (undefined1 *)0x0) {
    ::operator_delete(local_60);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

