// Network_manager::get_combat_message_event(MPL_event&, int const&, unsigned int const&, int const*, unsigned int const&)  Linux 0x101b7d0

/* Network_manager::get_combat_message_event(MPL_event&, int const&, unsigned int const&, int
   const*, unsigned int const&) */

void __thiscall
Network_manager::get_combat_message_event
          (Network_manager *this,MPL_event *param_1,int *param_2,uint *param_3,int *param_4,
          uint *param_5)

{
  uint uVar1;
  undefined1 *__dest;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long in_FS_OFFSET;
  undefined4 local_648;
  int local_644;
  undefined1 local_640 [1504];
  undefined1 *local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_4c;
  undefined8 local_48;
  long local_40;
  
  *(undefined2 *)(param_1 + 8) = 0x28;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = local_640;
  *(undefined4 *)(param_1 + 0x218) = 1;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (undefined1 *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_48 = 0;
                    /* try { // try from 0101b86e to 0101b9ea has its CatchHandler @ 0101ba22 */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_2,(int *)(this + 0x38),(int *)&DAT_01434d5c);
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,param_3,(int *)&DAT_01434c8c,(int *)&DAT_01434c88);
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,param_5,(int *)&DAT_01434c84,(int *)&DAT_01434c80);
  if (*param_5 != 0) {
    uVar4 = 0;
    do {
      if (local_644 < (int)(local_50 + 0x20)) {
        do {
          local_644 = local_644 * 2;
        } while (local_644 < (int)(local_50 + 0x20));
        __dest = operator_new__((long)(local_644 >> 3));
        memcpy(__dest,local_58,(long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0))
              );
        if (local_60 != (undefined1 *)0x0) {
          ::operator_delete(local_60);
        }
        local_60 = __dest;
        local_58 = __dest;
      }
      else {
      }
      uVar1 = *param_4;
      uVar5 = (int)local_4c >> 5;
      uVar3 = local_4c & 0x1f;
      if (uVar3 == 0) {
        *(uint *)(local_58 + (ulong)uVar5 * 4) = uVar1;
      }
      else {
        *(uint *)(local_58 + (ulong)uVar5 * 4) =
             ~(*(int *)(basic_game + (ulong)(0x20 - uVar3) * 4 + 0x7e34) << (sbyte)uVar3) &
             *(uint *)(local_58 + (ulong)uVar5 * 4) | uVar1 << (sbyte)uVar3;
        bVar2 = (byte)(0x20 - uVar3);
        *(uint *)(local_58 + (ulong)(uVar5 + 1) * 4) =
             (*(uint *)(basic_game + (ulong)uVar3 * 4 + 0x7e34) << (bVar2 & 0x1f) & uVar1) >>
             (bVar2 & 0x1f) |
             ~*(uint *)(basic_game + (ulong)uVar3 * 4 + 0x7e34) &
             *(uint *)(local_58 + (ulong)(uVar5 + 1) * 4);
      }
      local_4c = local_4c + 0x20;
      uVar4 = uVar4 + 1;
      param_4 = param_4 + 1;
      local_50 = local_50 + 0x20;
    } while (uVar4 < *param_5);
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

