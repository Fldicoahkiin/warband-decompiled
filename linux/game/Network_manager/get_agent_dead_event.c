// Network_manager::get_agent_dead_event(MPL_event&, int const&, int const&, int const&, unsigned int const&, rglVec3 const&, int const&, int, rglVec3 const&, int const&, int const&, int const&, int const&)  Linux 0x1018df0

/* Network_manager::get_agent_dead_event(MPL_event&, int const&, int const&, int const&, unsigned
   int const&, rglVec3 const&, int const&, int, rglVec3 const&, int const&, int const&, int const&,
   int const&) */

void __thiscall
Network_manager::get_agent_dead_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,int *param_4,
          uint *param_5,rglVec3 *param_6,int *param_7,int param_8,rglVec3 *param_9,int *param_10,
          int *param_11,int *param_12,int *param_13)

{
  uint uVar1;
  rglVec3 *prVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  long in_FS_OFFSET;
  uint local_654;
  int local_650;
  int local_64c;
  undefined4 local_648;
  undefined4 local_644;
  undefined1 local_640 [1504];
  void *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  
  piVar6 = param_13;
  piVar5 = param_12;
  piVar4 = param_11;
  piVar3 = param_10;
  prVar2 = param_9;
  *(undefined2 *)(param_1 + 8) = 0xd;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (void *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = local_640;
                    /* try { // try from 01018ed7 to 010190c3 has its CatchHandler @ 010190ce */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_2,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_3,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  local_654 = *param_4;
  local_64c = 0;
  local_650 = 5;
  Network_buffer::append_uint((Network_buffer *)&local_648,&local_654,&local_650,&local_64c);
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,param_5,(int *)&DAT_01434d3c,(int *)&DAT_01434d38);
  local_654 = *piVar3;
  local_64c = 0;
  local_650 = 1;
  Network_buffer::append_uint((Network_buffer *)&local_648,&local_654,&local_650,&local_64c);
  if (*piVar3 == 0) {
    uVar1 = *param_5;
  }
  else {
    Network_buffer::append_int
              ((Network_buffer *)&local_648,piVar4,(int *)&DAT_01434cf0,(int *)&DAT_01434cf4);
    Network_buffer::append_int
              ((Network_buffer *)&local_648,piVar5,(int *)&DAT_01434cf0,(int *)&DAT_01434cf4);
    Network_buffer::append_int
              ((Network_buffer *)&local_648,piVar6,(int *)&DAT_01434cf0,(int *)&DAT_01434cf4);
    uVar1 = *param_5;
  }
  if (uVar1 == 1) {
    local_64c = 0xb;
    Network_buffer::append_vec3
              ((Network_buffer *)&local_648,param_6,&local_64c,(float *)&DAT_01434cb4,
               (float *)&DAT_01434cb0);
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 != 3) goto LAB_01018f96;
      Network_buffer::append_int
                ((Network_buffer *)&local_648,&param_8,(int *)&DAT_01434ca4,(int *)&DAT_01434ca0);
      local_64c = 0xb;
      Network_buffer::append_vec3
                ((Network_buffer *)&local_648,prVar2,&local_64c,(float *)&DAT_01434cb4,
                 (float *)&DAT_01434cb0);
    }
    Network_buffer::append_int
              ((Network_buffer *)&local_648,param_7,(int *)&DAT_01434cac,(int *)&DAT_01434ca8);
  }
LAB_01018f96:
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_648);
  if (local_60 != (void *)0x0) {
    ::operator_delete(local_60);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

