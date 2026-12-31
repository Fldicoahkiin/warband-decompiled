// Server_network::process_order_hold_position_event(int const&, rglVec3 const&)  Linux 0xea1830

/* Server_network::process_order_hold_position_event(int const&, rglVec3 const&) */

void __thiscall
Server_network::process_order_hold_position_event
          (Server_network *this,int *param_1,rglVec3 *param_2)

{
  Mission *pMVar1;
  int *piVar2;
  float fVar3;
  long lVar4;
  bool bVar5;
  Mission *pMVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  long in_FS_OFFSET;
  bool bVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int local_6c;
  int local_68 [4];
  float local_58;
  float afStack_54 [5];
  long local_40;
  
  fVar3 = *(float *)param_2;
  fVar28 = *(float *)(cur_mission + 0xd790) + 15.0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (fVar28 <= fVar3) {
    uVar22 = -(uint)(*(float *)(cur_mission + 0xd798) - 15.0 <= fVar3);
    fVar28 = (float)((uint)(*(float *)(cur_mission + 0xd798) - 15.0) & uVar22 |
                    ~uVar22 & (uint)fVar3);
  }
  fVar29 = *(float *)(cur_mission + 0xd794) + 15.0;
  fVar3 = *(float *)(param_2 + 4);
  if (fVar29 <= fVar3) {
    uVar22 = -(uint)(*(float *)(cur_mission + 0xd79c) - 15.0 <= fVar3);
    fVar29 = (float)((uint)(*(float *)(cur_mission + 0xd79c) - 15.0) & uVar22 |
                    ~uVar22 & (uint)fVar3);
  }
  fVar3 = *(float *)(param_2 + 8);
  uVar22 = *(uint *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)*param_1 >> 4) * 8) +
                    0x984);
  lVar18 = (long)(int)uVar22;
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar22) {
      lVar18 = 7;
    }
  }
  else if (0xfa < uVar22) {
    lVar18 = 0xfa;
  }
  local_6c = 0;
  local_58 = fVar28;
  afStack_54[0] = fVar29;
  afStack_54[1] = fVar3;
  Mission::issue_order_to_group(cur_mission,param_1,&local_6c);
  lVar10 = *(long *)cur_mission;
  if (*(long *)(lVar10 + 0x138) != 0) {
    fVar27 = 0.0;
    lVar15 = 0;
    fVar23 = fVar28;
    while( true ) {
      fVar23 = (fVar23 - *(float *)(lVar10 + 0x10 + lVar15)) / *(float *)(lVar10 + 0x20 + lVar15);
      if (fVar23 <= 0.0) {
        *(undefined4 *)((long)local_68 + lVar15) = 0;
      }
      else {
        iVar7 = *(int *)(lVar10 + 8 + lVar15) + -1;
        if (fVar23 < (float)iVar7) {
          iVar7 = (int)fVar23 + 1;
        }
        *(int *)((long)local_68 + lVar15) = iVar7;
      }
      if (lVar15 + 4 == 8) break;
      fVar23 = *(float *)((long)afStack_54 + lVar15);
      lVar15 = lVar15 + 4;
    }
    lVar15 = (long)local_68[1] * 0x50 + *(long *)(*(long *)(lVar10 + 0x28) + (long)local_68[0] * 8);
    plVar11 = *(long **)(lVar15 + 0x30);
    plVar14 = *(long **)(lVar15 + 0x38);
    if (plVar11 == plVar14) {
      fVar23 = 10000.0;
    }
    else {
      plVar17 = plVar11;
      do {
        lVar9 = *plVar17;
        if (*(char *)(lVar9 + 0xa4) != '\0') {
          plVar13 = (long *)(lVar9 + 0x50);
          iVar7 = 0;
          do {
            if (*(int *)(lVar9 + 0x70) <= iVar7) {
              lVar8 = *(long *)(lVar9 + 0x50);
              fVar23 = ABS(fVar3 - (*(float *)(lVar8 + 0x10) -
                                   ((fVar29 - *(float *)(lVar8 + 0xc)) * *(float *)(lVar9 + 0x48) +
                                   (fVar28 - *(float *)(lVar8 + 8)) * *(float *)(lVar9 + 0x44)) /
                                   *(float *)(lVar9 + 0x4c)));
              if ((fVar23 < 1.5) && (fVar23 < 10000.0)) {
                if (lVar9 == 0) goto LAB_00ea1a20;
                goto LAB_00ea21b8;
              }
              break;
            }
            iVar7 = iVar7 + 1;
            lVar8 = *plVar13;
            plVar13 = plVar13 + 1;
            fVar23 = *(float *)(lVar8 + 0xc);
            fVar24 = *(float *)(lVar8 + 8);
            lVar8 = *(long *)(lVar9 + 0x50 + (long)(iVar7 % *(int *)(lVar9 + 0x70)) * 8);
          } while (0.0 <= (*(float *)(lVar8 + 8) - fVar24) * (fVar29 - fVar23) -
                          (*(float *)(lVar8 + 0xc) - fVar23) * (fVar28 - fVar24));
        }
        plVar17 = plVar17 + 1;
        fVar23 = 10000.0;
      } while (plVar17 != plVar14);
    }
LAB_00ea1a20:
    fVar30 = 10000.0;
    lVar9 = 0;
    fVar24 = fVar28;
    while( true ) {
      fVar24 = (fVar24 - *(float *)(lVar10 + 0x10 + lVar9)) / *(float *)(lVar10 + 0x20 + lVar9);
      if (fVar24 <= 0.0) {
        *(undefined4 *)((long)local_68 + lVar9) = 0;
      }
      else {
        iVar7 = *(int *)(lVar10 + 8 + lVar9) + -1;
        if (fVar24 < (float)iVar7) {
          iVar7 = (int)fVar24 + 1;
        }
        *(int *)((long)local_68 + lVar9) = iVar7;
      }
      if (lVar9 == 4) break;
      fVar24 = *(float *)((long)afStack_54 + lVar9);
      lVar9 = lVar9 + 4;
    }
    puVar16 = (undefined8 *)(lVar15 + 0x30);
    iVar7 = 0;
    if (plVar11 == plVar14) goto LAB_00ea1cd0;
LAB_00ea1a90:
    lVar15 = 0;
    fVar24 = fVar23;
LAB_00ea1aae:
    do {
      lVar9 = *plVar11;
      if (*(char *)(lVar9 + 0xa4) != '\0') {
        iVar19 = *(int *)(lVar9 + 0x70);
        if (iVar19 < 1) {
LAB_00ea1c80:
          fVar23 = fVar27;
        }
        else {
          plVar14 = (long *)(lVar9 + 0x50);
          bVar21 = true;
          iVar20 = 0;
          fVar23 = fVar27;
          do {
            iVar20 = iVar20 + 1;
            lVar8 = *plVar14;
            lVar4 = *(long *)(lVar9 + 0x50 + (long)(iVar20 % iVar19) * 8);
            fVar31 = *(float *)(lVar4 + 0xc) - *(float *)(lVar8 + 0xc);
            fVar26 = *(float *)(lVar4 + 8) - *(float *)(lVar8 + 8);
            fVar25 = fVar31 * fVar31 + fVar26 * fVar26;
            fVar32 = SQRT(fVar25);
            if (NAN(fVar32)) {
              fVar32 = sqrtf(fVar25);
              iVar19 = *(int *)(lVar9 + 0x70);
            }
            if (fVar32 <= 0.0) {
              fVar25 = -0.0;
              fVar31 = 1.0;
            }
            else {
              fVar31 = fVar31 / fVar32;
              fVar25 = -(fVar26 / fVar32);
            }
            fVar25 = (fVar29 - *(float *)(lVar8 + 0xc)) * fVar25 +
                     fVar31 * (fVar28 - *(float *)(lVar8 + 8));
            if (0.0 <= fVar25) {
              if (fVar23 < fVar25) {
                fVar23 = fVar25;
              }
              bVar21 = false;
            }
            plVar14 = plVar14 + 1;
          } while (iVar20 < iVar19);
          if (bVar21) goto LAB_00ea1c80;
        }
        lVar8 = *(long *)(lVar9 + 0x50);
        fVar25 = fVar3 - (*(float *)(lVar8 + 0x10) -
                         ((fVar29 - *(float *)(lVar8 + 0xc)) * *(float *)(lVar9 + 0x48) +
                         (fVar28 - *(float *)(lVar8 + 8)) * *(float *)(lVar9 + 0x44)) /
                         *(float *)(lVar9 + 0x4c));
        if (fVar25 <= -1.0) {
          fVar32 = ABS(fVar25);
        }
        else {
          fVar32 = fVar27;
          if (0.1 <= fVar25) {
            fVar32 = ABS(fVar25);
          }
        }
        fVar23 = fVar23 + fVar32;
        if ((fVar23 < 10.0) && (fVar23 < fVar24)) {
          plVar11 = plVar11 + 1;
          lVar15 = lVar9;
          fVar24 = fVar23;
          if ((long *)puVar16[1] == plVar11) break;
          goto LAB_00ea1aae;
        }
      }
      plVar11 = plVar11 + 1;
      lVar9 = lVar15;
      fVar23 = fVar24;
    } while ((long *)puVar16[1] != plVar11);
    bVar21 = lVar9 != 0;
    do {
      iVar7 = iVar7 + 1;
      if ((8 < iVar7) || (bVar21)) {
        if (lVar9 != 0) goto LAB_00ea21b8;
        bVar21 = false;
        lVar10 = *(long *)(*(long *)(lVar10 + 0x138) + 0x88);
        if (lVar10 != 0) goto LAB_00ea201d;
        goto LAB_00ea21b8;
      }
      switch(iVar7) {
      default:
        if (local_68[1] < 1) break;
        puVar16 = (undefined8 *)
                  (*(long *)(*(long *)(lVar10 + 0x28) + (long)local_68[0] * 8) + -0x20 +
                  (long)local_68[1] * 0x50);
        plVar14 = (long *)puVar16[1];
        plVar11 = (long *)*puVar16;
        goto LAB_00ea1cc7;
      case 2:
        if (local_68[1] + 1 < *(int *)(lVar10 + 0xc)) {
          lVar15 = ((long)local_68[1] * 5 + 5) * 0x10 +
                   *(long *)(*(long *)(lVar10 + 0x28) + (long)local_68[0] * 8);
          puVar16 = (undefined8 *)(lVar15 + 0x30);
          plVar14 = *(long **)(lVar15 + 0x38);
          plVar11 = (long *)*puVar16;
          goto LAB_00ea1cc7;
        }
        break;
      case 3:
        if (0 < local_68[0]) {
          lVar15 = (long)local_68[1] * 0x50 +
                   *(long *)(*(long *)(lVar10 + 0x28) + -8 + (long)local_68[0] * 8);
          puVar16 = (undefined8 *)(lVar15 + 0x30);
          plVar14 = *(long **)(lVar15 + 0x38);
          plVar11 = (long *)*puVar16;
          goto LAB_00ea1cc7;
        }
        break;
      case 4:
        if (local_68[0] + 1 < *(int *)(lVar10 + 8)) {
          lVar15 = (long)local_68[1] * 0x50 +
                   *(long *)(*(long *)(lVar10 + 0x28) + 8 + (long)local_68[0] * 8);
          puVar16 = (undefined8 *)(lVar15 + 0x30);
          plVar14 = *(long **)(lVar15 + 0x38);
          plVar11 = (long *)*puVar16;
          goto LAB_00ea1cc7;
        }
        break;
      case 5:
        if ((0 < local_68[0]) && (0 < local_68[1])) {
          puVar16 = (undefined8 *)
                    (*(long *)(*(long *)(lVar10 + 0x28) + -8 + (long)local_68[0] * 8) + -0x20 +
                    (long)local_68[1] * 0x50);
          plVar14 = (long *)puVar16[1];
          plVar11 = (long *)*puVar16;
          goto LAB_00ea1cc7;
        }
        break;
      case 6:
        if ((0 < local_68[0]) && (local_68[1] + 1 < *(int *)(lVar10 + 0xc))) {
          lVar15 = ((long)local_68[1] * 5 + 5) * 0x10 +
                   *(long *)(*(long *)(lVar10 + 0x28) + -8 + (long)local_68[0] * 8);
          puVar16 = (undefined8 *)(lVar15 + 0x30);
          plVar14 = *(long **)(lVar15 + 0x38);
          plVar11 = (long *)*puVar16;
          goto LAB_00ea1cc7;
        }
        break;
      case 7:
        if ((local_68[0] + 1 < *(int *)(lVar10 + 8)) && (0 < local_68[1])) {
          puVar16 = (undefined8 *)
                    (*(long *)(*(long *)(lVar10 + 0x28) + 8 + (long)local_68[0] * 8) + -0x20 +
                    (long)local_68[1] * 0x50);
        }
        break;
      case 8:
        if ((local_68[0] + 1 < *(int *)(lVar10 + 8)) && (local_68[1] + 1 < *(int *)(lVar10 + 0xc)))
        {
          lVar15 = ((long)local_68[1] * 5 + 5) * 0x10 +
                   *(long *)(*(long *)(lVar10 + 0x28) + 8 + (long)local_68[0] * 8);
          puVar16 = (undefined8 *)(lVar15 + 0x30);
          plVar14 = *(long **)(lVar15 + 0x38);
          plVar11 = (long *)*puVar16;
          goto LAB_00ea1cc7;
        }
      }
      plVar14 = (long *)puVar16[1];
      plVar11 = (long *)*puVar16;
LAB_00ea1cc7:
      if (plVar11 != plVar14) goto LAB_00ea1a90;
LAB_00ea1cd0:
      bVar21 = false;
      lVar9 = 0;
    } while( true );
  }
  lVar9 = 0;
  goto LAB_00ea21b8;
