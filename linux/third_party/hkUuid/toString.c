// hkUuid::toString(hkStringBuf&) const  Linux 0x11221e0

/* hkUuid::toString(hkStringBuf&) const */

undefined8 __thiscall hkUuid::toString(hkUuid *this,hkStringBuf *param_1)

{
  long in_FS_OFFSET;
  ulong local_28;
  undefined8 uStack_20;
  hkUuid local_18 [8];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (((hkUuid *)&local_28 < this + 0x10) && (this < local_18)) {
    local_28 = *(ulong *)this;
    uStack_20 = *(ulong *)(this + 8);
  }
  else {
    local_28 = *(ulong *)this;
    uStack_20 = *(ulong *)(this + 8);
  }
  hkStringBuf::printf((char *)param_1,"%.8x-%.4x-%.4x-%.2x%.2x-%.2x%.2x%.2x%.2x%.2x%.2x",
                      local_28 & 0xffffffff,local_28 >> 0x20 & 0xffff,local_28 >> 0x30,
                      uStack_20 & 0xff,(uint)uStack_20._1_1_,(uint)uStack_20._2_1_,
                      (uint)uStack_20._3_1_,(uint)uStack_20._4_1_,(uint)uStack_20._5_1_,
                      (uint)uStack_20._6_1_,(uint)uStack_20._7_1_);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return *(undefined8 *)param_1;
}

