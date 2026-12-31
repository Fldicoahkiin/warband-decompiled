// rglQuad::box_min_()  Linux 0xdf1dc0

/* rglQuad::box_min_() */

undefined1  [16] __thiscall rglQuad::box_min_(rglQuad *this)

{
  int iVar1;
  rglQuad *prVar2;
  rglQuad *prVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  
  iVar1 = *(int *)(this + 0x120);
  if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("num_edges > 0","/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglBody.h",
                  0x2dd,"virtual rglVec3 rglQuad::box_min_()");
  }
  fVar6 = *(float *)(this + 0x50);
  fVar5 = *(float *)(this + 0x54);
  fVar4 = *(float *)(this + 0x58);
  if (iVar1 != 1) {
    prVar2 = this + 0x60;
    do {
      if (*(float *)prVar2 <= fVar6) {
        fVar6 = *(float *)prVar2;
      }
      prVar3 = prVar2 + 0x10;
      if (*(float *)(prVar2 + 4) <= fVar5) {
        fVar5 = *(float *)(prVar2 + 4);
      }
      if (*(float *)(prVar2 + 8) <= fVar4) {
        fVar4 = *(float *)(prVar2 + 8);
      }
      prVar2 = prVar3;
    } while (prVar3 != this + ((ulong)(iVar1 - 2) + 7) * 0x10);
  }
  auVar7._4_4_ = fVar5;
  auVar7._0_4_ = fVar6;
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar7._8_8_ = *(ulong *)(this + 0x58) & 0xffffffff00000000 | (ulong)(uint)fVar4;
  return auVar7;
}

