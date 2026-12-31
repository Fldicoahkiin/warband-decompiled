// Network_manager::get_create_blood_stains_and_particles_event(MPL_event&, int const&, int const&, rglVec3 const&, rglVec3 const&, rglVec3 const&, float const&, int const&)  Linux 0x101a6b0

/* Network_manager::get_create_blood_stains_and_particles_event(MPL_event&, int const&, int const&,
   rglVec3 const&, rglVec3 const&, rglVec3 const&, float const&, int const&) */

void __thiscall
Network_manager::get_create_blood_stains_and_particles_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,rglVec3 *param_4,
          rglVec3 *param_5,rglVec3 *param_6,float *param_7,int *param_8)

{
  long in_FS_OFFSET;
  uint local_664;
  uint local_660;
  uint local_65c;
  uint local_658;
  uint local_654;
  undefined4 local_650;
  undefined4 local_64c;
  undefined4 local_648;
  int local_644;
  uint local_640 [376];
  void *local_60;
  uint *local_58;
  int local_50;
  int local_4c [3];
  long local_40;
  
  *(undefined4 *)(param_1 + 0x21c) = 4;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (void *)0x0;
  local_4c[0] = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_50 = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  *(undefined2 *)(param_1 + 8) = 0x1c;
  local_58 = local_640;
                    /* try { // try from 0101a76d to 0101a96c has its CatchHandler @ 0101a98a */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_2,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_3,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  Network_buffer::append_vec3
            ((Network_buffer *)&local_648,param_4,(int *)&DAT_01434c7c,(float *)&DAT_01434c78,
             (float *)&DAT_01434c74);
  Network_buffer::append_vec3
            ((Network_buffer *)&local_648,param_5,(int *)&DAT_01434c7c,(float *)&DAT_01434c78,
             (float *)&DAT_01434c74);
  local_65c = local_50 + 0x11;
  if (local_644 < (int)local_65c) {
    FUN_010164e0(&local_648,&local_65c);
  }
  local_660 = (uint)(*(float *)(param_6 + 8) < 0.0);
  local_64c = 0;
  local_65c = 8;
  local_658 = (uint)(long)((*(float *)param_6 + 1.02) / 0.01);
  local_654 = (uint)(long)((*(float *)(param_6 + 4) + 1.02) / 0.01);
  local_650 = (undefined4)(long)((*(float *)(param_6 + 8) + 1.02) / 0.01);
  append_bits_from_uint32_to_buffer(local_58,local_4c,&local_658,&local_65c);
  local_65c = 8;
  append_bits_from_uint32_to_buffer(local_58,local_4c,&local_654,&local_65c);
  local_65c = 1;
  append_bits_from_uint32_to_buffer(local_58,local_4c,&local_660,&local_65c);
  local_50 = local_50 + 0x11;
  local_65c = 0xc;
  Network_buffer::append_float
            ((Network_buffer *)&local_648,param_7,(int *)&local_65c,(float *)&DAT_01434c4c,
             (float *)&DAT_01434c48);
  local_664 = *param_8;
  local_65c = 0;
  local_660 = 2;
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,&local_664,(int *)&local_660,(int *)&local_65c);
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

