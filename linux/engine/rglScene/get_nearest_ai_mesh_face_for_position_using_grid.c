// rglScene::get_nearest_ai_mesh_face_for_position_using_grid(rglVec3 const&) const  Linux 0x1003f80

/* rglScene::get_nearest_ai_mesh_face_for_position_using_grid(rglVec3 const&) const */

long __thiscall
rglScene::get_nearest_ai_mesh_face_for_position_using_grid(rglScene *this,rglVec3 *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  long *plVar12;
  long in_FS_OFFSET;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0x138) == 0) {
LAB_010040ed:
    lVar6 = 0;
LAB_010040f0:
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return lVar6;
  }
  fVar19 = 0.0;
  lVar7 = 0;
  do {
    fVar14 = (*(float *)(param_1 + lVar7) - *(float *)(this + lVar7 + 0x10)) /
             *(float *)(this + lVar7 + 0x20);
    if (fVar14 <= 0.0) {
      *(undefined4 *)((long)local_48 + lVar7) = 0;
    }
    else {
      iVar4 = *(int *)(this + lVar7 + 8) + -1;
      if (fVar14 < (float)iVar4) {
        iVar4 = (int)fVar14 + 1;
      }
      *(int *)((long)local_48 + lVar7) = iVar4;
    }
    lVar7 = lVar7 + 4;
  } while (lVar7 != 8);
  lVar7 = (long)local_48[1] * 0x50 + *(long *)(*(long *)(this + 0x28) + (long)local_48[0] * 8);
  for (plVar9 = *(long **)(lVar7 + 0x30); fVar14 = 10000.0, *(long **)(lVar7 + 0x38) != plVar9;
      plVar9 = plVar9 + 1) {
    lVar6 = *plVar9;
    if (*(char *)(lVar6 + 0xa4) != '\0') {
      plVar10 = (long *)(lVar6 + 0x50);
      iVar4 = 0;
      do {
        if (*(int *)(lVar6 + 0x70) <= iVar4) {
          lVar1 = *(long *)(lVar6 + 0x50);
          fVar14 = ABS(*(float *)(param_1 + 8) -
                       (*(float *)(lVar1 + 0x10) -
                       ((*(float *)param_1 - *(float *)(lVar1 + 8)) * *(float *)(lVar6 + 0x44) +
                       (*(float *)(param_1 + 4) - *(float *)(lVar1 + 0xc)) *
                       *(float *)(lVar6 + 0x48)) / *(float *)(lVar6 + 0x4c)));
          if ((fVar14 < 1.5) && (fVar14 < 10000.0)) {
            if (lVar6 != 0) goto LAB_010040f0;
            goto LAB_01004030;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        lVar1 = *plVar10;
        plVar10 = plVar10 + 1;
        fVar14 = *(float *)(lVar1 + 0xc);
        fVar15 = *(float *)(lVar1 + 8);
        lVar1 = *(long *)(lVar6 + 0x50 + (long)(iVar4 % *(int *)(lVar6 + 0x70)) * 8);
      } while (0.0 <= (*(float *)(lVar1 + 8) - fVar15) * (*(float *)(param_1 + 4) - fVar14) -
                      (*(float *)(lVar1 + 0xc) - fVar14) * (*(float *)param_1 - fVar15));
    }
  }
LAB_01004030:
  lVar6 = 0;
  do {
    fVar15 = (*(float *)(param_1 + lVar6) - *(float *)(this + lVar6 + 0x10)) /
             *(float *)(this + lVar6 + 0x20);
    if (fVar15 <= 0.0) {
      *(undefined4 *)((long)local_48 + lVar6) = 0;
    }
    else {
      iVar4 = *(int *)(this + lVar6 + 8) + -1;
      if (fVar15 < (float)iVar4) {
        iVar4 = (int)fVar15 + 1;
      }
      *(int *)((long)local_48 + lVar6) = iVar4;
    }
    lVar6 = lVar6 + 4;
  } while (lVar6 != 8);
  plVar9 = (long *)(lVar7 + 0x30);
  uVar3 = 1;
  uVar5 = 0;
  do {
    uVar11 = uVar3;
    uVar3 = uVar11;
    switch(uVar5) {
    default:
      do {
        uVar11 = uVar3;
        plVar10 = (long *)*plVar9;
        if (plVar10 == (long *)plVar9[1]) {
          bVar13 = false;
          lVar6 = 0;
        }
        else {
LAB_0100413d:
          lVar7 = 0;
          fVar15 = fVar14;
          do {
            while (lVar6 = *plVar10, *(char *)(lVar6 + 0xa4) == '\0') {
LAB_01004150:
              plVar10 = plVar10 + 1;
              lVar6 = lVar7;
              fVar14 = fVar15;
              if ((long *)plVar9[1] == plVar10) goto LAB_010042d0;
            }
            iVar4 = *(int *)(lVar6 + 0x70);
            fVar14 = fVar19;
            if (iVar4 < 1) {
              fVar16 = *(float *)param_1;
              fVar20 = *(float *)(param_1 + 4);
            }
            else {
              plVar12 = (long *)(lVar6 + 0x50);
              bVar13 = true;
              iVar8 = 0;
              do {
                iVar8 = iVar8 + 1;
                lVar1 = *plVar12;
                lVar2 = *(long *)(lVar6 + 0x50 + (long)(iVar8 % iVar4) * 8);
                fVar18 = *(float *)(lVar2 + 0xc) - *(float *)(lVar1 + 0xc);
                fVar17 = *(float *)(lVar2 + 8) - *(float *)(lVar1 + 8);
                fVar16 = fVar18 * fVar18 + fVar17 * fVar17;
                fVar20 = SQRT(fVar16);
                if (NAN(fVar20)) {
                  fVar20 = sqrtf(fVar16);
                  iVar4 = *(int *)(lVar6 + 0x70);
                }
                if (fVar20 <= 0.0) {
                  fVar17 = -0.0;
                  fVar18 = 1.0;
                }
                else {
                  fVar18 = fVar18 / fVar20;
                  fVar17 = -(fVar17 / fVar20);
                }
                fVar16 = *(float *)param_1;
                fVar20 = *(float *)(param_1 + 4);
                fVar17 = (fVar20 - *(float *)(lVar1 + 0xc)) * fVar17 +
                         fVar18 * (fVar16 - *(float *)(lVar1 + 8));
                if (0.0 <= fVar17) {
                  if (fVar14 < fVar17) {
                    fVar14 = fVar17;
                  }
                  bVar13 = false;
                }
                plVar12 = plVar12 + 1;
              } while (iVar8 < iVar4);
              if (bVar13) {
                fVar14 = fVar19;
              }
            }
            lVar1 = *(long *)(lVar6 + 0x50);
            fVar16 = *(float *)(param_1 + 8) -
                     (*(float *)(lVar1 + 0x10) -
                     ((fVar20 - *(float *)(lVar1 + 0xc)) * *(float *)(lVar6 + 0x48) +
                     (fVar16 - *(float *)(lVar1 + 8)) * *(float *)(lVar6 + 0x44)) /
                     *(float *)(lVar6 + 0x4c));
            if (fVar16 <= -1.0) {
              fVar20 = ABS(fVar16);
            }
            else {
              fVar20 = fVar19;
              if (0.1 <= fVar16) {
                fVar20 = ABS(fVar16);
              }
            }
            fVar14 = fVar14 + fVar20;
            if ((10.0 <= fVar14) || (fVar15 <= fVar14)) goto LAB_01004150;
            plVar10 = plVar10 + 1;
            lVar7 = lVar6;
            fVar15 = fVar14;
          } while ((long *)plVar9[1] != plVar10);
LAB_010042d0:
          bVar13 = lVar6 != 0;
        }
        if ((8 < (int)uVar11) || (bVar13)) goto LAB_010040f0;
LAB_010042e8:
        uVar3 = uVar11 + 1;
        uVar5 = uVar11;
      } while (8 < uVar11);
      break;
    case 1:
      if (0 < local_48[1]) {
        plVar9 = (long *)(*(long *)(*(long *)(this + 0x28) + (long)local_48[0] * 8) + -0x20 +
                         (long)local_48[1] * 0x50);
      }
LAB_01004130:
      plVar10 = (long *)*plVar9;
      if (plVar10 == (long *)plVar9[1]) goto LAB_010042e8;
      goto LAB_0100413d;
    case 2:
      if (local_48[1] + 1 < *(int *)(this + 0xc)) {
        plVar9 = (long *)(((long)local_48[1] * 5 + 5) * 0x10 +
                          *(long *)(*(long *)(this + 0x28) + (long)local_48[0] * 8) + 0x30);
      }
      goto LAB_01004130;
    case 3:
      if (0 < local_48[0]) {
        plVar9 = (long *)((long)local_48[1] * 0x50 +
                          *(long *)(*(long *)(this + 0x28) + -8 + (long)local_48[0] * 8) + 0x30);
      }
      goto LAB_01004130;
    case 4:
      if (local_48[0] + 1 < *(int *)(this + 8)) {
        plVar9 = (long *)((long)local_48[1] * 0x50 +
                          *(long *)(*(long *)(this + 0x28) + 8 + (long)local_48[0] * 8) + 0x30);
      }
      goto LAB_01004130;
    case 5:
      if ((0 < local_48[0]) && (0 < local_48[1])) {
        plVar9 = (long *)(*(long *)(*(long *)(this + 0x28) + -8 + (long)local_48[0] * 8) + -0x20 +
                         (long)local_48[1] * 0x50);
      }
      goto LAB_01004130;
    case 6:
      if ((0 < local_48[0]) && (local_48[1] + 1 < *(int *)(this + 0xc))) {
        plVar9 = (long *)(((long)local_48[1] * 5 + 5) * 0x10 +
                          *(long *)(*(long *)(this + 0x28) + -8 + (long)local_48[0] * 8) + 0x30);
      }
      goto LAB_01004130;
    case 7:
      if ((local_48[0] + 1 < *(int *)(this + 8)) && (0 < local_48[1])) {
        plVar9 = (long *)(*(long *)(*(long *)(this + 0x28) + 8 + (long)local_48[0] * 8) + -0x20 +
                         (long)local_48[1] * 0x50);
      }
      goto LAB_01004130;
    case 8:
      if ((local_48[0] + 1 < *(int *)(this + 8)) && (local_48[1] + 1 < *(int *)(this + 0xc))) {
        plVar9 = (long *)(((long)local_48[1] * 5 + 5) * 0x10 +
                          *(long *)(*(long *)(this + 0x28) + 8 + (long)local_48[0] * 8) + 0x30);
      }
      plVar10 = (long *)*plVar9;
      if (plVar10 != (long *)plVar9[1]) goto LAB_0100413d;
      goto LAB_010040ed;
    }
  } while( true );
}

