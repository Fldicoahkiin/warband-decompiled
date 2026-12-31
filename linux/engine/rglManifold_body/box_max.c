// rglManifold_body::box_max_()  Linux 0xe43670

/* rglManifold_body::box_max_() */

undefined1  [16] __thiscall rglManifold_body::box_max_(rglManifold_body *this)

{
  float *pfVar1;
  float *pfVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  fVar4 = -1e+06;
  fVar3 = -1e+06;
  fVar5 = -1e+06;
  pfVar1 = *(float **)(this + 0x50);
  if ((long)*(float **)(this + 0x58) - (long)*(float **)(this + 0x50) >> 4 != 0) {
    do {
      if (fVar5 <= *pfVar1) {
        fVar5 = *pfVar1;
      }
      pfVar2 = pfVar1 + 4;
      if (fVar4 <= pfVar1[1]) {
        fVar4 = pfVar1[1];
      }
      if (fVar3 <= pfVar1[2]) {
        fVar3 = pfVar1[2];
      }
      pfVar1 = pfVar2;
    } while (pfVar2 != *(float **)(this + 0x58));
  }
  auVar6._4_4_ = fVar4;
  auVar6._0_4_ = fVar5;
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar6._8_4_ = fVar3;
  auVar6._12_4_ = 0;
  return auVar6;
}

