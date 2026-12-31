// Network_manager::get_missile_stick_on_static_event(MPL_event&, int const&, rglMatrix_frame const&)  Linux 0x101c140

/* Network_manager::get_missile_stick_on_static_event(MPL_event&, int const&, rglMatrix_frame
   const&) */

void __thiscall
Network_manager::get_missile_stick_on_static_event
          (Network_manager *this,MPL_event *param_1,int *param_2,rglMatrix_frame *param_3)

{
  long in_FS_OFFSET;
  undefined4 local_628;
  undefined4 local_624;
  undefined1 auStack_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*(float *)(param_3 + 0x30) <= -50.0) || (*(float *)(param_3 + 0x34) <= -50.0)) ||
     (*(float *)(param_3 + 0x38) <= -50.0)) {
    get_missile_make_invisible_event(this,param_1,param_2);
  }
  else {
    *(undefined2 *)(param_1 + 8) = 8;
    local_38 = auStack_620;
    local_628 = 0;
    local_624 = 12000;
    local_40 = (void *)0x0;
    local_2c = 0;
    local_30 = 0;
    local_28 = 0;
                    /* try { // try from 0101c21d to 0101c261 has its CatchHandler @ 0101c27e */
    Network_buffer::append_int
              ((Network_buffer *)&local_628,param_2,(int *)&DAT_01434c9c,(int *)&DAT_01434c98);
    Network_buffer::append_matrix_frame
              ((Network_buffer *)&local_628,param_3,(int *)&DAT_01434c64,(float *)&DAT_01434c60,
               (float *)&DAT_01434c5c,(int *)&DAT_01434c58,(float *)&DAT_01434c54,
               (float *)&DAT_01434c50);
    MPL_event::append_buffer(param_1,(Network_buffer *)&local_628);
    if (local_40 != (void *)0x0) {
      ::operator_delete(local_40);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

