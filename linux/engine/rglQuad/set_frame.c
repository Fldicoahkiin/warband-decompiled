// rglQuad::set_frame(rglMatrix_frame const&)  Linux 0xdf4ae0

/* rglQuad::set_frame(rglMatrix_frame const&) */

void rglQuad::set_frame(rglMatrix_frame *param_1)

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
  rglMatrix_frame *prVar12;
  float *in_RSI;
  rglMatrix_frame *prVar13;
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
  
  iVar14 = *(int *)(param_1 + 0x120);
  lVar9 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < iVar14) {
    fVar16 = in_RSI[0xc];
    fVar17 = in_RSI[2];
    fVar19 = in_RSI[6];
    fVar20 = in_RSI[10];
    fVar21 = in_RSI[0xe];
    fVar22 = in_RSI[1];
    fVar23 = in_RSI[5];
    fVar1 = in_RSI[9];
    fVar2 = in_RSI[0xd];
    fVar3 = *in_RSI;
    fVar4 = in_RSI[4];
    fVar5 = in_RSI[8];
    prVar12 = param_1 + 0x90;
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
    } while (prVar13 != param_1 + ((ulong)(iVar14 - 1) + 10) * 0x10);
  }
  uVar18 = 0;
  fVar22 = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68);
  fVar20 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 100);
  fVar17 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x58);
  fVar23 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x54);
  fVar21 = *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60);
  fVar19 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x50);
  fVar16 = fVar23 * fVar22 - fVar17 * fVar20;
  fVar17 = fVar17 * fVar21 - fVar22 * fVar19;
  fVar19 = fVar19 * fVar20 - fVar21 * fVar23;
  *(float *)(param_1 + 0xd0) = fVar16;
  *(float *)(param_1 + 0xd4) = fVar17;
  *(float *)(param_1 + 0xd8) = fVar19;
  fVar17 = fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19;
  fVar16 = SQRT(fVar17);
  if (NAN(fVar16)) {
    fVar16 = sqrtf(fVar17);
    iVar14 = *(int *)(param_1 + 0x120);
  }
  if (1e-10 < fVar16) {
    fVar16 = 1.0 / fVar16;
    *(float *)(param_1 + 0xd0) = fVar16 * *(float *)(param_1 + 0xd0);
    uVar18 = 0;
    fVar17 = *(float *)(param_1 + 0xd4) * fVar16;
    *(float *)(param_1 + 0xd4) = fVar17;
    *(float *)(param_1 + 0xd8) = fVar16 * *(float *)(param_1 + 0xd8);
  }
  else {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  iVar15 = 0;
  prVar12 = param_1 + 0xe0;
  if (0 < iVar14) {
    do {
      iVar15 = iVar15 + 1;
      prVar13 = param_1 + ((long)(iVar15 % iVar14) + 5) * 0x10;
      fVar17 = (*(float *)prVar13 - *(float *)(prVar12 + -0x90)) * *(float *)(param_1 + 0xd8) -
               *(float *)(param_1 + 0xd0) * (*(float *)(prVar13 + 8) - *(float *)(prVar12 + -0x88));
      fVar16 = (*(float *)(prVar13 + 8) - *(float *)(prVar12 + -0x88)) * *(float *)(param_1 + 0xd4)
               - *(float *)(param_1 + 0xd8) *
                 (*(float *)(prVar13 + 4) - *(float *)(prVar12 + -0x8c));
      fVar19 = (*(float *)(prVar13 + 4) - *(float *)(prVar12 + -0x8c)) * *(float *)(param_1 + 0xd0)
               - (*(float *)prVar13 - *(float *)(prVar12 + -0x90)) * *(float *)(param_1 + 0xd4);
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
          iVar14 = *(int *)(param_1 + 0x120);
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
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1 + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar11 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
    *(undefined8 *)(param_1 + 0x30) = uVar11;
    *(ulong *)(param_1 + 0x38) = CONCAT44(uVar18,fVar17);
    uVar11 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
    lVar10 = *(long *)(in_FS_OFFSET + 0x28);
    *(undefined8 *)(param_1 + 0x40) = uVar11;
    *(ulong *)(param_1 + 0x48) = CONCAT44(uVar18,fVar17);
    if (lVar9 == lVar10) {
      return;
    }
  }
  else if (lVar9 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00df4edb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

