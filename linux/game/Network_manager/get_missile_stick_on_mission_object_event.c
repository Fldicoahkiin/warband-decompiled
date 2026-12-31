// Network_manager::get_missile_stick_on_mission_object_event(MPL_event&, int const&, int const&, rglMatrix_frame const&)  Linux 0x101c2a0

/* Network_manager::get_missile_stick_on_mission_object_event(MPL_event&, int const&, int const&,
   rglMatrix_frame const&) */

void __thiscall
Network_manager::get_missile_stick_on_mission_object_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,
          rglMatrix_frame *param_4)

{
  long in_FS_OFFSET;
  undefined4 local_638;
  undefined4 local_634;
  undefined1 auStack_630 [1504];
  void *local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (((40.0 <= ABS(*(float *)(param_4 + 0x30))) || (40.0 <= ABS(*(float *)(param_4 + 0x34)))) ||
     (40.0 <= ABS(*(float *)(param_4 + 0x38)))) {
    get_missile_make_invisible_event(this,param_1,param_2);
  }
  else {
    *(undefined2 *)(param_1 + 8) = 10;
    local_48 = auStack_630;
    local_638 = 0;
    local_634 = 12000;
    local_50 = (void *)0x0;
    local_3c = 0;
    local_40 = 0;
    local_38 = 0;
                    /* try { // try from 0101c38d to 0101c3ea has its CatchHandler @ 0101c407 */
    Network_buffer::append_int
              ((Network_buffer *)&local_638,param_2,(int *)&DAT_01434c9c,(int *)&DAT_01434c98);
    Network_buffer::append_int
              ((Network_buffer *)&local_638,param_3,(int *)&DAT_01434cec,(int *)&DAT_01434ce8);
    Network_buffer::append_matrix_frame
              ((Network_buffer *)&local_638,param_4,(int *)&DAT_01434c70,(float *)&DAT_01434c6c,
               (float *)&DAT_01434c68,(int *)&DAT_01434c58,(float *)&DAT_01434c54,
               (float *)&DAT_01434c50);
    MPL_event::append_buffer(param_1,(Network_buffer *)&local_638);
    if (local_50 != (void *)0x0) {
      ::operator_delete(local_50);
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

