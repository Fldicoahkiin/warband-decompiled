// Network_manager::get_change_agent_modifier_event(MPL_event&, int, int, float)  Linux 0x1019cf0

/* Network_manager::get_change_agent_modifier_event(MPL_event&, int, int, float) */

void __thiscall
Network_manager::get_change_agent_modifier_event
          (Network_manager *this,MPL_event *param_1,int param_2,int param_3,float param_4)

{
  long in_FS_OFFSET;
  float local_634;
  int local_630;
  int local_62c [2];
  int local_624;
  float local_620;
  float local_61c;
  undefined4 local_618;
  undefined4 local_614;
  undefined1 local_610 [1504];
  void *local_30;
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined2 *)(param_1 + 8) = 0x33;
  local_28 = local_610;
  local_618 = 0;
  local_614 = 12000;
  local_30 = (void *)0x0;
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
  local_634 = param_4;
  local_630 = param_3;
  local_62c[0] = param_2;
                    /* try { // try from 01019d84 to 01019df4 has its CatchHandler @ 01019e28 */
  Network_buffer::append_int
            ((Network_buffer *)&local_618,&local_630,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  local_61c = 0.0;
  local_620 = 2.8026e-45;
  Network_buffer::append_int
            ((Network_buffer *)&local_618,local_62c,(int *)&local_620,(int *)&local_61c);
  local_61c = 0.01;
  local_620 = 0.0;
  local_624 = 10;
  Network_buffer::append_float
            ((Network_buffer *)&local_618,&local_634,&local_624,&local_620,&local_61c);
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_618);
  if (local_30 != (void *)0x0) {
    ::operator_delete(local_30);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

