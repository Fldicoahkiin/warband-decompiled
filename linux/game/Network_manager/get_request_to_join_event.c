// Network_manager::get_request_to_join_event(MPL_event&, int const&, long long const&, rglString const&, rglString const&, int const&, int const&, unsigned long long const*, int const&, int const&)  Linux 0x101f600

/* Network_manager::get_request_to_join_event(MPL_event&, int const&, long long const&, rglString
   const&, rglString const&, int const&, int const&, unsigned long long const*, int const&, int
   const&) */

void __thiscall
Network_manager::get_request_to_join_event
          (Network_manager *this,MPL_event *param_1,int *param_2,longlong *param_3,
          rglString *param_4,rglString *param_5,int *param_6,int *param_7,ulonglong *param_8,
          int *param_9,int *param_10)

{
  ulonglong *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  uchar *__dest;
  sbyte sVar6;
  sbyte sVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  long in_FS_OFFSET;
  uint local_658;
  int local_654;
  ulonglong local_650;
  undefined4 local_648;
  int local_644;
  uchar local_640 [1504];
  uchar *local_60;
  uchar *local_58;
  uint local_50;
  uint local_4c [3];
  long local_40;
  
  *(undefined2 *)(param_1 + 8) = 0x11;
  local_58 = local_640;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_658 = *param_2;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (uchar *)0x0;
  local_4c[0] = 0;
  local_50 = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_650 = local_650 & 0xffffffff00000000;
  local_654 = 0x20;
                    /* try { // try from 0101f6df to 0101fbd8 has its CatchHandler @ 0101fbe3 */
  Network_buffer::append_uint((Network_buffer *)&local_648,&local_658,&local_654,(int *)&local_650);
  local_658 = local_50 + 0x40;
  if (local_644 < (int)local_658) {
    FUN_010164e0(&local_648,&local_658);
  }
  append_bits_to_buffer(local_58,(int *)local_4c,param_3,0x40);
  local_50 = local_50 + 0x40;
  Network_buffer::append_string((Network_buffer *)&local_648,param_4,(int *)&DAT_01434d7c);
  Network_buffer::append_string((Network_buffer *)&local_648,param_5,(int *)&DAT_01434d7c);
  local_658 = *param_6;
  local_650 = local_650 & 0xffffffff00000000;
  local_654 = 1;
  Network_buffer::append_uint((Network_buffer *)&local_648,&local_658,&local_654,(int *)&local_650);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_7,(int *)&DAT_01434d6c,(int *)&DAT_01434d68);
  puVar1 = param_8 + 4;
  do {
    local_650 = CONCAT44(local_650._4_4_,local_50 + 0x40);
    if (local_644 < (int)(local_50 + 0x40)) {
      FUN_010164e0(&local_648,&local_650);
    }
    if ((local_4c[0] & 7) == 0) {
      *(ulonglong *)(local_58 + ((int)local_4c[0] >> 3)) = *param_8;
      local_4c[0] = local_4c[0] + 0x40;
    }
    else {
      uVar12 = 0x40;
      uVar10 = 0;
      do {
        uVar3 = 8 - (local_4c[0] & 7);
        if ((int)uVar12 < (int)uVar3) {
          uVar3 = uVar12;
        }
        uVar8 = 8 - (uVar10 & 7);
        if (uVar8 < uVar3) {
          uVar3 = uVar8;
        }
        uVar12 = uVar12 - uVar3;
        sVar6 = (sbyte)(uVar10 & 7);
        sVar7 = (sbyte)(local_4c[0] & 7);
        local_58[(int)local_4c[0] >> 3] =
             ~(byte)(*(int *)(basic_game + (ulong)uVar3 * 4 + 0x7e34) << sVar7) &
             local_58[(int)local_4c[0] >> 3] |
             (byte)(((*(int *)(basic_game + (ulong)uVar3 * 4 + 0x7e34) << sVar6 &
                     (uint)*(byte *)((long)param_8 + (long)((int)uVar10 >> 3))) >> sVar6) << sVar7);
        local_4c[0] = local_4c[0] + uVar3;
        uVar10 = uVar10 + uVar3;
      } while (0 < (int)uVar12);
    }
    param_8 = param_8 + 1;
    local_50 = local_50 + 0x40;
  } while (param_8 != puVar1);
  local_658 = *param_9;
  local_650 = local_650 & 0xffffffff00000000;
  local_654 = 2;
  Network_buffer::append_uint((Network_buffer *)&local_648,&local_658,&local_654,(int *)&local_650);
  local_658 = *param_10;
  local_650 = local_650 & 0xffffffff00000000;
  local_654 = 1;
  Network_buffer::append_uint((Network_buffer *)&local_648,&local_658,&local_654,(int *)&local_650);
  lVar4 = SteamUser();
  if (lVar4 == 0) {
    local_654 = 0x40;
    local_650 = 0;
    Network_buffer::append_uint64((Network_buffer *)&local_648,&local_650,&local_654);
    local_650 = local_650 & 0xffffffff00000000;
    local_654 = 0xb;
    local_658 = 0;
    Network_buffer::append_uint
              ((Network_buffer *)&local_648,&local_658,&local_654,(int *)&local_650);
  }
  else {
    plVar5 = (long *)SteamUser();
    local_650 = (**(code **)(*plVar5 + 0x10))(plVar5);
    local_654 = local_50 + 0x40;
    if (local_644 < local_654) {
      FUN_010164e0(&local_648,&local_654);
    }
    append_bits_to_buffer(local_58,(int *)local_4c,&local_650,0x40);
    local_50 = local_50 + 0x40;
    local_650 = local_650 & 0xffffffff00000000;
    local_654 = 0xb;
    Network_buffer::append_uint
              ((Network_buffer *)&local_648,&DAT_040f3d7c,&local_654,(int *)&local_650);
    if (DAT_040f3d7c != 0) {
      pbVar11 = &DAT_040f3579;
      uVar10 = 0;
      do {
        bVar2 = *pbVar11;
        if (local_644 < (int)(local_50 + 8)) {
          do {
            local_644 = local_644 * 2;
          } while (local_644 < (int)(local_50 + 8));
          __dest = operator_new__((long)(local_644 >> 3));
          memcpy(__dest,local_58,
                 (long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0)));
          if (local_60 != (uchar *)0x0) {
            ::operator_delete(local_60);
          }
          local_60 = __dest;
          local_58 = __dest;
        }
        else {
        }
        uVar9 = (ulong)(uint)((int)local_4c[0] >> 5);
        uVar12 = local_4c[0] & 0x1f;
        uVar3 = (uint)bVar2;
        if (uVar12 == 0) {
          *(uint *)(local_58 + uVar9 * 4) = uVar3;
        }
        else {
          uVar8 = 0x20 - uVar12;
          sVar6 = (sbyte)uVar12;
          if (uVar8 < 9) {
            *(uint *)(local_58 + uVar9 * 4) =
                 ~(*(int *)(basic_game + (ulong)uVar8 * 4 + 0x7e34) << sVar6) &
                 *(uint *)(local_58 + uVar9 * 4) | uVar3 << sVar6;
            if (uVar8 != 8) {
              *(uint *)(local_58 + (ulong)(((int)local_4c[0] >> 5) + 1) * 4) =
                   (uVar3 & *(uint *)(basic_game + (ulong)(8 - uVar8) * 4 + 0x7e34) <<
                            ((byte)uVar8 & 0x1f)) >> ((byte)uVar8 & 0x1f) |
                   ~*(uint *)(basic_game + (ulong)(8 - uVar8) * 4 + 0x7e34) &
                   *(uint *)(local_58 + (ulong)(((int)local_4c[0] >> 5) + 1) * 4);
            }
          }
          else {
            *(uint *)(local_58 + uVar9 * 4) =
                 uVar3 << sVar6 | ~(basic_game._32340_4_ << sVar6) & *(uint *)(local_58 + uVar9 * 4)
            ;
          }
        }
        local_4c[0] = local_4c[0] + 8;
        uVar10 = uVar10 + 1;
        pbVar11 = pbVar11 + 1;
        local_50 = local_50 + 8;
      } while (uVar10 < DAT_040f3d7c);
    }
  }
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_648);
  if (local_60 != (uchar *)0x0) {
    ::operator_delete(local_60);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

