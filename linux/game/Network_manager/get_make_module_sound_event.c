// Network_manager::get_make_module_sound_event(MPL_event&, int const&, int const&, int const&, rglVec3 const&, float const&, int const&)  Linux 0x1019b70

/* Network_manager::get_make_module_sound_event(MPL_event&, int const&, int const&, int const&,
   rglVec3 const&, float const&, int const&) */

void __thiscall
Network_manager::get_make_module_sound_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,int *param_4,
          rglVec3 *param_5,float *param_6,int *param_7)

{
  long in_FS_OFFSET;
  undefined4 local_648;
  undefined4 local_644;
  undefined1 local_640 [1504];
  void *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined2 *)(param_1 + 8) = 0x34;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (void *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_48 = 0;
  *(int *)(param_1 + 0x21c) = *param_7;
  local_58 = local_640;
                    /* try { // try from 01019c1e to 01019c8c has its CatchHandler @ 01019cc9 */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_2,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_3,(int *)(this + 0x50),(int *)&DAT_01434ce0);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_4,(int *)&DAT_01434ce4,(int *)&DAT_01434cdc);
  Network_buffer::append_vec3
            ((Network_buffer *)&local_648,param_5,(int *)&DAT_01434cd8,(float *)&DAT_01434cd4,
             (float *)&DAT_01434cd0);
  Network_buffer::append_float
            ((Network_buffer *)&local_648,param_6,(int *)&DAT_01434ccc,(float *)&LAB_01434cc8,
             (float *)&DAT_01434cc4);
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

