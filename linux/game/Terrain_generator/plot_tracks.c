// Terrain_generator::plot_tracks()  Linux 0x106c7e0

/* Terrain_generator::plot_tracks() */

void __thiscall Terrain_generator::plot_tracks(Terrain_generator *this)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  Terrain_generator *pTVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  Terrain_generator *pTVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  int *piVar25;
  int iVar26;
  long in_FS_OFFSET;
  bool bVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  Terrain_generator *local_150;
  int local_134;
  int local_120;
  int local_108;
  float local_104;
  int local_f0;
  float local_ac;
  float local_a8 [8];
  float local_88 [16];
  float local_48 [2];
  long local_40;
  
  bVar27 = false;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0xf932a5] == (Terrain_generator)0x0) {
LAB_0106d263:
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar8 = (vc_rand_seed >> 0x10 & 0x7fff) % 3;
    *(uint *)(this + 0xb6c) = uVar8;
    if ((uVar8 == 2) && (2.1 < *(float *)(this + 0xf921b0))) {
      *(undefined4 *)(this + 0xb6c) = 1;
    }
    if (3.1 < *(float *)(this + 0xf921b0)) {
      *(undefined4 *)(this + 0xb6c) = 0;
    }
    if (((int)DAT_019dc748 - 1U &
        (((int)DAT_019dc748 - 1U) * -0x80000000 & *(uint *)(this + 4)) >> 0x1f) != 0) {
      *(undefined4 *)(this + 0xb6c) = 0;
    }
    uVar21 = DAT_044df0ac;
    uVar8 = DAT_044df0a8;
    if (bVar27) {
      iVar16 = 0;
      uVar24 = DAT_044df0ac | DAT_044df0a8;
      step_enlarge_path(this,DAT_044df0ac,1,uVar24);
      if (0 < *(int *)(this + 0xb6c)) {
        do {
          iVar16 = iVar16 + 1;
          step_enlarge_path(this,uVar21,2,uVar24);
        } while (iVar16 < *(int *)(this + 0xb6c));
      }
      step_enlarge_path(this,uVar21,2,uVar8);
      step_enlarge_path(this,uVar8,2,uVar8);
      uVar30 = 0xc0133333;
      if (((int)DAT_019dc748 - 1U &
          (((int)DAT_019dc748 - 1U) * -0x80000000 & *(uint *)(this + 4)) >> 0x1f) == 0) {
        uVar30 = 0xbfa66666;
      }
      iVar16 = *(int *)(this + 0xb64);
      if (-1 < iVar16) {
        uVar8 = *(uint *)(this + 0xb60);
        pTVar19 = this + 0xb8c;
        do {
          if (-1 < (int)uVar8) {
            pTVar7 = pTVar19;
            do {
              if (((byte)*pTVar7 & 4) != 0) {
                *(undefined4 *)(pTVar7 + -0x14) = uVar30;
                *(undefined4 *)(pTVar7 + 0x68) = uVar30;
              }
              pTVar7 = pTVar7 + 0x911c;
            } while (pTVar19 + (ulong)uVar8 * 0x911c + 0x911c != pTVar7);
          }
          pTVar19 = pTVar19 + 0x94;
        } while (pTVar19 != this + (long)iVar16 * 0x94 + 0xc20);
        local_150 = this + 0xb78;
        iVar14 = 0;
        do {
          if (-1 < (int)uVar8) {
            iVar26 = 0;
            pTVar19 = local_150;
            do {
              if (((byte)pTVar19[0x14] & 4) == 0) {
                piVar25 = &DAT_0143c7c8;
                iVar12 = 1;
                iVar9 = 0;
                iVar18 = 0;
                uVar21 = 0;
                iVar17 = iVar18;
                while( true ) {
                  iVar12 = iVar12 + iVar14;
                  iVar9 = iVar9 + iVar26;
                  if ((((byte)~(byte)((uint)iVar12 >> 0x18) >> 7 & iVar12 <= iVar16 &
                       iVar9 <= (int)uVar8) != 0) && (-1 < iVar9)) {
                    if (((byte)this[(long)iVar9 * 0x911c + (long)iVar12 * 0x94 + 0xb8c] & 4) != 0) {
                      if ((uVar21 & 1) == 0) {
                        iVar18 = 2;
                      }
                      else {
                        bVar27 = iVar18 == 0;
                        iVar18 = iVar17;
                        if (bVar27) {
                          iVar18 = 1;
                        }
                      }
                      local_ac = *(float *)(this + (long)iVar9 * 0x911c + (long)iVar12 * 0x94 +
                                                   0xb78);
                      iVar17 = iVar18;
                    }
                  }
                  uVar21 = uVar21 + 1;
                  if (uVar21 == 8) break;
                  iVar9 = *piVar25;
                  iVar12 = piVar25[1];
                  piVar25 = piVar25 + 2;
                }
                if (iVar18 != 0) {
                  fVar31 = 0.35;
                  if (iVar18 != 1) {
                    fVar31 = 0.5;
                  }
                  fVar31 = fVar31 * (local_ac - *(float *)pTVar19) + *(float *)pTVar19;
                  *(float *)pTVar19 = fVar31;
                  *(float *)(pTVar19 + 0x7c) = fVar31;
                }
              }
              iVar26 = iVar26 + 1;
              pTVar19 = pTVar19 + 0x911c;
            } while (iVar26 != uVar8 + 1);
          }
          iVar14 = iVar14 + 1;
          local_150 = local_150 + 0x94;
        } while (iVar16 + 1 != iVar14);
      }
    }
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_f0 = 1;
  bVar27 = false;
  local_134 = 0;
  local_120 = 0;
LAB_0106c863:
  if (!bVar27) {
    do {
      lVar23 = (long)local_134;
      iVar16 = 0x14;
      local_134 = 0;
      fVar31 = -10000.0;
      lVar4 = (long)local_120;
      local_120 = 0;
      pTVar19 = this + lVar4 * 0x911c + 0xb70 + lVar23 * 0x94;
      do {
        uVar8 = vc_rand_seed * 0x343fd + 0x269ec3;
        if ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
          uVar8 = uVar8 * 0x343fd + 0x269ec3;
          iVar14 = (uVar8 >> 0x10 & 3) + 3;
          vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
          if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            iVar14 = *(int *)(this + 0xb60) - iVar14;
          }
          iVar26 = 3;
          if (1 < *(int *)(this + 0xb64) + -3) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar26 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                          (long)(*(int *)(this + 0xb64) + -3)) + 3;
          }
        }
        else {
          iVar14 = 3;
          if (1 < *(int *)(this + 0xb60) + -3) {
            uVar8 = uVar8 * 0x343fd + 0x269ec3;
            iVar14 = (int)((long)(ulong)(uVar8 >> 0x10 & 0x7fff) %
                          (long)(*(int *)(this + 0xb60) + -3)) + 3;
          }
          uVar8 = uVar8 * 0x343fd + 0x269ec3;
          iVar26 = (uVar8 >> 0x10 & 3) + 3;
          vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
          if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
            iVar26 = *(int *)(this + 0xb64) - iVar26;
          }
        }
        local_a8[2] = *(float *)(pTVar19 + 8) + *(float *)(this + 0xf93288);
        local_a8[1] = *(float *)(pTVar19 + 4) + *(float *)(this + 0xf93284);
        local_a8[0] = *(float *)pTVar19 + *(float *)(this + 0xf93280);
        rgl_recursive_turbulance
                  (*(float *)(this + 0xf9327c),0.5,1,0,(rglVec3 *)local_a8,(rglVec3 *)local_88);
        fVar28 = local_88[0] + local_88[1] + local_88[2];
        if (fVar31 < fVar28) {
          local_134 = iVar26;
          local_120 = iVar14;
          fVar31 = fVar28;
        }
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar26 = 0;
      iVar14 = *(int *)(this + 0xb64) + 1;
      iVar16 = *(int *)(this + 0xb60) + 1;
      fVar31 = (float)(*(int *)(this + 0xb64) + *(int *)(this + 0xb60)) * 0.7;
      do {
        uVar8 = vc_rand_seed * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
        fVar28 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        if ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
          iVar9 = 0;
          if (fVar28 < 0.5) {
            iVar9 = iVar16;
          }
          iVar12 = 0;
          if (1 < iVar14) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar12 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar14);
          }
        }
        else {
          iVar12 = 0;
          if (fVar28 < 0.5) {
            iVar12 = iVar14;
          }
          iVar9 = 0;
          if (1 < iVar16) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar9 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar16);
          }
        }
        iVar26 = iVar26 + 1;
        uVar21 = iVar9 - local_120;
        uVar8 = iVar12 - local_134;
        fVar28 = (float)(int)((((int)uVar21 >> 0x1f ^ uVar21) - ((int)uVar21 >> 0x1f)) +
                             (((int)uVar8 >> 0x1f ^ uVar8) - ((int)uVar8 >> 0x1f)));
      } while ((iVar26 < 0x32) && (fVar28 <= fVar31));
    } while (fVar28 <= fVar31);
    fVar37 = (float)(int)uVar8;
    fVar31 = (float)(int)uVar21;
    fVar28 = fVar37 * fVar37 + fVar31 * fVar31;
    fVar32 = SQRT(fVar28);
    if (NAN(fVar32)) {
      fVar32 = sqrtf(fVar28);
    }
    fVar28 = 0.0;
    if (fVar32 <= 0.0) {
      fVar37 = 1.0;
      fVar31 = 0.0;
    }
    else {
      fVar31 = fVar31 / fVar32;
      fVar37 = fVar37 / fVar32;
    }
    pfVar15 = local_88;
    iVar14 = 1;
    iVar16 = 0;
    piVar25 = &DAT_0143c7c8;
    while( true ) {
      fVar35 = (float)iVar16;
      fVar32 = (float)iVar14;
      *pfVar15 = fVar35;
      pfVar15[1] = fVar32;
      fVar33 = fVar32 * fVar32 + fVar35 * fVar35;
      fVar32 = SQRT(fVar33);
      if (NAN(fVar32)) {
        fVar32 = sqrtf(fVar33);
      }
      if (0.0 < fVar32) {
        *pfVar15 = fVar35 / fVar32;
        pfVar15[1] = pfVar15[1] / fVar32;
      }
      else {
        *pfVar15 = 0.0;
        pfVar15[1] = 1.0;
      }
      if (local_48 == pfVar15 + 2) break;
      pfVar15 = pfVar15 + 2;
      iVar16 = *piVar25;
      iVar14 = piVar25[1];
      piVar25 = piVar25 + 2;
    }
    local_108 = 0;
    lVar4 = (long)local_120 * 0x911c + (long)local_134 * 0x94;
    *(uint *)(this + lVar4 + 0xb8c) = *(uint *)(this + lVar4 + 0xb8c) | 4;
    pTVar19 = this + lVar4 + 0xba0;
    *(float *)(pTVar19 + 8) = fVar31;
    *(undefined4 *)pTVar19 = 0;
    *(undefined4 *)(pTVar19 + 4) = 0;
    *(float *)(pTVar19 + 0xc) = fVar37;
    iVar14 = local_120;
    local_104 = 10000.0;
    iVar16 = local_134;
    do {
      pfVar15 = local_a8;
      pfVar5 = local_88;
      piVar25 = &DAT_0143c7c8;
      uVar8 = DAT_019dc778 - 1;
      iVar17 = 1;
      iVar26 = 0;
      bVar27 = false;
      uVar21 = *(uint *)(this + 0x10);
      fVar39 = (float)(iVar12 - iVar16);
      fVar35 = (float)(iVar9 - iVar14);
      fVar32 = fVar35 * fVar35 + fVar39 * fVar39;
      fVar33 = SQRT(fVar32);
      pfVar20 = pfVar15;
      while( true ) {
        iVar26 = iVar26 + iVar14;
        iVar17 = iVar17 + iVar16;
        *pfVar20 = 0.0;
        fVar34 = fVar33;
        if (NAN(fVar33)) {
          fVar34 = sqrtf(fVar32);
        }
        if (0.0 < fVar34) {
          fVar38 = fVar35 / fVar34;
          fVar34 = fVar39 / fVar34;
        }
        else {
          fVar34 = 1.0;
          fVar38 = fVar28;
        }
        iVar18 = *(int *)(this + 0xb60);
        iVar1 = *(int *)(this + 0xb64);
        iVar22 = 0x14 - (iVar18 - iVar26);
        if (iVar22 < 0) {
          iVar22 = 0;
        }
        iVar10 = 0x14 - iVar26;
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        iVar11 = 0x14 - iVar17;
        if (iVar11 < 0) {
          iVar11 = 0;
        }
        iVar3 = 0x14 - (iVar1 - iVar17);
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        iVar3 = iVar11 + iVar22 + iVar10 + iVar3;
        fVar29 = fVar28;
        if ((iVar3 != 0) &&
           (((((iVar26 < 0x15 && (*pfVar5 <= 0.0)) || ((iVar17 < 0x15 && (pfVar5[1] <= 0.0)))) ||
             ((iVar18 + -0x14 <= iVar26 && (0.0 <= *pfVar5)))) ||
            ((iVar1 + -0x14 <= iVar17 && (0.0 <= pfVar5[1])))))) {
          fVar36 = (float)iVar3;
          fVar29 = -0.0;
          if ((0.0 <= fVar36) && (fVar29 = -0.96, fVar36 < 24.0)) {
            fVar29 = fVar36 * -0.04;
          }
        }
        if (((iVar26 < 0 || iVar18 < iVar26) || iVar17 < 0) || (iVar1 < iVar17)) {
          *pfVar20 = (pfVar5[1] * fVar37 + *pfVar5 * fVar31 + 1.0) * 0.5;
        }
        else {
          lVar4 = (long)iVar26 * 0x911c + (long)iVar17 * 0x94;
          if (((byte)this[lVar4 + 0xb8c] & 4) == 0) {
            fVar36 = (*(float *)(this + (long)iVar14 * 0x911c + (long)iVar16 * 0x94 + 0xb78) -
                     *(float *)(this + lVar4 + 0xb78)) * 0.9 * 3.0;
            if (fVar36 < 0.0) {
              fVar36 = fVar36 * (0.25 - (float)((uVar8 * 0x80 & uVar21) >> 7 & uVar8) * 0.0022);
            }
            *pfVar20 = fVar29 + (fVar34 * pfVar5[1] + fVar38 * *pfVar5 + 0.7) * 0.5 * 0.65 +
                                fVar36 + (pfVar5[1] * fVar37 + *pfVar5 * fVar31 + 0.7) * 0.5 * 1.5;
          }
          else {
            *pfVar20 = -1.0;
            if (*(int *)(this + lVar4 + 0xbb4) < local_108 + -0x1e) {
              bVar27 = true;
            }
          }
        }
        pfVar20 = pfVar20 + 1;
        pfVar5 = pfVar5 + 2;
        if (piVar25 == (int *)&DAT_0143c800) break;
        iVar26 = *piVar25;
        iVar17 = piVar25[1];
        piVar25 = piVar25 + 2;
      }
      pfVar5 = local_a8;
      do {
        fVar32 = *pfVar5;
        if (0.0 < fVar32) {
          *pfVar5 = fVar32 * fVar32 * fVar32;
        }
        pfVar5 = pfVar5 + 1;
        fVar32 = fVar28;
      } while (pfVar5 != local_88);
      do {
        if (0.0 < *pfVar15) {
          fVar32 = fVar32 + *pfVar15;
        }
        pfVar15 = pfVar15 + 1;
      } while (pfVar15 != local_88);
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar13 = 0xffffffff;
      uVar6 = 0;
      fVar32 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar32;
      fVar33 = fVar28;
      do {
        while( true ) {
          iVar26 = (int)uVar13;
          fVar35 = local_a8[uVar6];
          if (0.0 < fVar35) break;
LAB_0106d15c:
          uVar6 = uVar6 + 1;
          if (uVar6 == 8) goto LAB_0106d1a1;
        }
        if (fVar32 < fVar33) {
          fVar33 = fVar33 + fVar35;
          goto LAB_0106d15c;
        }
        fVar33 = fVar35 + fVar33;
        if (fVar32 < fVar33) {
          uVar13 = uVar6 & 0xffffffff;
        }
        iVar26 = (int)uVar13;
        uVar6 = uVar6 + 1;
      } while (uVar6 != 8);
LAB_0106d1a1:
      if (iVar26 == -1) goto LAB_0106d1bf;
      lVar4 = (long)iVar26;
      iVar14 = (&DAT_0143c7c0)[lVar4 * 2] + iVar14;
      if ((iVar14 < 3) || (iVar18 + -2 <= iVar14)) goto LAB_0106d1bf;
      iVar16 = iVar16 + *(int *)(&DAT_0143c7c4 + lVar4 * 8);
      if ((iVar16 < 3) ||
         ((iVar1 + -2 <= iVar16 || (local_a8[lVar4] <= 0.0 && local_a8[lVar4] != 0.0))))
      goto LAB_0106d1bf;
      fVar37 = fVar37 * 0.9 + local_88[lVar4 * 2 + 1] * 0.1;
      fVar33 = local_88[lVar4 * 2] * 0.1 + fVar31 * 0.9;
      fVar31 = fVar37 * fVar37 + fVar33 * fVar33;
      fVar32 = SQRT(fVar31);
      if (NAN(fVar32)) {
        fVar32 = sqrtf(fVar31);
      }
      if (fVar32 <= 0.0) {
        fVar37 = 1.0;
        fVar31 = fVar28;
      }
      else {
        fVar37 = fVar37 / fVar32;
        fVar31 = fVar33 / fVar32;
      }
      local_108 = local_108 + 1;
      lVar4 = (long)iVar14 * 0x911c + (long)iVar16 * 0x94;
      pTVar19 = this + lVar4 + 0xba0;
      *(uint *)(this + lVar4 + 0xb8c) = *(uint *)(this + lVar4 + 0xb8c) | 4;
      *(int *)(this + lVar4 + 0xbb4) = local_108;
      *(float *)(pTVar19 + 8) = fVar31;
      *(float *)(pTVar19 + 0xc) = fVar37;
      *(undefined4 *)pTVar19 = 0;
      *(float *)(pTVar19 + 4) = (float)local_108 * 0.7;
      fVar32 = *(float *)(this + lVar4 + 0xb78);
      if (local_104 <= *(float *)(this + lVar4 + 0xb78)) {
        fVar32 = local_104;
      }
      local_104 = fVar32;
      if ((local_108 == 100000) || (bVar27)) goto LAB_0106d1bf;
    } while( true );
  }
  goto LAB_0106d263;
LAB_0106d1bf:
  bVar27 = true;
  if (3.5 <= local_104) {
    iVar16 = *(int *)(this + 0xb64);
    uVar8 = DAT_044df0ac | DAT_044df0a8;
    if (-1 < iVar16) {
      uVar21 = *(uint *)(this + 0xb60);
      pTVar19 = this + 0xb8c;
      do {
        if (-1 < (int)uVar21) {
          pTVar7 = pTVar19;
          do {
            *(uint *)pTVar7 = *(uint *)pTVar7 & ~uVar8;
            pTVar7 = pTVar7 + 0x911c;
          } while (pTVar19 + (ulong)uVar21 * 0x911c + 0x911c != pTVar7);
        }
        pTVar19 = pTVar19 + 0x94;
      } while (pTVar19 != this + (long)iVar16 * 0x94 + 0xc20);
    }
    bVar27 = false;
  }
  bVar2 = 3 < local_f0;
  local_f0 = local_f0 + 1;
  if (bVar2) goto LAB_0106d263;
  goto LAB_0106c863;
}

