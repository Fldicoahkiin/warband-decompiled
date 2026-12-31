// Mission::multiplayer_callback_write_missile_to_buffer(int, Network_buffer&)  Linux 0xfe1450

/* Mission::multiplayer_callback_write_missile_to_buffer(int, Network_buffer&) */

undefined8 __thiscall
Mission::multiplayer_callback_write_missile_to_buffer
          (Mission *this,int param_1,Network_buffer *param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  float fVar2;
  float __x;
  uint local_28;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = (ulong)(param_1 & 0xf) * 0x2110 +
          *(long *)(*(long *)(this + 0x80) + (ulong)((uint)param_1 >> 4) * 8);
  Network_buffer::append_vec3
            (param_2,(rglVec3 *)(lVar1 + 0x80),(int *)&DAT_01434530,(float *)&DAT_0143452c,
             (float *)&DAT_01434528);
  Network_buffer::append_vec3
            (param_2,(rglVec3 *)(lVar1 + 0xb0),(int *)&DAT_01434510,(float *)&DAT_0143450c,
             (float *)&DAT_01434508);
  local_24 = *(int *)(param_2 + 0x5f8) + 0xc;
  if (*(int *)(param_2 + 4) < (int)local_24) {
    FUN_00fdd4e0(param_2,&local_24);
  }
  __x = *(float *)(lVar1 + 0x2030) / 0.05;
  fVar2 = floorf(__x);
  local_24 = 0xc;
  local_28 = (int)fVar2;
  if (0.5 < __x - fVar2) {
    local_28 = (int)fVar2 + 1;
  }
  append_bits_from_uint32_to_buffer
            (*(uint **)(param_2 + 0x5f0),(int *)(param_2 + 0x5fc),&local_28,&local_24);
  *(int *)(param_2 + 0x5f8) = *(int *)(param_2 + 0x5f8) + 0xc;
  Network_buffer::append_int
            (param_2,(int *)(lVar1 + 0x202c),(int *)&DAT_0143455c,(int *)&DAT_01434558);
  Network_buffer::append_int(param_2,(int *)(lVar1 + 0x2048),&DAT_044de808,(int *)&DAT_01434548);
  Network_buffer::append_int
            (param_2,(int *)(lVar1 + 0x204c),(int *)&DAT_01434540,(int *)&DAT_0143453c);
  Network_buffer::append_int(param_2,(int *)(lVar1 + 0x2050),&DAT_044de808,(int *)&DAT_01434548);
  Network_buffer::append_int
            (param_2,(int *)(lVar1 + 0x2054),(int *)&DAT_01434540,(int *)&DAT_0143453c);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

