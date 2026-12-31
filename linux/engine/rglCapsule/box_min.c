// rglCapsule::box_min_()  Linux 0xdf12b0

/* rglCapsule::box_min_() */

undefined1  [16] __thiscall rglCapsule::box_min_(rglCapsule *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long in_FS_OFFSET;
  float fVar4;
  undefined1 auVar5 [16];
  
  fVar1 = *(float *)(this + 0x54);
  if (*(float *)(this + 100) <= *(float *)(this + 0x54)) {
    fVar1 = *(float *)(this + 100);
  }
  fVar4 = *(float *)(this + 0x50);
  if (*(float *)(this + 0x60) <= *(float *)(this + 0x50)) {
    fVar4 = *(float *)(this + 0x60);
  }
  fVar2 = *(float *)(this + 0x90);
  fVar3 = *(float *)(this + 0x58);
  if (*(float *)(this + 0x68) <= *(float *)(this + 0x58)) {
    fVar3 = *(float *)(this + 0x68);
  }
  auVar5._8_4_ = fVar3 - fVar2;
  auVar5._4_4_ = fVar1 - fVar2;
  auVar5._0_4_ = fVar4 - fVar2;
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar5._12_4_ = 0;
  return auVar5;
}

