// Party::do_ai_movement()  Linux 0xe6e200

/* Party::do_ai_movement() */

void __thiscall Party::do_ai_movement(Party *this)

{
  rglHash_vector<Party> *prVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  Party PVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  rglQuad *prVar10;
  uint uVar11;
  rglManifold *prVar12;
  long in_FS_OFFSET;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_b0;
  float local_90;
  float local_8c [4];
  bool local_79;
  float local_78;
  float local_74;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_48;
  float fStack_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar8 = *(int *)(this + 0x300);
  if ((iVar8 == 0) || (iVar8 - 7U < 2)) {
    *(undefined4 *)(this + 0x5388) = 0;
    *(undefined4 *)(this + 0x5370) = 0;
    PVar5 = (Party)0x0;
    *(undefined4 *)(this + 0x5378) = 0;
    goto LAB_00e6e2eb;
  }
  if (1 < iVar8 - 2U) {
    if (iVar8 != 9) {
      if (iVar8 != 6) {
        uVar11 = *(uint *)(this + 0x304);
        if ((int)uVar11 < 0) {
LAB_00e6e4b8:
          if ((iVar8 != 5) && (iVar8 != 0xb)) goto LAB_00e6e2c0;
          if ((uVar11 < *(uint *)(cur_game + 0x14160)) &&
             (iVar8 = FUN_00e6b2e0(cur_game + 0x870,uVar11), iVar8 != 0)) {
            local_78 = 0.0;
            local_74 = 1.0;
            rglVec2::rotate_ccw((rglVec2 *)&local_78,*(float *)(this + 0x168));
            lVar9 = rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304));
            local_64 = *(float *)(lVar9 + 0x14c) - *(float *)(this + 0x14c);
            local_68 = *(float *)(lVar9 + 0x148) - *(float *)(this + 0x148);
            rglVec2::normalize((rglVec2 *)&local_68);
            local_54 = local_74 * 0.85 - local_64;
            local_58 = local_78 * 0.85 - local_68;
            if (local_58 * local_58 + local_54 * local_54 < 1e-13) {
              local_58 = 1.0;
              local_54 = 0.0;
            }
            prVar10 = (rglQuad *)0x0;
            iVar8 = 0;
            rglVec2::normalize((rglVec2 *)&local_58);
            local_b0 = 0.6;
LAB_00e6e610:
            do {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              rglVec2::rotate_ccw((rglVec2 *)&local_58,
                                  ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5
                                  ) * local_b0);
              fVar14 = *(float *)(this + 0x2c0);
              if (((byte)this[0x259] & 2) == 0) {
                fVar15 = (float)FUN_00e6b6d0(this);
              }
              else {
                fVar15 = *(float *)(this + 0x284) * 15.0;
              }
              fVar15 = fVar15 * (fVar14 + fVar14 + 0.5);
              iVar8 = iVar8 + 1;
              fVar15 = fVar15 + fVar15;
              fStack_44 = local_54 * fVar15 + *(float *)(this + 0x14c);
              local_48 = fVar15 * local_58 + *(float *)(this + 0x148);
              prVar10 = (rglQuad *)Game::get_quad_at_point(cur_game,(rglVec2 *)&local_48,prVar10);
              local_b0 = local_b0 + 0.4;
              if (iVar8 < 7) {
                if (prVar10 == (rglQuad *)0x0) goto LAB_00e6e610;
                local_79 = true;
                prVar12 = *(rglManifold **)(basic_game._31976_8_ + 0x130);
                cVar6 = rglManifold::regions_are_same
                                  (prVar12,(int *)(prVar10 + 8),
                                   (int *)(*(long *)(this + 0x5360) + 8),&local_79);
                if (cVar6 == '\0') goto LAB_00e6e610;
                bVar4 = false;
              }
              else {
                *(undefined4 *)(this + 0x5388) = 0;
                *(undefined4 *)(this + 0x5370) = 0;
                *(undefined4 *)(this + 0x5378) = 0;
                if (prVar10 == (rglQuad *)0x0) goto LAB_00e6e2c0;
                local_79 = true;
                prVar12 = *(rglManifold **)(basic_game._31976_8_ + 0x130);
                cVar6 = rglManifold::regions_are_same
                                  (prVar12,(int *)(prVar10 + 8),
                                   (int *)(*(long *)(this + 0x5360) + 8),&local_79);
                if (cVar6 == '\0') goto LAB_00e6e2c0;
                bVar4 = true;
              }
              if (((byte)this[0x259] & 2) == 0) {
                uVar11 = *(uint *)((long)*(int *)(prVar10 + 8) * 0x90 + *(long *)(prVar12 + 0x18) +
                                  0x24);
                bVar7 = uVar11 == 7 || (uVar11 & 7) - 2 < 5;
              }
              else {
                uVar11 = *(uint *)((long)*(int *)(prVar10 + 8) * 0x90 + *(long *)(prVar12 + 0x18) +
                                  0x24);
                bVar7 = uVar11 == 7 || (uVar11 & 7) == 0;
              }
              if (bVar7) {
                *(undefined4 *)(this + 0x5388) = 1;
                *(rglQuad **)(this + 0x5398) = prVar10;
                *(ulong *)(this + 0x538c) = CONCAT44(fStack_44,local_48);
                if (*(int *)(this + 0x5374) == *(int *)(prVar10 + 8)) goto LAB_00e6e2c0;
                *(undefined4 *)(this + 0x5370) = 0;
                *(undefined4 *)(this + 0x5378) = 1;
                PVar5 = (Party)0x0;
                goto LAB_00e6e2eb;
              }
            } while (!bVar4);
            PVar5 = (Party)0x0;
            goto LAB_00e6e2eb;
          }
        }
        else if ((iVar8 == 4) || (iVar8 == 1)) {
          if (uVar11 < *(uint *)(cur_game + 0x14160)) {
            prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
            iVar8 = FUN_00e6b2e0(prVar1,uVar11);
            if (iVar8 != 0) {
              lVar9 = rglHash_vector<Party>::operator[](prVar1,uVar11);
              if ((*(byte *)(lVar9 + 0x259) & 4) == 0) {
                set_move_mode_party(this,(int *)(this + 0x304));
                PVar5 = (Party)0x0;
                goto LAB_00e6e2eb;
              }
              goto LAB_00e6e2c0;
            }
          }
        }
        else {
          if (iVar8 != 10) goto LAB_00e6e4b8;
          if ((uVar11 < *(uint *)(cur_game + 0x14160)) &&
             (iVar8 = FUN_00e6b2e0(cur_game + 0x870,uVar11), iVar8 != 0)) {
            set_move_mode_formation(this,(int *)(this + 0x304));
            goto LAB_00e6e2c0;
          }
        }
LAB_00e6e4a0:
        *(undefined4 *)(this + 0x300) = 0;
        PVar5 = (Party)0x0;
        goto LAB_00e6e2eb;
      }
      fVar15 = (*(float *)(this + 0x310) - *(float *)(this + 0x14c)) *
               (*(float *)(this + 0x310) - *(float *)(this + 0x14c)) +
               (*(float *)(this + 0x30c) - *(float *)(this + 0x148)) *
               (*(float *)(this + 0x30c) - *(float *)(this + 0x148));
      fVar14 = SQRT(fVar15);
      if (NAN(fVar14)) {
        fVar14 = sqrtf(fVar15);
      }
      if (fVar14 < 0.01) goto LAB_00e6e4a0;
    }