LAB_00ea201d:
  do {
    if (*(char *)(lVar10 + 0xa4) != '\0') {
      iVar7 = *(int *)(lVar10 + 0x70);
      if (iVar7 < 1) {
LAB_00ea21a5:
        fVar23 = fVar27;
      }
      else {
        plVar11 = (long *)(lVar10 + 0x50);
        bVar5 = true;
        iVar19 = 0;
        fVar23 = fVar27;
        do {
          iVar19 = iVar19 + 1;
          lVar15 = *plVar11;
          lVar8 = *(long *)(lVar10 + 0x50 + (long)(iVar19 % iVar7) * 8);
          fVar26 = *(float *)(lVar8 + 0xc) - *(float *)(lVar15 + 0xc);
          fVar32 = *(float *)(lVar8 + 8) - *(float *)(lVar15 + 8);
          fVar24 = fVar26 * fVar26 + fVar32 * fVar32;
          fVar25 = SQRT(fVar24);
          if (NAN(fVar25)) {
            fVar25 = sqrtf(fVar24);
            iVar7 = *(int *)(lVar10 + 0x70);
          }
          if (fVar25 <= 0.0) {
            fVar24 = -0.0;
            fVar26 = 1.0;
          }
          else {
            fVar26 = fVar26 / fVar25;
            fVar24 = -(fVar32 / fVar25);
          }
          fVar24 = (fVar29 - *(float *)(lVar15 + 0xc)) * fVar24 +
                   fVar26 * (fVar28 - *(float *)(lVar15 + 8));
          if (0.0 <= fVar24) {
            if (fVar23 < fVar24) {
              fVar23 = fVar24;
            }
            bVar5 = false;
          }
          plVar11 = plVar11 + 1;
        } while (iVar19 < iVar7);
        if (bVar5) goto LAB_00ea21a5;
      }
      lVar15 = *(long *)(lVar10 + 0x50);
      fVar24 = fVar3 - (*(float *)(lVar15 + 0x10) -
                       ((fVar29 - *(float *)(lVar15 + 0xc)) * *(float *)(lVar10 + 0x48) +
                       (fVar28 - *(float *)(lVar15 + 8)) * *(float *)(lVar10 + 0x44)) /
                       *(float *)(lVar10 + 0x4c));
      if (fVar24 <= -1.0) {
        fVar25 = ABS(fVar24);
      }
      else {
        fVar25 = fVar27;
        if (0.1 <= fVar24) {
          fVar25 = ABS(fVar24);
        }
      }
      fVar23 = fVar23 + fVar25;
      if (fVar23 <= 0.0) {
        fVar24 = ABS(fVar24);
        if (fVar24 < 1.5) {
          if (bVar21) {
            if (fVar24 < fVar30) {
              lVar9 = lVar10;
              fVar30 = fVar24;
            }
          }
          else {
            bVar21 = true;
            lVar9 = lVar10;
            fVar30 = fVar24;
          }
        }
      }
      else if (!bVar21) {
        if (fVar23 < 10.0) {
          if (fVar23 < fVar30) {
            lVar9 = lVar10;
            fVar30 = fVar23;
          }
        }
      }
    }
    lVar10 = *(long *)(lVar10 + 0x20);
  } while (lVar10 != 0);
