// Network_buffer::append_float(float const&, int const&, float const&, float const&)  Linux 0x1026ff0

/* Network_buffer::append_float(float const&, int const&, float const&, float const&) */

void __thiscall
Network_buffer::append_float
          (Network_buffer *this,float *param_1,int *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  long in_FS_OFFSET;
  float fVar2;
  float __x;
  uint local_38;
  uint local_34;
  long local_30;
  
  uVar1 = *param_2;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_34 = *(int *)(this + 0x5f8) + uVar1;
  if (*(int *)(this + 4) < (int)local_34) {
    FUN_010164e0(this,&local_34);
    uVar1 = *param_2;
  }
  if (uVar1 == 0x20) {
    local_34 = 0x20;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)(this + 0x5fc),(uint *)param_1,&local_34);
  }
  else {
    __x = (*param_1 - *param_3) / *param_4;
    fVar2 = floorf(__x);
    local_38 = (int)fVar2;
    if (0.5 < __x - fVar2) {
      local_38 = (int)fVar2 + 1;
    }
    local_34 = uVar1;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)(this + 0x5fc),&local_38,&local_34);
  }
  *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + *param_2;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

