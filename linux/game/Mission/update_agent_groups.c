// Mission::update_agent_groups()  Linux 0xef2710

/* Mission::update_agent_groups() */

void __thiscall Mission::update_agent_groups(Mission *this)

{
  Agent_group *pAVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  Agent *pAVar16;
  uint uVar17;
  long lVar18;
  int *piVar19;
  Agent_group *pAVar20;
  uint uVar21;
  long lVar22;
  int *piVar23;
  ulong uVar24;
  int iVar25;
  Agent_group *this_00;
  undefined4 *puVar26;
  uint uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long in_FS_OFFSET;
  bool bVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float local_68;
  float fStack_64;
  float local_60;
  undefined4 uStack_5c;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  this_00 = (Agent_group *)(this + 0xa6e8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar32 = -(uint)(basic_game._32304_4_ == 0) & 0xffffff0d;
  uVar9 = uVar32 + 0xfb;
  pAVar1 = (Agent_group *)(this + (ulong)(uVar32 + 0xfa) * 0x20 + 0xa708);
  pAVar20 = this_00;
  do {
    cVar8 = Agent_group::is_valid_group(pAVar20);
    if ((cVar8 != '\0') &&
       (lVar30 = *(long *)(pAVar20 + 0x10),
       (lVar30 - *(long *)(pAVar20 + 8) >> 6) * -0xf4898d5f85bb395 != 0)) {
      lVar28 = 0;
      lVar22 = *(long *)(pAVar20 + 8);
      uVar24 = 1;
      while( true ) {
        lVar18 = lVar22 + lVar28;
        if ((((*(int *)(lVar18 + 4) == 2) && (uVar32 = *(uint *)(lVar18 + 0x5c), -1 < (int)uVar32))
            && ((int)uVar32 < *(int *)(this + 0xc))) &&
           (pAVar16 = (Agent *)((ulong)(uVar32 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(this + 0x28) + (ulong)(uVar32 >> 4) * 8)),
           *(int *)(pAVar16 + 8) != 0)) {
          fVar36 = *(float *)(this + 0xd790) + 15.0;
          fVar38 = *(float *)(pAVar16 + 0x44);
          if (fVar36 <= fVar38) {
            uVar32 = -(uint)(*(float *)(this + 0xd798) - 15.0 <= fVar38);
            fVar36 = (float)((uint)(*(float *)(this + 0xd798) - 15.0) & uVar32 |
                            ~uVar32 & (uint)fVar38);
          }
          fVar33 = *(float *)(this + 0xd794) + 15.0;
          fVar38 = *(float *)(pAVar16 + 0x48);
          if (fVar33 <= fVar38) {
            uVar32 = -(uint)(*(float *)(this + 0xd79c) - 15.0 <= fVar38);
            fVar33 = (float)((uint)(*(float *)(this + 0xd79c) - 15.0) & uVar32 |
                            ~uVar32 & (uint)fVar38);
          }
          uVar3 = *(undefined4 *)(pAVar16 + 0x4c);
          *(float *)(lVar18 + 0x60) = fVar36;
          *(float *)(lVar18 + 100) = fVar33;
          *(undefined4 *)(lVar18 + 0x68) = uVar3;
          uVar11 = Agent::get_ai_face(pAVar16);
          *(undefined8 *)(lVar18 + 0x80) = uVar11;
          lVar22 = *(long *)(pAVar20 + 8);
          lVar30 = *(long *)(pAVar20 + 0x10);
          uVar11 = *(undefined8 *)(pAVar16 + 0x9228);
          *(undefined8 *)(lVar22 + 0x70 + lVar28) = *(undefined8 *)(pAVar16 + 0x9220);
          *(undefined8 *)(lVar22 + 0x78 + lVar28) = uVar11;
        }
        lVar28 = lVar28 + 0x10c0;
        if ((ulong)((lVar30 - *(long *)(pAVar20 + 8) >> 6) * -0xf4898d5f85bb395) <= uVar24) break;
        uVar24 = uVar24 + 1;
      }
    }
    pAVar20 = pAVar20 + 0x20;
  } while (pAVar1 != pAVar20);
  if (0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0xc848)] - *(long *)(this + 0xc850)) / 100000.0
     ) {
    *(long *)(this + 0xc850) = (&rgl_cur_msec)[*(int *)(this + 0xc848)] + 110000;
    pAVar20 = this_00;
    do {
      cVar8 = Agent_group::is_valid_group(pAVar20);
      if ((cVar8 != '\0') &&
         (lVar30 = *(long *)(pAVar20 + 0x10), lVar22 = *(long *)(pAVar20 + 8),
         (lVar30 - lVar22 >> 6) * -0xf4898d5f85bb395 != 0)) {
        lVar28 = *(long *)(pAVar20 + 8);
        lVar18 = 0;
        do {
          lVar28 = lVar28 + lVar18;
          *(undefined4 *)(lVar28 + 0x98) = 0;
          *(undefined4 *)(lVar28 + 0xa4) = 0;
          *(undefined4 *)(lVar28 + 0xa8) = 0;
          *(undefined4 *)(lVar28 + 0xac) = 0;
          lVar28 = *(long *)(pAVar20 + 8);
          *(undefined4 *)(lVar28 + 0xb4 + lVar18) = 0xffffffff;
          lVar18 = lVar18 + 0x10c0;
        } while (lVar18 != lVar30 - lVar22);
      }
      pAVar20 = pAVar20 + 0x20;
    } while (pAVar1 != pAVar20);
    uVar32 = *(uint *)(this + 8);
    if (((int)uVar32 < 1) || (*(int *)(**(long **)(this + 0x28) + 8) != 0)) {
      uVar32 = 0;
    }
    else {
      uVar21 = 0;
      do {
        uVar21 = uVar21 + 1;
        if (uVar21 == uVar32) goto LAB_00ef29f0;
      } while (*(int *)((ulong)(uVar21 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar21 >> 4] + 8)
               == 0);
      uVar32 = uVar21;
    }
LAB_00ef29f0:
    uVar21 = *(uint *)(this + 8);
    if ((int)uVar32 < (int)uVar21) {
      do {
        pAVar16 = (Agent *)((ulong)(uVar32 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(this + 0x28) + (ulong)(uVar32 >> 4) * 8));
        if ((*(int *)(pAVar16 + 0x34) == 1) && (*(int *)(pAVar16 + 0x2c) == 0)) {
          uVar21 = *(uint *)(pAVar16 + 0x984);
          lVar30 = (long)(int)uVar21;
          if (basic_game._32304_4_ == 0) {
            if (7 < uVar21) {
              lVar30 = 7;
            }
            iVar10 = Agent::get_class(pAVar16);
LAB_00ef2dcc:
            if ((-1 < iVar10) &&
               ((ulong)(long)iVar10 <
                (ulong)((*(long *)(this + lVar30 * 0x20 + 0xa6f8) -
                         *(long *)(this + lVar30 * 0x20 + 0xa6f0) >> 6) * -0xf4898d5f85bb395))) {
              fVar38 = *(float *)(pAVar16 + 0x48);
              fVar36 = *(float *)(pAVar16 + 0x4c);
              lVar30 = (long)iVar10 * 0x10c0 + *(long *)(this + (lVar30 + 0x537) * 0x20 + 0x10);
              iVar10 = *(int *)(lVar30 + 0x98);
              *(int *)(pAVar16 + 0x9a0) = iVar10;
              fVar33 = *(float *)(pAVar16 + 0x44);
              *(int *)(lVar30 + 0x98) = iVar10 + 1;
              *(float *)(lVar30 + 0xa8) = fVar38 + *(float *)(lVar30 + 0xa8);
              *(float *)(lVar30 + 0xa4) = *(float *)(lVar30 + 0xa4) + fVar33;
              *(float *)(lVar30 + 0xac) = fVar36 + *(float *)(lVar30 + 0xac);
              uVar21 = *(uint *)(this + 8);
              goto LAB_00ef2a30;
            }
          }
          else {
            if (0xfa < uVar21) {
              lVar30 = 0xfa;
            }
            iVar10 = Agent::get_class(pAVar16);
            if ((int)lVar30 < (int)uVar9) goto LAB_00ef2dcc;
          }
          uVar21 = *(uint *)(this + 8);
        }
LAB_00ef2a30:
        uVar32 = uVar32 + 1;
        if ((int)uVar32 < (int)uVar21) {
          do {
            if (*(int *)((ulong)(uVar32 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar32 >> 4) * 8) + 8) != 0)
            break;
            uVar32 = uVar32 + 1;
          } while (uVar32 != uVar21);
        }
      } while ((int)uVar32 < (int)uVar21);
    }
    pAVar20 = this_00;
    do {
      cVar8 = Agent_group::is_valid_group(pAVar20);
      if (cVar8 != '\0') {
        lVar30 = *(long *)(pAVar20 + 0x10);
        lVar22 = *(long *)(pAVar20 + 8);
        lVar28 = 0;
        uVar24 = 1;
        uVar29 = (lVar30 - lVar22 >> 6) * -0xf4898d5f85bb395;
        iVar15 = (int)uVar29;
        iVar10 = 0;
        if (iVar15 != 0) {
          do {
            iVar25 = iVar10 + 1;
            if (uVar24 < uVar29) {
              lVar4 = *(long *)(pAVar20 + 8);
              lVar18 = lVar4 + lVar28;
              fVar38 = *(float *)(lVar18 + 0x60);
              fVar36 = *(float *)(lVar18 + 100);
              piVar19 = (int *)(lVar4 + (lVar30 - lVar22) + 0xb4);
              fVar33 = *(float *)(lVar18 + 0x68);
              piVar23 = (int *)(lVar4 + 0xb4 + (long)iVar25 * 0x10c0);
              do {
                while (fVar35 = fVar36 - (float)piVar23[-0x14],
                      fVar37 = fVar38 - (float)piVar23[-0x15],
                      fVar34 = fVar33 - (float)piVar23[-0x13],
                      fVar34 * fVar34 + fVar35 * fVar35 + fVar37 * fVar37 < 1.0) {
                  iVar14 = *(int *)(lVar18 + 0xb4);
                  if (*(int *)(lVar18 + 0xb4) < 0) {
                    iVar14 = iVar10;
                  }
                  piVar12 = piVar23 + 0x430;
                  *piVar23 = iVar14;
                  piVar23 = piVar12;
                  if (piVar19 == piVar12) goto LAB_00ef2b70;
                }
                piVar23 = piVar23 + 0x430;
              } while (piVar19 != piVar23);
            }
LAB_00ef2b70:
            uVar24 = uVar24 + 1;
            lVar28 = lVar28 + 0x10c0;
            iVar10 = iVar25;
          } while (iVar25 != iVar15);
        }
      }
      pAVar20 = pAVar20 + 0x20;
    } while (pAVar1 != pAVar20);
    pAVar20 = this_00;
    do {
      cVar8 = Agent_group::is_valid_group(pAVar20);
      if ((cVar8 != '\0') &&
         (lVar30 = *(long *)(pAVar20 + 0x10), lVar22 = *(long *)(pAVar20 + 8),
         (lVar30 - lVar22 >> 6) * -0xf4898d5f85bb395 != 0)) {
        lVar28 = *(long *)(pAVar20 + 8);
        pfVar13 = (float *)(lVar28 + 0xa4);
        do {
          if (0 < (int)pfVar13[-3]) {
            fVar38 = 1.0 / (float)(int)pfVar13[-3];
            *pfVar13 = *pfVar13 * fVar38;
            pfVar13[2] = fVar38 * pfVar13[2];
            pfVar13[1] = pfVar13[1] * fVar38;
          }
          pfVar13 = pfVar13 + 0x430;
        } while ((float *)(lVar28 + 0xa4 + (lVar30 - lVar22)) != pfVar13);
      }
      pAVar20 = pAVar20 + 0x20;
    } while (pAVar1 != pAVar20);
    uVar32 = *(uint *)(this + 8);
    if (0 < (int)uVar32) {
      uVar21 = 0;
      iVar10 = *(int *)(**(long **)(this + 0x28) + 8);
      while (iVar10 == 0) {
        uVar21 = uVar21 + 1;
        if (uVar21 == uVar32) goto LAB_00ef2ce5;
        iVar10 = *(int *)((ulong)(uVar21 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar21 >> 4] +
                         8);
      }
      while ((int)uVar21 < (int)uVar32) {
        pAVar16 = (Agent *)((ulong)(uVar21 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(this + 0x28) + (ulong)(uVar21 >> 4) * 8));
        if ((*(int *)(pAVar16 + 0x34) == 1) && (*(int *)(pAVar16 + 0x2c) != 1)) {
          uVar32 = *(uint *)(pAVar16 + 0x984);
          lVar30 = (long)(int)uVar32;
          if (basic_game._32304_4_ == 0) {
            if (7 < uVar32) {
              lVar30 = 7;
            }
            iVar10 = Agent::get_class(pAVar16);
LAB_00ef3898:
            if ((-1 < iVar10) &&
               ((ulong)(long)iVar10 <
                (ulong)((*(long *)(this + lVar30 * 0x20 + 0xa6f8) -
                         *(long *)(this + lVar30 * 0x20 + 0xa6f0) >> 6) * -0xf4898d5f85bb395))) {
              iVar15 = *(int *)(pAVar16 + 0x9a0);
              lVar22 = *(long *)(this + (lVar30 + 0x537) * 0x20 + 0x10) + (long)iVar10 * 0x10c0;
              iVar10 = *(int *)(lVar22 + 0xb4);
              if (-1 < iVar10) {
                do {
                  lVar22 = *(long *)(this + (lVar30 + 0x537) * 0x20 + 0x10) + (long)iVar10 * 0x10c0;
                  iVar10 = *(int *)(lVar22 + 0xb4);
                  iVar15 = iVar15 + *(int *)(lVar22 + 0x98);
                } while (-1 < iVar10);
                *(int *)(pAVar16 + 0x9a0) = iVar15;
              }
              if (iVar15 < 0x1000) {
                uVar32 = *(uint *)(pAVar16 + 0x120);
                bVar31 = false;
                if ((-1 < (int)uVar32) && ((int)uVar32 < *(int *)(this + 0xc))) {
                  bVar31 = *(int *)((ulong)(uVar32 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(this + 0x28) + (ulong)(uVar32 >> 4) * 8) + 8
                                   ) != 0;
                }
                *(bool *)(lVar22 + 0xbc + (long)iVar15) = bVar31;
              }
            }
          }
          else {
            if (0xfa < uVar32) {
              lVar30 = 0xfa;
            }
            iVar10 = Agent::get_class(pAVar16);
            if ((int)lVar30 < (int)uVar9) goto LAB_00ef3898;
          }
          uVar32 = *(uint *)(this + 8);
        }
        uVar21 = uVar21 + 1;
        if ((int)uVar21 < (int)uVar32) {
          while (*(int *)((ulong)(uVar21 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(this + 0x28) + (ulong)(uVar21 >> 4) * 8) + 8) == 0) {
            uVar21 = uVar21 + 1;
            if (uVar32 == uVar21) goto LAB_00ef2ce5;
          }
        }
      }
LAB_00ef2ce5:
      if (0 < (int)uVar32) {
        uVar21 = 0;
        iVar10 = *(int *)(**(long **)(this + 0x28) + 8);
        while (iVar10 == 0) {
          uVar21 = uVar21 + 1;
          if (uVar21 == uVar32) goto LAB_00ef2ee0;
          iVar10 = *(int *)((ulong)(uVar21 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar21 >> 4]
                           + 8);
        }
LAB_00ef2d30:
        if ((int)uVar21 < (int)uVar32) {
          pAVar16 = (Agent *)((ulong)(uVar21 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(this + 0x28) + (ulong)(uVar21 >> 4) * 8));
          if ((*(int *)(pAVar16 + 0x34) == 1) && (*(int *)(pAVar16 + 0x2c) != 1)) {
            uVar32 = *(uint *)(pAVar16 + 0x984);
            lVar30 = (long)(int)uVar32;
            if (basic_game._32304_4_ == 0) {
              if (7 < uVar32) {
                lVar30 = 7;
              }
              iVar10 = Agent::get_class(pAVar16);
LAB_00ef36b4:
              if ((-1 < iVar10) &&
                 ((ulong)(long)iVar10 <
                  (ulong)((*(long *)(this + lVar30 * 0x20 + 0xa6f8) -
                           *(long *)(this + lVar30 * 0x20 + 0xa6f0) >> 6) * -0xf4898d5f85bb395))) {
                lVar22 = *(long *)(this + (lVar30 + 0x537) * 0x20 + 0x10) + (long)iVar10 * 0x10c0;
                iVar15 = *(int *)(lVar22 + 0x98);
                iVar10 = *(int *)(lVar22 + 0xb4);
                while (-1 < iVar10) {
                  lVar22 = *(long *)(this + (lVar30 + 0x537) * 0x20 + 0x10) + (long)iVar10 * 0x10c0;
                  iVar15 = iVar15 + *(int *)(lVar22 + 0x98);
                  iVar10 = *(int *)(lVar22 + 0xb4);
                }
                iVar10 = *(int *)(pAVar16 + 0x9a0);
                if (module_ini_options._388_4_ == 0) {
                  uVar32 = *(int *)(lVar22 + 0x9c) - 1;
                  if (uVar32 < 3) {
                    iVar25 = *(int *)(&DAT_0142d0e0 + (ulong)uVar32 * 4);
                    goto LAB_00ef3761;
                  }
LAB_00ef39eb:
                  *(float *)(pAVar16 + 0x8b74) = (float)iVar10 - (float)iVar15 * 0.5;
LAB_00ef3a11:
                  *(undefined4 *)(pAVar16 + 0x8b78) = 0;
                  fVar38 = 0.0;
                }
                else {
                  iVar25 = *(int *)(lVar22 + 0xa0);
LAB_00ef3761:
                  if (iVar25 < 2) goto LAB_00ef39eb;
                  uVar24 = (long)iVar10 % (long)iVar25;
                  uVar32 = (uint)(uVar24 >> 0x1f) & 1;
                  fVar38 = (float)iVar15 / (float)iVar25;
                  if (fVar38 <= 0.0) {
                    fVar38 = ceilf(fVar38);
                    fVar38 = fVar38 - 1e-08;
                  }
                  else {
                    fVar38 = ceilf(fVar38);
                    fVar38 = fVar38 + 1e-08;
                  }
                  *(float *)(pAVar16 + 0x8b74) =
                       (float)(int)((((int)uVar24 + uVar32 & 1) - uVar32) + (iVar10 / iVar25) * 2) -
                       (float)((int)fVar38 * 2) * 0.5;
                  if ((int)uVar24 == 0) goto LAB_00ef3a11;
                  iVar15 = iVar25;
                  if ((uVar24 & 1) == 0) {
                    iVar15 = -iVar25;
                  }
                  fVar38 = 1.0;
                  if (((iVar25 + iVar10 < 0x1000) &&
                      (fVar38 = 3.0, *(char *)(lVar22 + 0xbc + (long)(iVar10 + -1)) == '\0')) &&
                     (fVar38 = 1.0, *(char *)(lVar22 + 0xbc + (long)(iVar15 + iVar10 + -1)) != '\0')
                     ) {
                    fVar38 = 3.0;
                  }
                  fVar38 = *(float *)(lVar22 + 0xb8) - fVar38;
                  *(float *)(pAVar16 + 0x8b78) = fVar38;
                }
                *(float *)(lVar22 + 0xb8) = fVar38;
              }
            }
            else {
              if (0xfa < uVar32) {
                lVar30 = 0xfa;
              }
              iVar10 = Agent::get_class(pAVar16);
              if ((int)lVar30 < (int)uVar9) goto LAB_00ef36b4;
            }
            uVar32 = *(uint *)(this + 8);
          }
          uVar21 = uVar21 + 1;
          if ((int)uVar21 < (int)uVar32) {
            do {
              if (*(int *)((ulong)(uVar21 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(this + 0x28) + (ulong)(uVar21 >> 4) * 8) + 8) != 0)
              break;
              uVar21 = uVar21 + 1;
            } while (uVar21 != uVar32);
          }
          goto LAB_00ef2d30;
        }
      }
    }
