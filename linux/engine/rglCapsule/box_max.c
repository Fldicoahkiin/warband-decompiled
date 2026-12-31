// rglCapsule::box_max_()  Linux 0xdf1340

/* rglCapsule::box_max_() */

undefined1  [16] __thiscall rglCapsule::box_max_(rglCapsule *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long in_FS_OFFSET;
  float fVar4;
  undefined1 auVar5 [16];
  
  fVar1 = *(float *)(this + 0x54);
  if (*(float *)(this + 0x54) <= *(float *)(this + 100)) {
    fVar1 = *(float *)(this + 100);
  }
  fVar4 = *(float *)(this + 0x50);
  if (*(float *)(this + 0x50) <= *(float *)(this + 0x60)) {
    fVar4 = *(float *)(this + 0x60);
  }
  fVar2 = *(float *)(this + 0x90);
  fVar3 = *(float *)(this + 0x58);
  if (*(float *)(this + 0x58) <= *(float *)(this + 0x68)) {
    fVar3 = *(float *)(this + 0x68);
  }
  auVar5._8_4_ = fVar3 + fVar2;
  auVar5._4_4_ = fVar1 + fVar2;
  auVar5._0_4_ = fVar4 + fVar2;
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar5._12_4_ = 0;
  return auVar5;
}

