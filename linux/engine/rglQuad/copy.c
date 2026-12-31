// rglQuad::copy() const  Linux 0xdf4290

/* rglQuad::copy() const */

undefined8 * __thiscall rglQuad::copy(rglQuad *this)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  long in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  puVar4 = ::operator_new(0x128);
  iVar8 = *(int *)(this + 0x120);
  *(undefined4 *)(puVar4 + 1) = 0xffffffff;
  *(undefined4 *)(puVar4 + 2) = 0xffffffff;
  *(undefined4 *)((long)puVar4 + 0x14) = 100000000;
  *(undefined4 *)(puVar4 + 3) = 100000000;
  *(undefined4 *)((long)puVar4 + 0x1c) = 0xfa0a1f00;
  *(undefined4 *)(puVar4 + 4) = 0xfa0a1f00;
  *(undefined4 *)(puVar4 + 6) = 0;
  *(undefined4 *)((long)puVar4 + 0x34) = 0;
  *(undefined4 *)(puVar4 + 7) = 0;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)((long)puVar4 + 0x44) = 0;
  *(undefined4 *)(puVar4 + 9) = 0;
  puVar4[5] = 0;
  *puVar4 = &PTR__rglQuad_01419ad8;
  uVar1 = *(undefined4 *)(this + 0xc);
  *(int *)(puVar4 + 0x24) = iVar8;
  *(undefined4 *)((long)puVar4 + 0xc) = uVar1;
  if (0 < iVar8) {
    lVar5 = 0;
    do {
      uVar3 = *(undefined8 *)(this + lVar5 + 0x98);
      *(undefined8 *)((long)puVar4 + lVar5 + 0x90) = *(undefined8 *)(this + lVar5 + 0x90);
      *(undefined8 *)((long)puVar4 + lVar5 + 0x98) = uVar3;
      lVar5 = lVar5 + 0x10;
    } while (lVar5 != ((ulong)(iVar8 - 1) + 1) * 0x10);
  }
  iVar9 = 0;
  *(undefined4 *)((long)puVar4 + 0x124) = 0xffffffff;
  pfVar7 = (float *)(puVar4 + 0x1c);
  if (0 < iVar8) {
    do {
      iVar9 = iVar9 + 1;
      pfVar6 = (float *)(puVar4 + ((long)(iVar9 % iVar8) + 5) * 2);
      fVar11 = (*pfVar6 - pfVar7[-0x24]) * *(float *)(puVar4 + 0x1b) -
               *(float *)(puVar4 + 0x1a) * (pfVar6[2] - pfVar7[-0x22]);
      fVar10 = (pfVar6[2] - pfVar7[-0x22]) * *(float *)((long)puVar4 + 0xd4) -
               *(float *)(puVar4 + 0x1b) * (pfVar6[1] - pfVar7[-0x23]);
      fVar13 = (pfVar6[1] - pfVar7[-0x23]) * *(float *)(puVar4 + 0x1a) -
               (*pfVar6 - pfVar7[-0x24]) * *(float *)((long)puVar4 + 0xd4);
      pfVar7[1] = fVar11;
      *pfVar7 = fVar10;
      pfVar7[2] = fVar13;
      fVar10 = fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13;
      pfVar7[3] = fVar10;
      if (fVar10 <= 0.0) {
        *pfVar7 = 0.0;
        pfVar7[1] = 1.0;
        pfVar7[2] = 0.0;
      }
      else {
        fVar11 = SQRT(fVar10);
        if (NAN(fVar11)) {
          fVar11 = sqrtf(fVar10);
        }
        iVar8 = *(int *)(puVar4 + 0x24);
        fVar11 = 1.0 / fVar11;
        *pfVar7 = *pfVar7 * fVar11;
        pfVar7[1] = pfVar7[1] * fVar11;
        pfVar7[2] = pfVar7[2] * fVar11;
      }
      pfVar7 = pfVar7 + 4;
    } while (iVar9 < iVar8);
  }
  if (iVar8 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("num_edges > 0","/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglBody.h",
                  0x2dd,"virtual rglVec3 rglQuad::box_min_()");
  }
  fVar10 = *(float *)(puVar4 + 10);
  fVar11 = *(float *)((long)puVar4 + 0x54);
  fVar13 = *(float *)(puVar4 + 0xb);
  fVar12 = fVar13;
  fVar14 = fVar11;
  fVar15 = fVar10;
  if (iVar8 != 1) {
    pfVar7 = (float *)(puVar4 + 0xc);
    do {
      if (*pfVar7 <= fVar15) {
        fVar15 = *pfVar7;
      }
      pfVar6 = pfVar7 + 4;
      if (pfVar7[1] <= fVar14) {
        fVar14 = pfVar7[1];
      }
      if (pfVar7[2] <= fVar12) {
        fVar12 = pfVar7[2];
      }
      pfVar7 = pfVar6;
    } while (pfVar6 != (float *)(puVar4 + ((ulong)(iVar8 - 2) + 7) * 2));
  }
  puVar4[6] = CONCAT44(fVar14,fVar15);
  puVar4[7] = puVar4[0xb] & 0xffffffff00000000 | (ulong)(uint)fVar12;
  if (iVar8 != 1) {
    pfVar7 = (float *)(puVar4 + 0xc);
    do {
      if (fVar10 <= *pfVar7) {
        fVar10 = *pfVar7;
      }
      pfVar6 = pfVar7 + 4;
      if (fVar11 <= pfVar7[1]) {
        fVar11 = pfVar7[1];
      }
      if (fVar13 <= pfVar7[2]) {
        fVar13 = pfVar7[2];
      }
      pfVar7 = pfVar6;
    } while (pfVar6 != (float *)(puVar4 + ((ulong)(iVar8 - 2) + 7) * 2));
  }
  puVar4[8] = CONCAT44(fVar11,fVar10);
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  puVar4[9] = puVar4[0xb] & 0xffffffff00000000 | (ulong)(uint)fVar13;
  if (lVar2 != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

