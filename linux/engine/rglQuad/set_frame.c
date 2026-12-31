// rglQuad::set_frame(rglMatrix_frame const&)  Linux 0xdf4ae0

/* rglQuad::set_frame(rglMatrix_frame const&) */

void __thiscall rglQuad::set_frame(rglQuad *this,rglMatrix_frame *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  undefined8 uVar11;
  rglQuad *prVar12;
  rglQuad *prVar13;
  int iVar14;
  ulong in_R8;
  int iVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  iVar14 = *(int *)(this + 0x120);
  lVar9 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < iVar14) {
    fVar16 = *(float *)(param_1 + 0x30);
    fVar17 = *(float *)(param_1 + 8);
    fVar19 = *(float *)(param_1 + 0x18);
    fVar20 = *(float *)(param_1 + 0x28);
    fVar21 = *(float *)(param_1 + 0x38);
    fVar22 = *(float *)(param_1 + 4);
    fVar23 = *(float *)(param_1 + 0x14);
    fVar1 = *(float *)(param_1 + 0x24);
    fVar2 = *(float *)(param_1 + 0x34);
    fVar3 = *(float *)param_1;
    fVar4 = *(float *)(param_1 + 0x10);
    fVar5 = *(float *)(param_1 + 0x20);
    prVar12 = this + 0x90;
    do {
      fVar6 = *(float *)prVar12;
      prVar13 = prVar12 + 0x10;
      fVar7 = *(float *)(prVar12 + 4);
      fVar8 = *(float *)(prVar12 + 8);
      *(ulong *)(prVar12 + -0x40) =
           CONCAT44(fVar7 * fVar23 + fVar6 * fVar22 + fVar8 * fVar1 + fVar2,
                    fVar8 * fVar5 + fVar6 * fVar3 + fVar7 * fVar4 + fVar16);
      in_R8 = in_R8 & 0xffffffff00000000 |
              (ulong)(uint)(fVar6 * fVar17 + fVar7 * fVar19 + fVar8 * fVar20 + fVar21);
      *(ulong *)(prVar12 + -0x38) = in_R8;
      prVar12 = prVar13;
    } while (prVar13 != this + ((ulong)(iVar14 - 1) + 10) * 0x10);
  }
  uVar18 = 0;
  fVar22 = *(float *)(this + 0x78) - *(float *)(this + 0x68);
  fVar20 = *(float *)(this + 0x74) - *(float *)(this + 100);
  fVar17 = *(float *)(this + 0x68) - *(float *)(this + 0x58);
  fVar23 = *(float *)(this + 100) - *(float *)(this + 0x54);
  fVar21 = *(float *)(this + 0x70) - *(float *)(this + 0x60);
  fVar19 = *(float *)(this + 0x60) - *(float *)(this + 0x50);
  fVar16 = fVar23 * fVar22 - fVar17 * fVar20;
  fVar17 = fVar17 * fVar21 - fVar22 * fVar19;
  fVar19 = fVar19 * fVar20 - fVar21 * fVar23;
  *(float *)(this + 0xd0) = fVar16;
  *(float *)(this + 0xd4) = fVar17;
  *(float *)(this + 0xd8) = fVar19;
  fVar17 = fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19;
  fVar16 = SQRT(fVar17);
  if (NAN(fVar16)) {
    fVar16 = sqrtf(fVar17);
    iVar14 = *(int *)(this + 0x120);
  }
  if (1e-10 < fVar16) {
    fVar16 = 1.0 / fVar16;
    *(float *)(this + 0xd0) = fVar16 * *(float *)(this + 0xd0);
    uVar18 = 0;
    fVar17 = *(float *)(this + 0xd4) * fVar16;
    *(float *)(this + 0xd4) = fVar17;
    *(float *)(this + 0xd8) = fVar16 * *(float *)(this + 0xd8);
  }
  else {
    *(undefined4 *)(this + 0xd0) = 0;
    *(undefined4 *)(this + 0xd4) = 0x3f800000;
    *(undefined4 *)(this + 0xd8) = 0;
  }
  iVar15 = 0;
  prVar12 = this + 0xe0;
  if (0 < iVar14) {
    do {
      iVar15 = iVar15 + 1;
      prVar13 = this + ((long)(iVar15 % iVar14) + 5) * 0x10;
      fVar17 = (*(float *)prVar13 - *(float *)(prVar12 + -0x90)) * *(float *)(this + 0xd8) -
               *(float *)(this + 0xd0) * (*(float *)(prVar13 + 8) - *(float *)(prVar12 + -0x88));
      fVar16 = (*(float *)(prVar13 + 8) - *(float *)(prVar12 + -0x88)) * *(float *)(this + 0xd4) -
               *(float *)(this + 0xd8) * (*(float *)(prVar13 + 4) - *(float *)(prVar12 + -0x8c));
      fVar19 = (*(float *)(prVar13 + 4) - *(float *)(prVar12 + -0x8c)) * *(float *)(this + 0xd0) -
               (*(float *)prVar13 - *(float *)(prVar12 + -0x90)) * *(float *)(this + 0xd4);
      *(float *)(prVar12 + 4) = fVar17;
      *(float *)prVar12 = fVar16;
      *(float *)(prVar12 + 8) = fVar19;
      fVar17 = fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19;
      *(float *)(prVar12 + 0xc) = fVar17;
      if (fVar17 <= 0.0) {
        *(float *)prVar12 = 0.0;
        *(float *)(prVar12 + 4) = 1.0;
        *(float *)(prVar12 + 8) = 0.0;
      }
      else {
        fVar16 = SQRT(fVar17);
        if (NAN(fVar16)) {
          fVar16 = sqrtf(fVar17);
          iVar14 = *(int *)(this + 0x120);
        }
        fVar17 = 1.0 / fVar16;
        *(float *)prVar12 = *(float *)prVar12 * fVar17;
        *(float *)(prVar12 + 4) = *(float *)(prVar12 + 4) * fVar17;
        *(float *)(prVar12 + 8) = *(float *)(prVar12 + 8) * fVar17;
      }
      uVar18 = 0;
      prVar12 = prVar12 + 0x10;
    } while (iVar15 < iVar14);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar11 = (**(code **)(*(long *)this + 0x68))(this);
    *(undefined8 *)(this + 0x30) = uVar11;
    *(ulong *)(this + 0x38) = CONCAT44(uVar18,fVar17);
    uVar11 = (**(code **)(*(long *)this + 0x70))(this);
    lVar10 = *(long *)(in_FS_OFFSET + 0x28);
    *(undefined8 *)(this + 0x40) = uVar11;
    *(ulong *)(this + 0x48) = CONCAT44(uVar18,fVar17);
    if (lVar9 == lVar10) {
      return;
    }
  }
  else if (lVar9 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00df4edb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

