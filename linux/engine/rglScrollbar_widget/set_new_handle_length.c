// rglScrollbar_widget::set_new_handle_length(float)  Linux 0xdd8130

/* rglScrollbar_widget::set_new_handle_length(float) */

void __thiscall rglScrollbar_widget::set_new_handle_length(rglScrollbar_widget *this,float param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  float fVar2;
  float local_3c;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (1e-06 < ABS(*(float *)(this + 0x6b0) - param_1)) {
    *(float *)(this + 0x6b0) = param_1;
    local_14 = param_1 * *(float *)(this + (ulong)*(uint *)(this + 0x6a8) * 4 + 0x1b4);
    *(float *)(this + 0x6ac) = local_14;
    if (*(uint *)(this + 0x6a8) == 0) {
      local_2c = 4;
      local_3c = *(float *)(this + 0x314) * *(float *)(this + 0x1b8);
      local_18 = local_14 - local_3c;
      local_14 = *(float *)(this + 0x1b8) - local_3c;
      local_28 = local_3c;
      local_24 = local_3c;
      fVar2 = (float)(**(code **)(*(long *)this + 0x148))
                               (this,&local_2c,this + 0x4e0,this + 0x578,this + 0x610,&local_28,
                                &local_18);
    }
    else {
      local_3c = *(float *)(this + 0x314) * *(float *)(this + 0x1b4);
      local_18 = *(float *)(this + 0x1b4) - local_3c;
      local_14 = local_14 - local_3c;
      local_28 = local_3c;
      local_24 = local_3c;
      fVar2 = (float)(**(code **)(*(long *)this + 0x140))
                               (this,4,this + 0x610,this + 0x578,this + 0x4e0,&local_28,&local_18);
    }
    *(float *)(this + 0x6ac) = local_3c + local_3c + fVar2;
    lVar1 = *(long *)(this + 0x1e8);
    *(undefined4 *)(lVar1 + 0x37c) = 0x87;
    *(undefined1 *)(lVar1 + 0x3c9) = 0;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

