// Mission::multiplayer_callback_create_missile_from_buffer(int, Network_buffer&, bool const&, bool const&)  Linux 0xff1630

/* Mission::multiplayer_callback_create_missile_from_buffer(int, Network_buffer&, bool const&, bool
   const&) */

undefined8
Mission::multiplayer_callback_create_missile_from_buffer
          (int param_1,Network_buffer *param_2,bool *param_3,bool *param_4)

{
  int iVar1;
  undefined4 in_register_0000003c;
  long in_FS_OFFSET;
  float fVar2;
  rglVec3 local_89;
  uint local_88;
  undefined4 local_84;
  int local_78;
  undefined4 local_74;
  rglVec3 local_68 [16];
  undefined1 local_58 [8];
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_68 = (rglVec3  [16])
             Network_buffer::read_vec3
                       ((Network_buffer *)param_3,(int *)&DAT_01434530,(float *)&DAT_0143452c,
                        (float *)&DAT_01434528);
  _local_58 = Network_buffer::read_vec3
                        ((Network_buffer *)param_3,(int *)&DAT_01434510,(float *)&DAT_0143450c,
                         (float *)&DAT_01434508);
  local_88 = 0;
  local_48 = 0.0;
  if (*(int *)(param_3 + 0x5fc) + 0xc <= *(int *)(param_3 + 0x5f8)) {
    local_78 = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_3 + 0x5f0),(int *)(param_3 + 0x5fc),&local_88,(int *)&DAT_01434504,
               &local_78);
    local_48 = (float)local_88 * 0.05 + 0.0;
  }
  local_40 = local_50 * local_48;
  local_44 = (float)local_58._4_4_ * local_48;
  local_48 = local_48 * (float)local_58._0_4_;
  fVar2 = (float)rglVec3::normalize((rglVec3 *)&local_48);
  iVar1 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_0143455c,(int *)&DAT_01434558);
  local_88 = Network_buffer::read_int((Network_buffer *)param_3,&DAT_044de808,(int *)&DAT_01434548);
  local_84 = Network_buffer::read_int
                       ((Network_buffer *)param_3,(int *)&DAT_01434540,(int *)&DAT_0143453c);
  local_78 = Network_buffer::read_int((Network_buffer *)param_3,&DAT_044de808,(int *)&DAT_01434548);
  local_74 = Network_buffer::read_int
                       ((Network_buffer *)param_3,(int *)&DAT_01434540,(int *)&DAT_0143453c);
  if (*param_4 != false) {
    local_89 = (rglVec3)0x0;
    add_missile_aux((bool *)CONCAT44(in_register_0000003c,param_1),&local_89,local_68,
                    (rglVec3 *)&local_48,(Item *)local_58,(Item *)&local_88,(int)&local_78,fVar2,
                    iVar1);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

