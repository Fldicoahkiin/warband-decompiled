// rglCapsule::box_min()  Linux 0xdf2750

/* rglCapsule::box_min() */

long * rglCapsule::box_min(void)

{
  float fVar1;
  long lVar2;
  long lVar3;
  long *in_RDI;
  long in_FS_OFFSET;
  float fVar4;
  undefined4 in_XMM1_Da;
  float fVar5;
  undefined4 in_XMM1_Db;
  float fVar6;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(*in_RDI + 0x68) == box_min_) {
    fVar4 = *(float *)((long)in_RDI + 0x54);
    if (*(float *)((long)in_RDI + 100) <= *(float *)((long)in_RDI + 0x54)) {
      fVar4 = *(float *)((long)in_RDI + 100);
    }
    fVar5 = *(float *)(in_RDI + 10);
    if (*(float *)(in_RDI + 0xc) <= *(float *)(in_RDI + 10)) {
      fVar5 = *(float *)(in_RDI + 0xc);
    }
    fVar6 = *(float *)(in_RDI + 0xb);
    if (*(float *)(in_RDI + 0xd) <= *(float *)(in_RDI + 0xb)) {
      fVar6 = *(float *)(in_RDI + 0xd);
    }
    fVar1 = *(float *)(in_RDI + 0x12);
    in_RDI[6] = CONCAT44(fVar4 - fVar1,fVar5 - fVar1);
    in_RDI[7] = (ulong)(uint)(fVar6 - fVar1);
  }
  else {
    lVar3 = (**(code **)(*in_RDI + 0x68))();
    in_RDI[6] = lVar3;
    in_RDI[7] = CONCAT44(in_XMM1_Db,in_XMM1_Da);
  }
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return in_RDI + 6;
}

