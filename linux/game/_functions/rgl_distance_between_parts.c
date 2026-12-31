// rgl_distance_between_parts(rglBody_part const*, rglBody_part const*)  Linux 0xe58980

/* rgl_distance_between_parts(rglBody_part const*, rglBody_part const*) */

float rgl_distance_between_parts(rglBody_part *param_1,rglBody_part *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  rglBody_part *prVar4;
  rglBody_part *prVar5;
  rglBody_part *prVar6;
  float fVar7;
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
  float __x;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_68;
  
  do {
    prVar4 = param_1;
    iVar3 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
    if (iVar3 == 3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("b1->body_type() != rgl_bt_composite",
                    "/home/taleworlds/Develop/MBExp/rgl/rglBody.cpp",0x161,
                    "float rgl_distance_between_parts(const rglBody_part*, const rglBody_part*)");
    }
    iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
    if (iVar3 == 3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("b2->body_type() != rgl_bt_composite",
                    "/home/taleworlds/Develop/MBExp/rgl/rglBody.cpp",0x162,
                    "float rgl_distance_between_parts(const rglBody_part*, const rglBody_part*)");
    }
    iVar3 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
      if (iVar3 == 0) {
        fVar9 = (*(float *)(prVar4 + 0x68) - *(float *)(param_2 + 0x68)) *
                (*(float *)(prVar4 + 0x68) - *(float *)(param_2 + 0x68)) +
                (*(float *)(prVar4 + 100) - *(float *)(param_2 + 100)) *
                (*(float *)(prVar4 + 100) - *(float *)(param_2 + 100)) +
                (*(float *)(prVar4 + 0x60) - *(float *)(param_2 + 0x60)) *
                (*(float *)(prVar4 + 0x60) - *(float *)(param_2 + 0x60));
        fVar11 = SQRT(fVar9);
        if (NAN(fVar11)) {
          fVar11 = sqrtf(fVar9);
        }
        return fVar11 - (*(float *)(prVar4 + 0x70) + *(float *)(param_2 + 0x70));
      }
    }
    else {
      iVar3 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
      if (iVar3 != 1) {
        iVar3 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
        if (iVar3 == 2) {
          rgl_error("distance between quad - . function not implemented!");
        }
        return local_68;
      }
      iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
      if (iVar3 == 0) {
        fVar22 = *(float *)(prVar4 + 100) - *(float *)(prVar4 + 0x54);
        fVar16 = *(float *)(prVar4 + 0x60) - *(float *)(prVar4 + 0x50);
        fVar24 = *(float *)(prVar4 + 0x68) - *(float *)(prVar4 + 0x58);
        fVar23 = fVar16 * fVar16 + fVar22 * fVar22 + fVar24 * fVar24;
        fVar9 = SQRT(fVar23);
        fVar11 = fVar9;
        if (NAN(fVar9)) {
          fVar11 = sqrtf(fVar23);
          fVar9 = sqrtf(fVar23);
        }
        if (fVar9 <= 0.0) {
          fVar9 = 0.0;
          fVar22 = 1.0;
          fVar16 = 0.0;
        }
        else {
          fVar9 = 1.0 / fVar9;
          fVar16 = fVar16 * fVar9;
          fVar22 = fVar22 * fVar9;
          fVar9 = fVar9 * fVar24;
        }
        fVar23 = *(float *)(prVar4 + 0x50);
        fVar24 = *(float *)(prVar4 + 0x54);
        fVar12 = *(float *)(prVar4 + 0x58);
        fVar15 = (*(float *)(param_2 + 0x68) - fVar12) * fVar9 +
                 (*(float *)(param_2 + 0x60) - fVar23) * fVar16 +
                 (*(float *)(param_2 + 100) - fVar24) * fVar22;
        if (0.0 <= fVar15) {
          if (fVar11 < fVar15) {
            fVar23 = *(float *)(prVar4 + 0x60);
            fVar24 = *(float *)(prVar4 + 100);
            fVar12 = *(float *)(prVar4 + 0x68);
          }
          else {
            fVar12 = fVar12 + fVar9 * fVar15;
            fVar24 = fVar24 + fVar22 * fVar15;
            fVar23 = fVar23 + fVar16 * fVar15;
          }
        }
        fVar24 = fVar24 - *(float *)(param_2 + 100);
        fVar23 = fVar23 - *(float *)(param_2 + 0x60);
        fVar12 = fVar12 - *(float *)(param_2 + 0x68);
        fVar11 = fVar12 * fVar12 + fVar24 * fVar24 + fVar23 * fVar23;
        fVar9 = SQRT(fVar11);
        if (NAN(fVar9)) {
          fVar9 = sqrtf(fVar11);
        }
        return fVar9 - (*(float *)(param_2 + 0x70) + *(float *)(prVar4 + 0x90));
      }
      iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
      if (iVar3 == 1) {
        fVar9 = *(float *)(prVar4 + 0x54);
        fVar11 = *(float *)(prVar4 + 0x50);
        fVar8 = *(float *)(prVar4 + 100) - fVar9;
        fVar12 = *(float *)(prVar4 + 0x60) - fVar11;
        fVar22 = *(float *)(param_2 + 0x50);
        fVar23 = *(float *)(param_2 + 0x54);
        fVar16 = *(float *)(prVar4 + 0x58);
        fVar18 = fVar9 - fVar23;
        fVar21 = fVar11 - fVar22;
        fVar7 = *(float *)(param_2 + 100) - fVar23;
        fVar14 = *(float *)(param_2 + 0x60) - fVar22;
        fVar15 = *(float *)(prVar4 + 0x68) - fVar16;
        fVar24 = *(float *)(param_2 + 0x58);
        fVar10 = *(float *)(param_2 + 0x68) - fVar24;
        fVar17 = fVar16 - fVar24;
        fVar13 = fVar8 * fVar7 + fVar12 * fVar14 + fVar15 * fVar10;
        fVar19 = fVar7 * fVar7 + fVar14 * fVar14 + fVar10 * fVar10;
        __x = fVar8 * fVar8 + fVar12 * fVar12 + fVar15 * fVar15;
        fVar20 = fVar19 * __x - fVar13 * fVar13;
        if (1e-06 <= fVar20) {
          fVar25 = fVar10 * fVar17 + fVar7 * fVar18 + fVar14 * fVar21;
          fVar20 = (fVar25 * fVar13 - (fVar21 * fVar12 + fVar18 * fVar8 + fVar17 * fVar15) * fVar19)
                   / fVar20;
          if (fVar20 < 0.0) {
            fVar20 = 0.0;
          }
          else {
            fVar20 = (float)((uint)fVar20 & -(uint)(fVar20 <= 1.0) |
                            ~-(uint)(fVar20 <= 1.0) & 0x3f800000);
          }
          fVar19 = (fVar25 + fVar13 * fVar20) / fVar19;
          if (fVar19 < 0.0) {
            fVar13 = 0.0;
          }
          else {
            if (fVar19 <= 1.0) {
              fVar24 = fVar24 + fVar10 * fVar19;
              fVar23 = fVar23 + fVar7 * fVar19;
              fVar16 = fVar16 + fVar15 * fVar20;
              fVar9 = fVar8 * fVar20 + fVar9;
              fVar11 = fVar12 * fVar20 + fVar11;
              fVar22 = fVar22 + fVar19 * fVar14;
              goto LAB_00e58cb9;
            }
            fVar13 = (float)(~-(uint)(fVar19 < 0.0) & 0x3f800000);
          }
          fVar24 = fVar24 + fVar10 * fVar13;
          fVar23 = fVar23 + fVar7 * fVar13;
          fVar7 = SQRT(__x);
          fVar22 = fVar22 + fVar14 * fVar13;
          if (NAN(fVar7)) {
            fVar7 = sqrtf(__x);
          }
          fVar10 = 0.0;
          fVar13 = 1.0;
          if (1e-10 < fVar7) {
            fVar14 = 1.0 / fVar7;
            fVar12 = fVar12 * fVar14;
            fVar13 = fVar8 * fVar14;
            fVar15 = fVar15 * fVar14;
          }
          else {
            fVar12 = fVar10;
            fVar15 = fVar10;
          }
          fVar11 = (fVar22 - fVar11) * fVar12 + (fVar23 - fVar9) * fVar13 +
                   (fVar24 - fVar16) * fVar15;
          if (0.0 <= fVar11) {
            fVar10 = (float)((uint)fVar7 & -(uint)(fVar7 < fVar11) |
                            ~-(uint)(fVar7 < fVar11) & (uint)fVar11);
          }
          fVar16 = fVar15 * fVar10 + *(float *)(prVar4 + 0x58);
          fVar9 = fVar13 * fVar10 + *(float *)(prVar4 + 0x54);
          fVar11 = fVar12 * fVar10 + *(float *)(prVar4 + 0x50);
          goto LAB_00e58cb9;
        }
        fVar23 = SQRT(__x);
        fVar17 = -fVar17;
        fVar18 = -fVar18;
        fVar21 = -fVar21;
        fVar22 = fVar23;
        if (NAN(fVar23)) {
          fVar22 = sqrtf(__x);
        }
        if (fVar22 <= 0.0) {
          fVar15 = 0.0;
          fVar8 = 1.0;
          fVar12 = 0.0;
        }
        else {
          fVar22 = 1.0 / fVar22;
          fVar12 = fVar12 * fVar22;
          fVar8 = fVar8 * fVar22;
          fVar15 = fVar15 * fVar22;
        }
        fVar7 = fVar17 * fVar8 - fVar18 * fVar15;
        fVar13 = fVar21 * fVar15 - fVar17 * fVar12;
        fVar10 = fVar18 * fVar12 - fVar21 * fVar8;
        fVar22 = fVar10 * fVar10 + fVar7 * fVar7 + fVar13 * fVar13;
        fVar24 = SQRT(fVar22);
        if (NAN(fVar24)) {
          fVar24 = sqrtf(fVar22);
        }
        fVar14 = 0.0;
        fVar20 = 1.0;
        if (fVar24 <= 0.0) {
          fVar7 = fVar14;
        }
        else {
          fVar24 = 1.0 / fVar24;
          fVar14 = fVar7 * fVar24;
          fVar20 = fVar13 * fVar24;
          fVar7 = fVar10 * fVar24;
        }
        prVar5 = param_2 + 0x60;
        prVar6 = param_2 + 0x50;
        fVar22 = (*(float *)(param_2 + 0x58) - fVar16) * fVar15 +
                 (*(float *)(param_2 + 0x54) - fVar9) * fVar8 +
                 (*(float *)(param_2 + 0x50) - fVar11) * fVar12;
        fVar11 = (*(float *)(param_2 + 0x60) - fVar11) * fVar12 +
                 (*(float *)(param_2 + 100) - fVar9) * fVar8 +
                 (*(float *)(param_2 + 0x68) - fVar16) * fVar15;
        if (NAN(fVar23)) {
          fVar23 = sqrtf(__x);
        }
        if (fVar22 <= fVar11) {
          if (fVar22 <= fVar23) {
            if (0.0 <= fVar11) {
              bVar2 = false;
              goto LAB_00e591ac;
            }
            fVar11 = *(float *)(prVar4 + 0x50);
            fVar9 = *(float *)(prVar4 + 0x54);
            fVar16 = *(float *)(prVar4 + 0x58);
          }
          else {
            fVar11 = *(float *)(prVar4 + 0x60);
            fVar9 = *(float *)(prVar4 + 100);
            fVar16 = *(float *)(prVar4 + 0x68);
            prVar5 = prVar6;
          }
        }
        else if (fVar11 <= fVar23) {
          bVar2 = true;
          bVar1 = 0.0 <= fVar22;
          fVar22 = fVar11;
          if (bVar1) {
LAB_00e591ac:
            if (fVar22 <= 0.0) {
              if (!bVar2) {
                prVar6 = prVar5;
              }
              fVar22 = *(float *)prVar6;
              fVar23 = *(float *)(prVar6 + 4);
              fVar24 = *(float *)(prVar6 + 8);
            }
            else {
              if (bVar2) {
                prVar6 = prVar5;
              }
              fVar22 = *(float *)prVar6;
              fVar23 = *(float *)(prVar6 + 4);
              fVar24 = *(float *)(prVar6 + 8);
            }
            fVar11 = fVar15 * fVar20 - fVar8 * fVar7;
            fVar15 = fVar7 * fVar12 - fVar15 * fVar14;
            fVar9 = fVar8 * fVar14 - fVar12 * fVar20;
            fVar12 = fVar21 * fVar11 + fVar18 * fVar15 + fVar17 * fVar9;
            fVar16 = fVar24 - fVar9 * fVar12;
            fVar11 = fVar22 - fVar11 * fVar12;
            fVar9 = fVar23 - fVar15 * fVar12;
            goto LAB_00e58cb9;
          }
          fVar11 = *(float *)(prVar4 + 0x50);
          fVar9 = *(float *)(prVar4 + 0x54);
          fVar16 = *(float *)(prVar4 + 0x58);
          prVar5 = prVar6;
        }
        else {
          fVar11 = *(float *)(prVar4 + 0x60);
          fVar9 = *(float *)(prVar4 + 100);
          fVar16 = *(float *)(prVar4 + 0x68);
        }
        fVar22 = *(float *)prVar5;
        fVar23 = *(float *)(prVar5 + 4);
        fVar24 = *(float *)(prVar5 + 8);
LAB_00e58cb9:
        fVar9 = (fVar16 - fVar24) * (fVar16 - fVar24) +
                (fVar9 - fVar23) * (fVar9 - fVar23) + (fVar11 - fVar22) * (fVar11 - fVar22);
        fVar11 = SQRT(fVar9);
        if (NAN(fVar11)) {
          fVar11 = sqrtf(fVar9);
        }
        return fVar11 - (*(float *)(prVar4 + 0x90) + *(float *)(param_2 + 0x90));
      }
    }
    param_1 = param_2;
    param_2 = prVar4;
  } while( true );
}

