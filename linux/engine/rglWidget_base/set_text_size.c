// rglWidget_base::set_text_size(rglVec2 const&)  Linux 0xdd9450

/* rglWidget_base::set_text_size(rglVec2 const&) */

void __thiscall rglWidget_base::set_text_size(rglWidget_base *this,rglVec2 *param_1)

{
  long in_FS_OFFSET;
  float fVar2;
  undefined8 uVar1;
  undefined4 local_18;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(uint *)(this + 0x2dc) & 2) != 0) {
    *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffd;
  }
  *(undefined8 *)(this + 0x2d0) = *(undefined8 *)param_1;
  if ((*(uint *)(this + 0x2dc) & 0x300) == 0x200) {
    local_18 = 0x3f800000;
    local_14 = 0.75;
    (**(code **)(*(long *)this + 0xf0))(this,&local_18);
  }
  if (((byte)this[0x2dd] & 2) != 0) {
    uVar1 = (**(code **)(*(long *)this + 0x178))(this);
    fVar2 = (float)((ulong)uVar1 >> 0x20);
    local_18 = (undefined4)uVar1;
    if (((byte)this[0x2dd] & 1) != 0) {
      local_18 = *(undefined4 *)(this + 0x1b4);
    }
    local_14 = fVar2;
    (**(code **)(*(long *)this + 0xf0))(this,&local_18);
    *(float *)(this + 0x2cc) = fVar2 - *(float *)(this + 0x2d4) * 0.63;
    (**(code **)(*(long *)this + 0x178))(this);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

