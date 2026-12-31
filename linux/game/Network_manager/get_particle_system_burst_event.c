// Network_manager::get_particle_system_burst_event(MPL_event&, int const&, rglMatrix_frame const&, float const&)  Linux 0x101ca90

/* Network_manager::get_particle_system_burst_event(MPL_event&, int const&, rglMatrix_frame const&,
   float const&) */

void __thiscall
Network_manager::get_particle_system_burst_event
          (Network_manager *this,MPL_event *param_1,int *param_2,rglMatrix_frame *param_3,
          float *param_4)

{
  long in_FS_OFFSET;
  int local_63c;
  undefined4 local_638;
  undefined4 local_634;
  undefined1 auStack_630 [1504];
  void *local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  long local_30;
  
  *(undefined2 *)(param_1 + 8) = 0x2f;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(param_1 + 0x218) = 1;
  *(undefined4 *)(param_1 + 0x21c) = 1;
  local_638 = 0;
  local_48 = auStack_630;
  local_634 = 12000;
  local_50 = (void *)0x0;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
                    /* try { // try from 0101cb2a to 0101cb99 has its CatchHandler @ 0101cbc7 */
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_2,(int *)&DAT_01434cec,(int *)&DAT_01434ce8);
  Network_buffer::append_matrix_frame
            ((Network_buffer *)&local_638,param_3,(int *)&DAT_01434c64,(float *)&DAT_01434c60,
             (float *)&DAT_01434c5c,(int *)&DAT_01434c58,(float *)&DAT_01434c54,
             (float *)&DAT_01434c50);
  local_63c = 0x11;
  Network_buffer::append_float
            ((Network_buffer *)&local_638,param_4,&local_63c,(float *)&DAT_01434c34,
             (float *)&DAT_01434c30);
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_638);
  if (local_50 != (void *)0x0) {
    ::operator_delete(local_50);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

