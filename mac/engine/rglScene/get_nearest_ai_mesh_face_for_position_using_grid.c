// rglScene::get_nearest_ai_mesh_face_for_position_using_grid(rglVec3 const&) const  macOS 0x100a38b62

long FUN_100a38b62(long param_1,float *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_58 [2];
  long local_50;
  int local_44;
  long local_40;
  char local_31;
  
  if (*(long *)(param_1 + 0x138) == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = 0;
    do {
      fVar16 = (param_2[lVar5] - *(float *)(param_1 + 0x10 + lVar5 * 4)) /
               *(float *)(param_1 + 0x20 + lVar5 * 4);
      iVar7 = 0;
      if (0.0 < fVar16) {
        iVar11 = *(int *)(param_1 + 8 + lVar5 * 4) + -1;
        iVar7 = (int)fVar16 + 1;
        if ((float)iVar11 <= fVar16) {
          iVar7 = iVar11;
        }
      }
      local_58[lVar5] = iVar7;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 2);
    lVar5 = *(long *)(*(long *)(param_1 + 0x28) + (long)local_58[0] * 8);
    lVar12 = (long)local_58[1] * 0x50;
    plVar13 = *(long **)(lVar5 + 0x30 + lVar12);
    plVar6 = *(long **)(lVar5 + 0x38 + lVar12);
    if (plVar13 == plVar6) {
      fVar16 = 10000.0;
    }
    else {
      fVar16 = 10000.0;
      bVar15 = true;
      lVar10 = 0;
      do {
        if (!bVar15) {
          return lVar10;
        }
        lVar4 = *plVar13;
        if (*(char *)(lVar4 + 0xa4) != '\0') {
          bVar15 = true;
          uVar9 = 0;
          do {
            if ((long)*(int *)(lVar4 + 0x70) <= (long)uVar9) {
              uVar2 = *(undefined8 *)(*(long *)(lVar4 + 0x50) + 8);
              fVar17 = ABS(param_2[2] -
                           (*(float *)(*(long *)(lVar4 + 0x50) + 0x10) -
                           ((float)((ulong)*(undefined8 *)(lVar4 + 0x44) >> 0x20) *
                            ((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                            (float)((ulong)uVar2 >> 0x20)) +
                           (float)*(undefined8 *)(lVar4 + 0x44) *
                           ((float)*(undefined8 *)param_2 - (float)uVar2)) /
                           *(float *)(lVar4 + 0x4c)));
              if (fVar17 < fVar16 && fVar17 < 1.5) {
                lVar10 = lVar4;
                fVar16 = fVar17;
              }
              break;
            }
            lVar1 = uVar9 * 8;
            uVar9 = uVar9 + 1;
            uVar2 = *(undefined8 *)
                     (*(long *)(lVar4 + 0x50 +
                               (long)(int)((long)((ulong)(uint)((int)uVar9 >> 0x1f) << 0x20 |
                                                 uVar9 & 0xffffffff) % (long)*(int *)(lVar4 + 0x70))
                               * 8) + 8);
            uVar3 = *(undefined8 *)(*(long *)(lVar4 + 0x50 + lVar1) + 8);
            fVar17 = (float)uVar3;
            fVar18 = (float)((ulong)uVar3 >> 0x20);
            if ((param_2[1] - fVar18) * ((float)uVar2 - fVar17) -
                (*param_2 - fVar17) * ((float)((ulong)uVar2 >> 0x20) - fVar18) < 0.0) {
              bVar15 = false;
            }
          } while (bVar15);
        }
        plVar13 = plVar13 + 1;
        bVar15 = lVar10 == 0;
      } while (plVar13 != plVar6);
      if (lVar10 != 0) {
        return lVar10;
      }
    }
    puVar14 = (undefined8 *)(lVar5 + 0x30 + lVar12);
    lVar5 = 0;
    do {
      fVar17 = (param_2[lVar5] - *(float *)(param_1 + 0x10 + lVar5 * 4)) /
               *(float *)(param_1 + 0x20 + lVar5 * 4);
      iVar7 = 0;
      if (0.0 < fVar17) {
        iVar11 = *(int *)(param_1 + 8 + lVar5 * 4) + -1;
        iVar7 = (int)fVar17 + 1;
        if ((float)iVar11 <= fVar17) {
          iVar7 = iVar11;
        }
      }
      local_58[lVar5] = iVar7;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 2);
    lVar12 = (long)local_58[1];
    local_40 = (long)local_58[0];
    local_50 = lVar12 + 1;
    local_44 = local_58[0] + 1;
    local_31 = local_40 < 1 || lVar12 < 1;
    uVar8 = 0;
    do {
      iVar7 = (int)local_50;
      switch(uVar8) {
      case 1:
        if (0 < local_58[1]) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + local_40 * 8);
LAB_100a38ea3:
          lVar10 = lVar12 + -1;
LAB_100a38ecd:
          puVar14 = (undefined8 *)(lVar5 + 0x30 + lVar10 * 0x50);
        }
        break;
      case 2:
        if (iVar7 < *(int *)(param_1 + 0xc)) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + local_40 * 8);
LAB_100a38ec9:
          lVar10 = local_50;
          goto LAB_100a38ecd;
        }
        break;
      case 3:
        if (0 < (int)local_40) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + -8 + local_40 * 8);
LAB_100a38e49:
          lVar10 = lVar12;
          goto LAB_100a38ecd;
        }
        break;
      case 4:
        if (local_44 < *(int *)(param_1 + 8)) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 8 + local_40 * 8);
          goto LAB_100a38e49;
        }
        break;
      case 5:
        if (local_31 == '\0') {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + -8 + local_40 * 8);
          goto LAB_100a38ea3;
        }
        break;
      case 6:
        if ((0 < (int)local_40) && (iVar7 < *(int *)(param_1 + 0xc))) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + -8 + local_40 * 8);
          goto LAB_100a38ec9;
        }
        break;
      case 7:
        if ((local_44 < *(int *)(param_1 + 8)) && (0 < local_58[1])) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 8 + local_40 * 8);
          goto LAB_100a38ea3;
        }
        break;
      case 8:
        if ((local_44 < *(int *)(param_1 + 8)) && (iVar7 < *(int *)(param_1 + 0xc))) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 8 + local_40 * 8);
          goto LAB_100a38ec9;
        }
      }
      plVar6 = (long *)puVar14[1];
      lVar5 = 0;
      for (plVar13 = (long *)*puVar14; plVar13 != plVar6; plVar13 = plVar13 + 1) {
        lVar10 = *plVar13;
        if (*(char *)(lVar10 + 0xa4) != '\0') {
          fVar17 = (float)FUN_100a38f88(*(undefined8 *)(param_1 + 0x138),lVar10,param_2);
          if (fVar16 <= fVar17 || 10.0 <= fVar17) {
            lVar10 = lVar5;
          }
          else {
            fVar16 = fVar17;
          }
          plVar6 = (long *)puVar14[1];
          lVar5 = lVar10;
        }
      }
    } while ((uVar8 < 8) && (uVar8 = uVar8 + 1, lVar5 == 0));
  }
  return lVar5;
}