LAB_00ea21b8:
  pMVar6 = cur_mission;
  lVar18 = lVar18 + 0x537;
  lVar8 = 0;
  pMVar1 = cur_mission + lVar18 * 0x20 + 0x10;
  lVar15 = *(long *)(cur_mission + lVar18 * 0x20 + 0x18);
  lVar10 = *(long *)(cur_mission + lVar18 * 0x20 + 0x10);
  uVar12 = 1;
  if ((lVar15 - lVar10 >> 6) * -0xf4898d5f85bb395 != 0) {
    while( true ) {
      piVar2 = (int *)(lVar10 + lVar8);
      if (*param_1 == *piVar2) {
        *(long *)(piVar2 + 0x20) = lVar9;
        piVar2[0x1c] = 0;
        piVar2[0x1d] = 0;
        piVar2[0x1e] = 0;
        *(ulong *)(piVar2 + 0x18) = CONCAT44(afStack_54[0],local_58);
        *(ulong *)(piVar2 + 0x1a) = CONCAT44(afStack_54[2],afStack_54[1]);
        lVar15 = *(long *)(pMVar6 + lVar18 * 0x20 + 0x18);
      }
      lVar10 = *(long *)pMVar1;
      lVar8 = lVar8 + 0x10c0;
      if ((ulong)((lVar15 - lVar10 >> 6) * -0xf4898d5f85bb395) <= uVar12) break;
      uVar12 = uVar12 + 1;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