LAB_00e6e2c0:
    PVar5 = (Party)0x0;
    goto LAB_00e6e2eb;
  }
  *(undefined8 *)(this + 0x2e8) = (&rgl_cur_msec)[*(int *)(this + 0x2e0)];
  if (((iVar8 == 3) && (uVar11 = *(uint *)(this + 0x304), -1 < (int)uVar11)) &&
     (uVar11 < *(uint *)(cur_game + 0x14160))) {
    prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
    iVar8 = FUN_00e6b2e0(prVar1,uVar11);
    if (iVar8 == 0) goto LAB_00e6e33f;
    lVar9 = rglHash_vector<Party>::operator[](prVar1,uVar11);
    fVar14 = *(float *)(lVar9 + 0x148);
    fVar15 = *(float *)(lVar9 + 0x14c);
  }
  else {
LAB_00e6e33f:
    fVar14 = *(float *)(this + 0x30c);
    fVar15 = *(float *)(this + 0x310);
  }
  fVar2 = *(float *)(this + 0x14c);
  fVar3 = *(float *)(this + 0x148);
  fVar13 = *(float *)(this + 0x5390) - fVar2;
  fVar17 = *(float *)(this + 0x538c) - fVar3;
  fVar17 = fVar17 * fVar17 + fVar13 * fVar13;
  fVar13 = SQRT(fVar17);
  if (NAN(fVar13)) {
    fVar13 = sqrtf(fVar17);
  }
  if (((fVar13 < 2.0) || (this[0x2d8] == (Party)0x0)) || (*(int *)(this + 0x5388) != 1)) {
    local_b0 = 0.6;
    iVar8 = 0;
    prVar10 = (rglQuad *)0x0;
LAB_00e6e850:
    do {
      fVar13 = *(float *)(this + 0x158);
      fVar17 = *(float *)(this + 0x15c);
      uVar11 = vc_rand_seed * 0x343fd + 0x269ec3;
      sincosf(((float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * local_b0 * 3.1415927,
              local_8c,&local_90);
      vc_rand_seed = uVar11 * 0x343fd + 0x269ec3;
      fVar18 = fVar17 * local_8c[0];
      fVar20 = fVar13 * local_90;
      fVar17 = local_90 * fVar17;
      fVar13 = local_8c[0] * fVar13;
      fVar19 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      if (((byte)this[0x259] & 2) == 0) {
        fVar16 = (float)FUN_00e6b6d0(this);
      }
      else {
        fVar16 = *(float *)(this + 0x284) * 15.0;
      }
      fVar16 = (fVar19 + fVar19 + 1.0) * fVar16;
      iVar8 = iVar8 + 1;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar19 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) /
               *(float *)(this + 0x2d4);
      local_48 = (fVar20 - fVar18) * fVar16 + *(float *)(this + 0x148) + (fVar14 - fVar3) * fVar19;
      fStack_44 = fVar19 * (fVar15 - fVar2) + (fVar13 + fVar17) * fVar16 + *(float *)(this + 0x14c);
      prVar10 = (rglQuad *)Game::get_quad_at_point(cur_game,(rglVec2 *)&local_48,prVar10);
      local_b0 = local_b0 + 0.4;
      if (iVar8 < 7) {
        if (prVar10 == (rglQuad *)0x0) goto LAB_00e6e850;
        local_79 = true;
        prVar12 = *(rglManifold **)(basic_game._31976_8_ + 0x130);
        cVar6 = rglManifold::regions_are_same
                          (prVar12,(int *)(prVar10 + 8),(int *)(*(long *)(this + 0x5360) + 8),
                           &local_79);
        if (cVar6 == '\0') goto LAB_00e6e850;
        bVar4 = false;
      }
      else {
        *(undefined4 *)(this + 0x5388) = 0;
        *(undefined4 *)(this + 0x5370) = 0;
        *(undefined4 *)(this + 0x5378) = 0;
        if (prVar10 == (rglQuad *)0x0) goto LAB_00e6eb09;
        local_79 = true;
        prVar12 = *(rglManifold **)(basic_game._31976_8_ + 0x130);
        cVar6 = rglManifold::regions_are_same
                          (prVar12,(int *)(prVar10 + 8),(int *)(*(long *)(this + 0x5360) + 8),
                           &local_79);
        if (cVar6 == '\0') goto LAB_00e6eb09;
        bVar4 = true;
      }
      if (((byte)this[0x259] & 2) == 0) {
        uVar11 = *(uint *)((long)*(int *)(prVar10 + 8) * 0x90 + *(long *)(prVar12 + 0x18) + 0x24);
        if (uVar11 == 7 || (uVar11 & 7) - 2 < 5) {
LAB_00e6eac8:
          *(undefined4 *)(this + 0x5388) = 1;
          *(rglQuad **)(this + 0x5398) = prVar10;
          *(ulong *)(this + 0x538c) = CONCAT44(fStack_44,local_48);
          if (*(int *)(this + 0x5374) != *(int *)(prVar10 + 8)) {
            *(undefined4 *)(this + 0x5370) = 0;
            *(undefined4 *)(this + 0x5378) = 1;
          }
          goto LAB_00e6eb09;
        }
      }
      else {
        uVar11 = *(uint *)((long)*(int *)(prVar10 + 8) * 0x90 + *(long *)(prVar12 + 0x18) + 0x24);
        if (uVar11 == 7 || (uVar11 & 7) == 0) goto LAB_00e6eac8;
      }
      if (bVar4) goto LAB_00e6eb09;
    } while( true );
  }
  set_move_mode_point(this,(rglVec2 *)(this + 0x538c));
  PVar5 = (Party)0x1;
LAB_00e6e2eb:
  this[0x2d8] = PVar5;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00e6eb09:
  PVar5 = (Party)0x1;
  goto LAB_00e6e2eb;
}

