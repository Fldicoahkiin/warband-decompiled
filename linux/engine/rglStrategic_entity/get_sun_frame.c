// rglStrategic_entity::get_sun_frame(rglMatrix_frame&, rglVec3&)  Linux 0xdf5820

/* rglStrategic_entity::get_sun_frame(rglMatrix_frame&, rglVec3&) */

void __thiscall
rglStrategic_entity::get_sun_frame
          (rglStrategic_entity *this,rglMatrix_frame *param_1,rglVec3 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar11 = 0.0;
  uVar1 = *(undefined8 *)(this + 0xa0);
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = *(long *)(this + 8);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  fVar17 = *(float *)(this + 0xf4);
  fVar18 = *(float *)(this + 0xf8);
  fVar9 = *(float *)(this + 0x70);
  fVar10 = *(float *)(this + 0x80);
  fVar16 = *(float *)(this + 0xfc);
  fVar12 = *(float *)(this + 0x90);
  fVar14 = *(float *)(this + 0xa0);
  lVar6 = *(long *)(lVar3 + 0x140);
  *(ulong *)(param_1 + 0x30) =
       CONCAT44(*(float *)(this + 0x7c) * fVar18 + *(float *)(this + 0x6c) * fVar17 +
                *(float *)(this + 0x8c) * fVar16 + *(float *)(this + 0x9c),
                fVar16 * *(float *)(this + 0x88) +
                fVar18 * *(float *)(this + 0x78) + fVar17 * *(float *)(this + 0x68) +
                *(float *)(this + 0x98));
  *(ulong *)(param_1 + 0x38) =
       (ulong)(uint)(fVar9 * fVar17 + fVar10 * fVar18 + fVar12 * fVar16 + fVar14);
  lVar4 = *(long *)(lVar3 + 0x148);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if (lVar4 - lVar6 >> 3 == 0) {
    fVar17 = 0.0;
    fVar10 = -0.0;
    fVar18 = 0.0;
    fVar9 = -1.0;
  }
  else {
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    uVar7 = 0;
    do {
      piVar5 = *(int **)(lVar6 + uVar7 * 8);
      if ((*piVar5 == 2) && ((*(byte *)(piVar5 + 0x1b) & 1) == 0)) {
        fVar14 = (float)piVar5[0x13] * 0.33;
        fVar13 = (float)piVar5[0x12] * 0.33;
        fVar15 = (float)piVar5[0x11] * 0.33;
        fVar9 = (float)piVar5[1];
        fVar10 = (float)piVar5[2];
        fVar12 = (float)piVar5[3];
      }
      else {
        fVar12 = *(float *)(this + 0x9c) - (float)piVar5[10];
        fVar15 = *(float *)(this + 0x98) - (float)piVar5[9];
        fVar10 = *(float *)(this + 0xa0) - (float)piVar5[0xb];
        fVar14 = fVar15 * fVar15 + fVar12 * fVar12 + fVar10 * fVar10;
        fVar9 = SQRT(fVar14);
        if (NAN(fVar9)) {
          fVar9 = sqrtf(fVar14);
        }
        if (1e-10 < fVar9) {
          fVar8 = 1.0 / fVar9;
          fVar14 = fVar10 * fVar8 * 0.33;
          fVar13 = fVar12 * fVar8 * 0.33;
          fVar15 = fVar15 * fVar8 * 0.33;
        }
        else {
          fVar14 = 0.0;
          fVar13 = 0.33;
          fVar15 = 0.0;
        }
        fVar9 = 1.0 / (fVar9 * fVar9);
        fVar12 = (float)piVar5[3] * fVar9;
        fVar10 = (float)piVar5[2] * fVar9;
        fVar9 = fVar9 * (float)piVar5[1];
      }
      uVar7 = uVar7 + 1;
      fVar19 = fVar10 + *(float *)(param_2 + 4);
      fVar8 = fVar9 + *(float *)param_2;
      fVar9 = fVar10 + fVar9 + fVar12;
      fVar12 = fVar12 + *(float *)(param_2 + 8);
      *(float *)(param_2 + 4) = fVar19;
      *(float *)param_2 = fVar8;
      *(float *)(param_2 + 8) = fVar12;
      lVar6 = *(long *)(lVar3 + 0x140);
      fVar18 = fVar18 + fVar15 * fVar9;
      fVar17 = fVar17 + fVar13 * fVar9;
      fVar16 = fVar16 + fVar14 * fVar9;
    } while (uVar7 < (ulong)(*(long *)(lVar3 + 0x148) - lVar6 >> 3));
    fVar9 = fVar18 * fVar18 + fVar17 * fVar17 + fVar16 * fVar16;
    fVar10 = SQRT(fVar9);
    if (NAN(fVar10)) {
      fVar10 = sqrtf(fVar9);
      fVar8 = *(float *)param_2;
      fVar19 = *(float *)(param_2 + 4);
      fVar12 = *(float *)(param_2 + 8);
    }
    if (1e-10 < fVar10) {
      fVar10 = 1.0 / fVar10;
      fVar16 = fVar16 * fVar10;
      fVar9 = -(fVar17 * fVar10);
      fVar10 = -(fVar18 * fVar10);
      fVar18 = fVar9 * 0.0 - fVar10 * 0.0;
      fVar17 = fVar18 * fVar18;
    }
    else {
      fVar10 = -0.0;
      fVar9 = -1.0;
      fVar17 = fVar11;
      fVar18 = fVar11;
      fVar16 = fVar11;
    }
    if (0.95 < fVar8) {
      *(undefined4 *)param_2 = 0x3f733333;
    }
    if (0.95 < fVar19) {
      *(undefined4 *)(param_2 + 4) = 0x3f733333;
    }
    if (0.95 < fVar12) {
      *(undefined4 *)(param_2 + 8) = 0x3f733333;
    }
    if (fVar16 <= -0.1) {
      fVar16 = -fVar16;
      fVar12 = fVar16 * 0.0;
      goto LAB_00df5b74;
    }
  }
  fVar16 = 0.1;
  fVar12 = fVar11;
LAB_00df5b74:
  fVar14 = 1.0;
  *(float *)(param_1 + 0x20) = fVar10;
  fVar10 = fVar10 - fVar12;
  *(undefined4 *)(param_1 + 0x10) = 0;
  fVar12 = fVar12 - fVar9;
  *(float *)(param_1 + 0x24) = fVar9;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(float *)(param_1 + 0x28) = fVar16;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  *(float *)(param_1 + 8) = fVar18;
  *(float *)(param_1 + 4) = fVar10;
  *(float *)param_1 = fVar12;
  fVar17 = fVar10 * fVar10 + fVar12 * fVar12 + fVar17;
  fVar18 = SQRT(fVar17);
  if (NAN(fVar18)) {
    fVar18 = sqrtf(fVar17);
  }
  if (1e-10 < fVar18) {
    fVar18 = 1.0 / fVar18;
    fVar11 = *(float *)param_1 * fVar18;
    fVar14 = *(float *)(param_1 + 4) * fVar18;
    fVar18 = fVar18 * *(float *)(param_1 + 8);
    *(float *)param_1 = fVar11;
    *(float *)(param_1 + 4) = fVar14;
    *(float *)(param_1 + 8) = fVar18;
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
    *(undefined4 *)(param_1 + 8) = 0;
    fVar18 = fVar11;
  }
  fVar17 = *(float *)(param_1 + 0x20) * fVar14 - *(float *)(param_1 + 0x24) * fVar11;
  fVar9 = fVar11 * *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x20) * fVar18;
  fVar18 = fVar18 * *(float *)(param_1 + 0x24) - fVar14 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x18) = fVar17;
  *(float *)(param_1 + 0x14) = fVar9;
  *(float *)(param_1 + 0x10) = fVar18;
  fVar18 = fVar18 * fVar18 + fVar9 * fVar9 + fVar17 * fVar17;
  fVar17 = SQRT(fVar18);
  if (NAN(fVar17)) {
    fVar17 = sqrtf(fVar18);
  }
  if (1e-10 < fVar17) {
    fVar17 = 1.0 / fVar17;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) * fVar17;
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * fVar17;
    *(float *)(param_1 + 0x18) = fVar17 * *(float *)(param_1 + 0x18);
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  fVar17 = *(float *)(this + 0xd0);
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x28) * fVar17 + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x24) * fVar17 + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x30) = fVar17 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  if (lVar2 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

