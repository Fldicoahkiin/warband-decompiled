// Network_manager::get_setup_continuous_animation_event(MPL_event&, int const&, rglMatrix_frame const&, rglMatrix_frame const&, float const&, int const&, float const&)  Linux 0x101cd80

/* Network_manager::get_setup_continuous_animation_event(MPL_event&, int const&, rglMatrix_frame
   const&, rglMatrix_frame const&, float const&, int const&, float const&) */

void __thiscall
Network_manager::get_setup_continuous_animation_event
          (Network_manager *this,MPL_event *param_1,int *param_2,rglMatrix_frame *param_3,
          rglMatrix_frame *param_4,float *param_5,int *param_6,float *param_7)

{
  long in_FS_OFFSET;
  uint local_654 [3];
  undefined4 local_648;
  undefined4 local_644;
  undefined1 local_640 [1504];
  void *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  
  *(undefined2 *)(param_1 + 8) = 0x2c;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = local_640;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (void *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_48 = 0;
                    /* try { // try from 0101ce1e to 0101cf9a has its CatchHandler @ 0101cfa2 */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_2,(int *)&DAT_01434cec,(int *)&DAT_01434ce8);
  Network_buffer::append_matrix_frame
            ((Network_buffer *)&local_648,param_3,(int *)&DAT_01434c64,(float *)&DAT_01434c60,
             (float *)&DAT_01434c5c,(int *)&DAT_01434c58,(float *)&DAT_01434c54,
             (float *)&DAT_01434c50);
  Network_buffer::append_matrix_frame
            ((Network_buffer *)&local_648,param_4,(int *)&DAT_01434c64,(float *)&DAT_01434c60,
             (float *)&DAT_01434c5c,(int *)&DAT_01434c58,(float *)&DAT_01434c54,
             (float *)&DAT_01434c50);
  local_654[2] = 0x11;
  Network_buffer::append_float
            ((Network_buffer *)&local_648,param_5,(int *)(local_654 + 2),(float *)&DAT_01434c44,
             (float *)&DAT_01434c40);
  local_654[2] = 0;
  local_654[1] = 1;
  if (*param_6 == 0) {
    local_654[0] = 0;
    Network_buffer::append_uint
              ((Network_buffer *)&local_648,local_654,(int *)(local_654 + 1),(int *)(local_654 + 2))
    ;
  }
  else {
    local_654[0] = 1;
    Network_buffer::append_uint
              ((Network_buffer *)&local_648,local_654,(int *)(local_654 + 1),(int *)(local_654 + 2))
    ;
    local_654[2] = 0x14;
    Network_buffer::append_float
              ((Network_buffer *)&local_648,param_7,(int *)(local_654 + 2),(float *)&DAT_01434c3c,
               (float *)&DAT_01434c38);
  }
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

