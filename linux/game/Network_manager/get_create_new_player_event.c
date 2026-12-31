// Network_manager::get_create_new_player_event(MPL_event&, int const&, rglString const&, unsigned int const&, int const&, unsigned long long const*, int const&, int const&, unsigned long long const&)  Linux 0x1018870

/* Network_manager::get_create_new_player_event(MPL_event&, int const&, rglString const&, unsigned
   int const&, int const&, unsigned long long const*, int const&, int const&, unsigned long long
   const&) */

void Network_manager::get_create_new_player_event
               (MPL_event *param_1,int *param_2,rglString *param_3,uint *param_4,int *param_5,
               ulonglong *param_6,int *param_7,int *param_8,ulonglong *param_9)

{
  int *piVar1;
  undefined1 *__dest;
  sbyte sVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long in_FS_OFFSET;
  int local_650 [2];
  undefined4 local_648;
  int local_644;
  undefined1 local_640 [1504];
  undefined1 *local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_4c;
  undefined8 local_48;
  long local_40;
  
  local_648 = 0;
  local_644 = 12000;
  local_60 = (undefined1 *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined2 *)(param_2 + 2) = 3;
  local_58 = local_640;
                    /* try { // try from 0101892a to 01018af4 has its CatchHandler @ 01018b73 */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,(int *)param_3,(int *)(param_1 + 0x38),
             (int *)&DAT_01434d5c);
  Network_buffer::append_string
            ((Network_buffer *)&local_648,(rglString *)param_4,(int *)&DAT_01434d7c);
  local_650[1] = 0;
  local_650[0] = 1;
  Network_buffer::append_uint((Network_buffer *)&local_648,(uint *)param_5,local_650,local_650 + 1);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,(int *)param_6,(int *)&DAT_01434d6c,(int *)&DAT_01434d68);
  piVar1 = param_7 + 8;
  do {
    if (local_644 < (int)(local_50 + 0x40)) {
      do {
        local_644 = local_644 * 2;
      } while (local_644 < (int)(local_50 + 0x40));
      __dest = operator_new__((long)(local_644 >> 3));
      memcpy(__dest,local_58,(long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0)));
      if (local_60 != (undefined1 *)0x0) {
        ::operator_delete(local_60);
      }
      local_60 = __dest;
      local_58 = __dest;
      if ((local_4c & 7) == 0) goto LAB_01018b57;
LAB_010189b8:
      uVar6 = 0x40;
      uVar7 = 0;
      do {
        uVar4 = 8 - (local_4c & 7);
        if ((int)uVar6 < (int)uVar4) {
          uVar4 = uVar6;
        }
        uVar5 = 8 - (uVar7 & 7);
        if (uVar5 < uVar4) {
          uVar4 = uVar5;
        }
        uVar6 = uVar6 - uVar4;
        sVar2 = (sbyte)(uVar7 & 7);
        sVar3 = (sbyte)(local_4c & 7);
        local_58[(int)local_4c >> 3] =
             ~(byte)(*(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << sVar3) &
             local_58[(int)local_4c >> 3] |
             (byte)(((*(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << sVar2 &
                     (uint)*(byte *)((long)param_7 + (long)((int)uVar7 >> 3))) >> sVar2) << sVar3);
        local_4c = local_4c + uVar4;
        uVar7 = uVar7 + uVar4;
      } while (0 < (int)uVar6);
    }
    else {
      if ((local_4c & 7) != 0) goto LAB_010189b8;
LAB_01018b57:
      *(undefined8 *)(local_58 + ((int)local_4c >> 3)) = *(undefined8 *)param_7;
      local_4c = local_4c + 0x40;
    }
    param_7 = param_7 + 2;
    local_50 = local_50 + 0x40;
    if (param_7 == piVar1) {
      Network_buffer::append_int
                ((Network_buffer *)&local_648,param_8,(int *)(param_1 + 0x3c),(int *)&DAT_01434d58);
      Network_buffer::append_int
                ((Network_buffer *)&local_648,(int *)param_9,(int *)(param_1 + 0x44),
                 (int *)&DAT_01434d04);
      MPL_event::append_buffer((MPL_event *)param_2,(Network_buffer *)&local_648);
      if (local_60 != (undefined1 *)0x0) {
        ::operator_delete(local_60);
      }
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