LAB_00ef2ee0:
    puVar26 = &multiplayer_data;
    uVar32 = 0;
    do {
      cVar8 = Agent_group::is_valid_group(this_00);
      if (cVar8 != '\0') {
        if (basic_game._32304_4_ == 0) {
          uVar21 = uVar32;
        }
        else if ((uVar32 == 0xfa) || (uVar21 = puVar26[0x3d39], 1 < uVar21)) goto LAB_00ef2efc;
        lVar30 = *(long *)(this_00 + 0x10);
        if ((lVar30 - *(long *)(this_00 + 8) >> 6) * -0xf4898d5f85bb395 != 0) {
          uVar24 = 0;
          do {
            lVar18 = uVar24 * 0x10c0;
            lVar28 = *(long *)(this_00 + 8);
            lVar22 = lVar28 + lVar18;
            if (*(int *)(lVar22 + 0xb4) < 0) {
              if (*(int *)(lVar22 + 0x98) < 1) {
                lVar22 = (*(long *)(this_00 + 0x10) - lVar28 >> 6) * -0xf4898d5f85bb395;
                if (lVar22 == 0) goto LAB_00ef2f78;
                if (*(int *)(lVar28 + 0xb4) != (int)uVar24) {
                  piVar23 = (int *)(lVar28 + 0x1174);
                  lVar28 = 0;
                  do {
                    if (lVar28 == lVar22 + -1) goto LAB_00ef2f78;
                    iVar10 = *piVar23;
                    lVar28 = lVar28 + 1;
                    piVar23 = piVar23 + 0x430;
                  } while (iVar10 != (int)uVar24);
                }
              }
              uVar17 = *(uint *)(this + 8);
              local_68 = 0.0;
              fStack_64 = 0.0;
              local_60 = 0.0;
              if (0 < (int)uVar17) {
                uVar27 = 0;
                iVar10 = *(int *)(**(long **)(this + 0x28) + 8);
                while (iVar10 == 0) {
                  uVar27 = uVar27 + 1;
                  if (uVar27 == uVar17) goto LAB_00ef3010;
                  iVar10 = *(int *)((ulong)(uVar27 & 0xf) * 0x94c0 +
                                    (*(long **)(this + 0x28))[uVar27 >> 4] + 8);
                }
                while ((int)uVar27 < (int)uVar17) {
                  lVar30 = (ulong)(uVar27 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(this + 0x28) + (ulong)(uVar27 >> 4) * 8);
                  if ((*(int *)(lVar30 + 0x34) == 1) && (*(int *)(lVar30 + 0x2c) != 1)) {
                    lVar22 = (long)(int)*(uint *)(lVar30 + 0x980);
                    if (7 < *(uint *)(lVar30 + 0x980)) {
                      lVar22 = 7;
                    }
                    if (*(int *)(this + (lVar22 + 0x3190 + (long)(int)uVar21 * 0x10) * 4 + 0xc) ==
                        -1) {
                      lVar22 = lVar18 + *(long *)(this_00 + 8);
                      local_54 = *(float *)(lVar30 + 0x48) - *(float *)(lVar22 + 100);
                      local_50 = *(float *)(lVar30 + 0x4c) - *(float *)(lVar22 + 0x68);
                      local_58 = *(float *)(lVar30 + 0x44) - *(float *)(lVar22 + 0x60);
                      fVar38 = (float)rglVec3::normalize((rglVec3 *)&local_58);
                      fVar36 = 0.5;
                      if ((2.0 <= fVar38) && (fVar36 = 0.0025, fVar38 <= 400.0)) {
                        fVar36 = 1.0 / fVar38;
                      }
                      uVar17 = *(uint *)(this + 8);
                      local_60 = local_50 * fVar36 + local_60;
                      fStack_64 = local_54 * fVar36 + fStack_64;
                      local_68 = fVar36 * local_58 + local_68;
                    }
                  }
                  uVar27 = uVar27 + 1;
                  if ((int)uVar27 < (int)uVar17) {
                    while (*(int *)((ulong)(uVar27 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(this + 0x28) + (ulong)(uVar27 >> 4) * 8) + 8
                                   ) == 0) {
                      uVar27 = uVar27 + 1;
                      if (uVar17 == uVar27) goto LAB_00ef3010;
                    }
                  }
                }
              }
LAB_00ef3010:
              local_60 = 0.0;
              fVar38 = (float)rglVec3::normalize((rglVec3 *)&local_68);
              if (fVar38 <= 1e-11) {
                if ((10.0 < (float)DAT_040ff1b0 / 100000.0) &&
                   (lVar18 = lVar18 + *(long *)(this_00 + 8),
                   *(float *)(lVar18 + 0x90) * *(float *)(lVar18 + 0x90) +
                   *(float *)(lVar18 + 0x8c) * *(float *)(lVar18 + 0x8c) +
                   *(float *)(lVar18 + 0x88) * *(float *)(lVar18 + 0x88) < 0.5)) goto LAB_00ef3383;
                lVar30 = *(long *)(this_00 + 0x10);
              }
              else {
                lVar18 = lVar18 + *(long *)(this_00 + 8);
                fVar38 = *(float *)(lVar18 + 0x88);
                fVar36 = *(float *)(lVar18 + 0x8c);
                fVar33 = *(float *)(lVar18 + 0x90);
                if (0.5 <= fVar33 * fVar33 + fVar38 * fVar38 + fVar36 * fVar36) {
                  if (module_ini_options._384_4_ == 0) {
                    if (fVar33 * local_60 + fVar38 * local_68 + fVar36 * fStack_64 <= 0.3) {
                      *(ulong *)(lVar18 + 0x88) = CONCAT44(fStack_64,local_68);
                      *(ulong *)(lVar18 + 0x90) = CONCAT44(uStack_5c,local_60);
                    }
                    else {
                      *(float *)(lVar18 + 0x88) = fVar38 * 0.8 + local_68 * 0.2;
                      *(float *)(lVar18 + 0x8c) = fVar36 * 0.8 + fStack_64 * 0.2;
                      *(float *)(lVar18 + 0x90) = local_60 * 0.2 + fVar33 * 0.8;
                    }
                  }
                  else if (fVar33 * local_60 + fVar38 * local_68 + fVar36 * fStack_64 < 0.95) {
                    *(float *)(lVar18 + 0x88) = local_68 + (local_68 - fVar38) * 0.5;
                    *(float *)(lVar18 + 0x8c) = fStack_64 + (fStack_64 - fVar36) * 0.5;
                    *(float *)(lVar18 + 0x90) = local_60 + (local_60 - fVar33) * 0.5;
                  }
LAB_00ef3383:
                  rglVec3::normalize((rglVec3 *)(lVar18 + 0x88));
                  lVar30 = *(long *)(this_00 + 0x10);
                }
                else {
                  *(ulong *)(lVar18 + 0x90) = CONCAT44(uStack_5c,local_60);
                  *(ulong *)(lVar18 + 0x88) = CONCAT44(fStack_64,local_68);
                  lVar30 = *(long *)(this_00 + 0x10);
                }
              }
            }
            else {
              puVar2 = (undefined4 *)(lVar28 + 0x88 + (long)*(int *)(lVar22 + 0xb4) * 0x10c0);
              uVar3 = puVar2[1];
              uVar6 = puVar2[2];
              uVar7 = puVar2[3];
              *(undefined4 *)(lVar22 + 0x88) = *puVar2;
              *(undefined4 *)(lVar22 + 0x8c) = uVar3;
              *(undefined4 *)(lVar22 + 0x90) = uVar6;
              *(undefined4 *)(lVar22 + 0x94) = uVar7;
            }
LAB_00ef2f78:
            uVar24 = uVar24 + 1;
          } while (uVar24 < (ulong)((lVar30 - *(long *)(this_00 + 8) >> 6) * -0xf4898d5f85bb395));
        }
      }
LAB_00ef2efc:
      uVar32 = uVar32 + 1;
      this_00 = this_00 + 0x20;
      puVar26 = puVar26 + 0x40f2;
    } while (uVar9 != uVar32);
    uVar32 = *(uint *)(this + 8);
    if (0 < (int)uVar32) {
      plVar5 = *(long **)(this + 0x28);
      uVar9 = 0;
      iVar10 = *(int *)(*plVar5 + 8);
      while (iVar10 == 0) {
        uVar9 = uVar9 + 1;
        if (uVar9 == uVar32) goto LAB_00ef3467;
        iVar10 = *(int *)((ulong)(uVar9 & 0xf) * 0x94c0 + plVar5[uVar9 >> 4] + 8);
      }
      while ((int)uVar9 < (int)uVar32) {
        uVar21 = uVar9 + 1;
        *(undefined4 *)((ulong)(uVar9 & 0xf) * 0x94c0 + plVar5[uVar9 >> 4] + 0x9090) = 0;
        if ((int)uVar21 < (int)uVar32) {
          do {
            if (*(int *)((ulong)(uVar21 & 0xf) * 0x94c0 + plVar5[uVar21 >> 4] + 8) != 0)
            goto LAB_00ef35a8;
            uVar21 = uVar21 + 1;
            uVar9 = uVar32;
          } while (uVar21 != uVar32);
        }
        else {
LAB_00ef35a8:
          uVar9 = uVar21;
        }
        uVar32 = *(uint *)(this + 8);
      }
LAB_00ef3467:
      if (0 < (int)uVar32) {
        uVar9 = 0;
        iVar10 = *(int *)(*plVar5 + 8);
        while (iVar10 == 0) {
          uVar9 = uVar9 + 1;
          if (uVar9 == uVar32) goto LAB_00ef2eb8;
          iVar10 = *(int *)((ulong)(uVar9 & 0xf) * 0x94c0 + plVar5[uVar9 >> 4] + 8);
        }
        while ((int)uVar9 < (int)uVar32) {
          uVar21 = *(uint *)((ulong)(uVar9 & 0xf) * 0x94c0 + plVar5[uVar9 >> 4] + 0xb4c);
          uVar17 = uVar32;
          if (((-1 < (int)uVar21) && ((int)uVar21 < *(int *)(this + 0xc))) &&
             (lVar30 = (ulong)(uVar21 & 0xf) * 0x94c0 + plVar5[uVar21 >> 4],
             *(int *)(lVar30 + 8) != 0)) {
            piVar23 = (int *)(lVar30 + 0x9090);
            *piVar23 = *piVar23 + 1;
            uVar17 = *(uint *)(this + 8);
          }
          uVar9 = uVar9 + 1;
          uVar21 = uVar9;
          if ((int)uVar9 < (int)uVar32) {
            do {
              uVar9 = uVar21;
              if (*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 + plVar5[uVar9 >> 4] + 8) != 0) break;
              uVar21 = uVar9 + 1;
              uVar9 = uVar32;
            } while (uVar32 != uVar21);
          }
          uVar32 = uVar17;
        }
      }
    }
  }
LAB_00ef2eb8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

