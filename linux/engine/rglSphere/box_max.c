// rglSphere::box_max_()  Linux 0xdf1200

/* rglSphere::box_max_() */

undefined1  [16] __thiscall rglSphere::box_max_(rglSphere *this)

{
  float fVar1;
  long in_FS_OFFSET;
  undefined1 auVar2 [16];
  
  fVar1 = *(float *)(this + 0x70);
  auVar2._8_4_ = fVar1 + *(float *)(this + 0x68);
  auVar2._4_4_ = *(float *)(this + 100) + fVar1;
  auVar2._0_4_ = *(float *)(this + 0x60) + fVar1;
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar2._12_4_ = 0;
  return auVar2;
}

