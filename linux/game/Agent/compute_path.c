// Agent::compute_path()  Linux 0x10b7c20

/* Agent::compute_path() */

bool __thiscall Agent::compute_path(Agent *this)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  rglAI_mesh_face *prVar5;
  Agent *pAVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  Agent *pAVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  int iVar20;
  long in_FS_OFFSET;
  bool bVar21;
  float fVar22;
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
  long *local_c0;
  uint local_94;
  float local_88;
  int local_78;
  uint local_70;
  float local_6c;
  int local_48;
  float local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar13 = *(uint *)(this + 0xb48);
  if (((-1 < (int)uVar13) && ((int)uVar13 < *(int *)(cur_mission + 0xc))) &&
     (lVar11 = (ulong)(uVar13 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar13 >> 4) * 8),
     *(int *)(lVar11 + 8) != 0)) {
    pre_target_agent_position._8_8_ = *(undefined8 *)(lVar11 + 0x4c);
    pre_target_agent_position._0_8_ = *(undefined8 *)(lVar11 + 0x44);
  }
  fVar22 = (*(float *)(this + 0xa48) - *(float *)(this + 0x48)) *
           (*(float *)(this + 0xa48) - *(float *)(this + 0x48)) +
           (*(float *)(this + 0xa44) - *(float *)(this + 0x44)) *
           (*(float *)(this + 0xa44) - *(float *)(this + 0x44)) +
           (*(float *)(this + 0xa4c) - *(float *)(this + 0x4c)) *
           (*(float *)(this + 0xa4c) - *(float *)(this + 0x4c));
  local_6c = SQRT(fVar22);
  if (NAN(local_6c)) {
    local_6c = sqrtf(fVar22);
  }
  if ((20.0 < local_6c) && (0xc < *(int *)(cur_mission + 8))) {
    fVar22 = local_6c * 0.1 + 2.5;
    lVar4 = get_ai_face(this);
    uVar13 = *(uint *)(cur_mission + 8);
    lVar11 = cur_mission;
    if ((int)uVar13 < 1) {
LAB_010b82c1:
      local_78 = 0;
      bVar2 = false;
    }
    else {
      if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
        local_94 = 0;
        do {
          local_94 = local_94 + 1;
          if (local_94 == uVar13) goto LAB_010b82c1;
        } while (*(int *)((ulong)(local_94 & 0xf) * 0x94c0 +
                          (*(long **)(cur_mission + 0x28))[local_94 >> 4] + 8) == 0);
      }
      else {
        local_94 = 0;
      }
      local_78 = 0;
      bVar2 = false;
      local_88 = 0.0;
      while ((int)local_94 < (int)uVar13) {
        lVar9 = (ulong)(local_94 & 0xf) * 0x94c0;
        lVar18 = lVar9 + *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(local_94 >> 4) * 8);
        if (*(int *)(lVar18 + 0x8b58) != 0) {
          lVar17 = lVar18 + 0x2b50 + (long)(*(int *)(lVar18 + 0x8b60) + -1) * 0x18;
          fVar26 = *(float *)(lVar17 + 0xc) - *(float *)(this + 0xa48);
          fVar28 = *(float *)(lVar17 + 8) - *(float *)(this + 0xa44);
          fVar23 = *(float *)(lVar17 + 0x10) - *(float *)(this + 0xa4c);
          fVar26 = fVar26 * fVar26 + fVar28 * fVar28 + fVar23 * fVar23;
          fVar23 = SQRT(fVar26);
          if (NAN(fVar23)) {
            fVar23 = sqrtf(fVar26);
            lVar11 = cur_mission;
          }
          if ((fVar23 < fVar22) && (2 < *(int *)(lVar18 + 0x8b60))) {
            local_c0 = (long *)(lVar18 + 0xb58);
            pfVar19 = (float *)(lVar18 + 0x2b58);
            iVar20 = 0;
            do {
              fVar23 = *(float *)(this + 0xa48);
              fVar26 = *(float *)(this + 0xa44);
              fVar30 = fVar23 - *(float *)(lVar18 + 0x48);
              fVar24 = fVar26 - *(float *)(lVar18 + 0x44);
              fVar28 = ABS(*(float *)(this + 0x4c) -
                           *(float *)(lVar9 + 0x2b60 +
                                     (long)iVar20 * 0x18 +
                                     *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(local_94 >> 4) * 8
                                              )));
              fVar24 = fVar24 * fVar24 + fVar30 * fVar30;
              fVar30 = SQRT(fVar24);
              if (NAN(fVar30)) {
                fVar30 = sqrtf(fVar24);
                fVar23 = *(float *)(this + 0xa48);
                fVar26 = *(float *)(this + 0xa44);
              }
              fVar26 = (fVar23 - *(float *)(this + 0x48)) * (fVar23 - *(float *)(this + 0x48)) +
                       (fVar26 - *(float *)(this + 0x44)) * (fVar26 - *(float *)(this + 0x44));
              fVar23 = SQRT(fVar26);
              if (NAN(fVar23)) {
                fVar23 = sqrtf(fVar26);
              }
              fVar26 = 0.0;
              if (fVar23 < fVar30) {
                fVar23 = *(float *)(this + 0xa48);
                fVar24 = *(float *)(this + 0xa44);
                fVar30 = fVar23 - *(float *)(lVar18 + 0x48);
                fVar26 = fVar24 - *(float *)(lVar18 + 0x44);
                fVar30 = fVar26 * fVar26 + fVar30 * fVar30;
                fVar26 = SQRT(fVar30);
                if (NAN(fVar26)) {
                  fVar26 = sqrtf(fVar30);
                  fVar23 = *(float *)(this + 0xa48);
                  fVar24 = *(float *)(this + 0xa44);
                }
                fVar24 = (fVar23 - *(float *)(this + 0x48)) * (fVar23 - *(float *)(this + 0x48)) +
                         (fVar24 - *(float *)(this + 0x44)) * (fVar24 - *(float *)(this + 0x44));
                fVar23 = SQRT(fVar24);
                if (NAN(fVar23)) {
                  fVar23 = sqrtf(fVar24);
                }
                fVar26 = fVar26 - fVar23;
              }
              fVar23 = (*pfVar19 - *(float *)(this + 0x44)) * (*pfVar19 - *(float *)(this + 0x44)) +
                       (pfVar19[1] - *(float *)(this + 0x48)) *
                       (pfVar19[1] - *(float *)(this + 0x48)) +
                       (pfVar19[2] - *(float *)(this + 0x4c)) *
                       (pfVar19[2] - *(float *)(this + 0x4c));
              fVar24 = SQRT(fVar23);
              if (NAN(fVar24)) {
                fVar24 = sqrtf(fVar23);
              }
              fVar28 = fVar28 + fVar28;
              fVar23 = fVar22 * 0.3 + 7.5;
              if (((fVar23 <= fVar24 + fVar26 + fVar28) ||
                  (*(int *)(lVar18 + 0x120) * *(int *)(this + 0x120) < 1)) ||
                 (*(uint *)(this + 0xc) == local_94)) {
                iVar8 = *(int *)(lVar18 + 0x8b60);
              }
              else {
                fVar30 = (pfVar19[1] - *(float *)(this + 0x48)) *
                         (pfVar19[1] - *(float *)(this + 0x48)) +
                         (*pfVar19 - *(float *)(this + 0x44)) * (*pfVar19 - *(float *)(this + 0x44))
                         + (pfVar19[2] - *(float *)(this + 0x4c)) *
                           (pfVar19[2] - *(float *)(this + 0x4c));
                fVar24 = SQRT(fVar30);
                if (NAN(fVar24)) {
                  fVar24 = sqrtf(fVar30);
                }
                iVar8 = *(int *)(lVar18 + 0x8b60);
                lVar11 = lVar18 + 0x2b50 + (long)(iVar8 + -1) * 0x18;
                fVar32 = *(float *)(lVar11 + 0xc) - *(float *)(this + 0xa48);
                fVar30 = *(float *)(lVar11 + 8) - *(float *)(this + 0xa44);
                fVar27 = *(float *)(lVar11 + 0x10) - *(float *)(this + 0xa4c);
                fVar27 = fVar32 * fVar32 + fVar30 * fVar30 + fVar27 * fVar27;
                fVar30 = SQRT(fVar27);
                if (NAN(fVar30)) {
                  fVar30 = sqrtf(fVar27);
                  iVar8 = *(int *)(lVar18 + 0x8b60);
                }
                fVar28 = fVar28 + (fVar23 - fVar24) + fVar26;
                fVar23 = fVar28 + fVar28 + (fVar22 - fVar30);
                if (local_88 < fVar23) {
                  lVar11 = *local_c0;
                  if ((lVar4 == 0) || (lVar11 == 0)) {
                    lVar17 = 0;
LAB_010b8633:
                    if (lVar11 != lVar17) goto LAB_010b8660;
                  }
                  else {
                    fVar26 = *(float *)(this + 0x44);
                    fVar28 = *(float *)(this + 0x48);
                    fVar30 = pfVar19[1] - fVar28;
                    fVar24 = *pfVar19 - fVar26;
                    if (0.0001 <= (pfVar19[2] - *(float *)(this + 0x4c)) *
                                  (pfVar19[2] - *(float *)(this + 0x4c)) +
                                  fVar30 * fVar30 + fVar24 * fVar24) {
                      iVar3 = 0;
                      bVar21 = false;
                      lVar10 = 0;
                      lVar17 = lVar4;
LAB_010b8198:
                      do {
                        if (((lVar17 == 0 || lVar11 == lVar17) || bVar21) || (iVar3 == 10))
                        goto LAB_010b8633;
                        iVar3 = iVar3 + 1;
                        plVar7 = (long *)(lVar17 + 0x50);
                        iVar14 = 1;
                        for (iVar15 = 0; lVar12 = lVar10, iVar15 < *(int *)(lVar17 + 0x70);
                            iVar15 = iVar15 + 1) {
                          lVar12 = plVar7[-10];
                          if (lVar12 != lVar10) {
                            fVar27 = *(float *)(*plVar7 + 0xc);
                            fVar32 = *(float *)(*plVar7 + 8);
                            lVar1 = *(long *)(lVar17 + 0x50 +
                                             (long)(iVar14 % *(int *)(lVar17 + 0x70)) * 8);
                            fVar29 = *(float *)(lVar1 + 0xc) - fVar27;
                            fVar31 = *(float *)(lVar1 + 8) - fVar32;
                            fVar25 = ((fVar26 - fVar32) * fVar30 - (fVar28 - fVar27) * fVar24) /
                                     (fVar30 * fVar31 - fVar24 * fVar29);
                            if ((0.1 <= fVar25) && (fVar25 <= 0.9)) {
                              if (fVar24 <= -1e-06 || 1e-06 <= fVar24) {
                                fVar27 = ((fVar25 * fVar31 + fVar32) - fVar26) / fVar24;
                              }
                              else {
                                fVar27 = ((fVar25 * fVar29 + fVar27) - fVar28) / fVar30;
                              }
                              if ((0.0 <= fVar27) && (fVar27 <= 1.0)) {
                                lVar1 = *(long *)(lVar17 + 0x78 + (long)iVar15 * 8);
                                if (lVar1 != 0) {
                                  bVar21 = *(char *)(lVar1 + 0xa4) == '\0';
                                  lVar10 = lVar12;
                                  if (*(char *)(lVar1 + 0xa4) != '\0') {
                                    lVar17 = lVar1;
                                  }
                                  goto LAB_010b8198;
                                }
                                break;
                              }
                            }
                          }
                          iVar14 = iVar14 + 1;
                          plVar7 = plVar7 + 1;
                        }
                        bVar21 = true;
                        lVar10 = lVar12;
                      } while( true );
                    }
                  }
                  bVar2 = true;
                  local_70 = local_94;
                  local_88 = fVar23;
                  local_78 = iVar20;
                }
              }
LAB_010b8660:
              iVar20 = iVar20 + 1;
              pfVar19 = pfVar19 + 6;
              local_c0 = local_c0 + 1;
              lVar11 = cur_mission;
            } while (iVar20 < iVar8 + -2);
          }
          uVar13 = *(uint *)(lVar11 + 8);
        }
        local_94 = local_94 + 1;
        if (((int)local_94 < (int)uVar13) &&
           (*(int *)((ulong)(local_94 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(local_94 >> 4) * 8) + 8) == 0)) {
          do {
            local_94 = local_94 + 1;
            if (local_94 == uVar13) goto LAB_010b82d0;
          } while (*(int *)((ulong)(local_94 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(local_94 >> 4) * 8) + 8) ==
                   0);
        }
      }
    }
