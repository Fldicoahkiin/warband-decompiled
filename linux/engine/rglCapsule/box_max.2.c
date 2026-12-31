// rglCapsule::box_max()  Linux 0xdf26a0

/* rglCapsule::box_max() */

rglCapsule * __thiscall rglCapsule::box_max(rglCapsule *this)

{
  float fVar1;
  long lVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  float fVar4;
  undefined4 in_XMM1_Da;
  float fVar5;
  undefined4 in_XMM1_Db;
  float fVar6;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(*(long *)this + 0x70) == box_max_) {
    fVar4 = *(float *)(this + 0x54);
    if (*(float *)(this + 0x54) <= *(float *)(this + 100)) {
      fVar4 = *(float *)(this + 100);
    }
    fVar5 = *(float *)(this + 0x50);
    if (*(float *)(this + 0x50) <= *(float *)(this + 0x60)) {
      fVar5 = *(float *)(this + 0x60);
    }
    fVar6 = *(float *)(this + 0x58);
    if (*(float *)(this + 0x58) <= *(float *)(this + 0x68)) {
      fVar6 = *(float *)(this + 0x68);
    }
    fVar1 = *(float *)(this + 0x90);
    *(ulong *)(this + 0x40) = CONCAT44(fVar4 + fVar1,fVar5 + fVar1);
    *(ulong *)(this + 0x48) = (ulong)(uint)(fVar6 + fVar1);
  }
  else {
    uVar3 = (**(code **)(*(long *)this + 0x70))();
    *(undefined8 *)(this + 0x40) = uVar3;
    *(ulong *)(this + 0x48) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
  }
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this + 0x40;
}