LAB_010b82d0:
    if (local_6c <= 50.0) {
      if (bVar2) {
        *(int *)(lVar11 + 0xa6d8) = *(int *)(lVar11 + 0xa6d8) + 1;
        goto LAB_010b8493;
      }
      *(int *)(lVar11 + 0xa6dc) = *(int *)(lVar11 + 0xa6dc) + 1;
    }
    else {
      if (bVar2) {
        *(int *)(lVar11 + 0xa6e0) = *(int *)(lVar11 + 0xa6e0) + 1;
LAB_010b8493:
        lVar11 = (ulong)(local_70 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(local_70 >> 4) * 8);
        fVar22 = fmodf(ABS(*(float *)(this + 0x8b74) + 100.0) * 0.09,1.0);
        iVar20 = *(int *)(lVar11 + 0x8b60);
        fVar22 = fVar22 * 0.6 + 0.2;
        if (local_78 < iVar20) {
          pAVar6 = this + 0x2b68;
          pAVar16 = this + 0xb58;
          iVar8 = local_78;
          do {
            lVar4 = (long)iVar8;
            iVar8 = iVar8 + 1;
            *(undefined8 *)pAVar16 = *(undefined8 *)(lVar11 + 0xb58 + lVar4 * 8);
            lVar4 = *(long *)(lVar11 + 0x2b68 + lVar4 * 0x18);
            *(long *)pAVar6 = lVar4;
            lVar9 = *(long *)(lVar4 + 8);
            lVar4 = *(long *)(lVar4 + 0x10);
            fVar23 = *(float *)(lVar9 + 0xc);
            fVar26 = *(float *)(lVar9 + 8);
            fVar28 = *(float *)(lVar4 + 0xc);
            fVar24 = *(float *)(lVar4 + 8);
            *(float *)(pAVar6 + -8) =
                 (*(float *)(lVar4 + 0x10) - *(float *)(lVar9 + 0x10)) * fVar22 +
                 *(float *)(lVar9 + 0x10);
            *(float *)(pAVar6 + -0xc) = (fVar28 - fVar23) * fVar22 + fVar23;
            *(float *)(pAVar6 + -0x10) = (fVar24 - fVar26) * fVar22 + fVar26;
            pAVar6 = pAVar6 + 0x18;
            pAVar16 = pAVar16 + 8;
          } while (iVar8 != iVar20);
        }
        iVar20 = iVar20 - local_78;
        *(undefined4 *)(this + 0x8b5c) = 0;
        *(int *)(this + 0x8b60) = iVar20;
        goto LAB_010b840c;
      }
      *(int *)(lVar11 + 0xa6e4) = *(int *)(lVar11 + 0xa6e4) + 1;
    }
  }
  *(undefined4 *)(this + 0x8b60) = 0;
  if ((*(int *)(this + 0x2c) == 0) && (*(int *)(this + 0x120) == -1)) {
    local_48 = 0;
  }
  else {
    local_48 = 1;
  }
  prVar5 = (rglAI_mesh_face *)get_ai_face(this);
  if ((prVar5 == (rglAI_mesh_face *)0x0) || (*(long *)(this + 0xa68) == 0)) {
    iVar20 = *(int *)(this + 0x8b60);
  }
  else {
    fVar22 = fmodf(ABS(*(float *)(this + 0x8b74) + 100.0) * 0.09,1.0);
    local_44 = fVar22 * 0.6 + 0.2;
    rglAI_mesh::get_path_bwn_faces
              ((rglAI_mesh *)(cur_mission + 0xd9d0),prVar5,*(rglAI_mesh_face **)(this + 0xa68),
               (rglAI_mesh_face **)(this + 0xb58),(rglPath_edge *)(this + 0x2b58),
               (int *)(this + 0x8b60),(int *)(this + 0x8b68),&local_48,&local_44);
    iVar20 = *(int *)(this + 0x8b60);
    *(undefined4 *)(this + 0x8b5c) = 0;
    *(undefined8 *)(this + 0xa70) = *(undefined8 *)(this + 0xa68);
    this[0x8b64] = (Agent)(iVar20 < 1);
  }
LAB_010b840c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0 < iVar20;
}

