// Agent::decide_ai_simple_behavior()  Linux 0x10b9220

/* Agent::decide_ai_simple_behavior() */

void __thiscall Agent::decide_ai_simple_behavior(Agent *this)

{
  Agent AVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  rglAI_mesh_face *prVar11;
  float *pfVar12;
  int *piVar13;
  ulong uVar14;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  uint uVar15;
  uint extraout_EDX_05;
  long lVar16;
  int *piVar17;
  float *pfVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  long lVar23;
  Agent *pAVar24;
  long in_FS_OFFSET;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float fStack_1e4;
  float local_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1c8 [16];
  float local_188;
  uint local_184;
  uint local_180;
  uint local_178;
  uint local_174;
  uint local_170;
  undefined4 local_16c;
  uint local_164;
  undefined8 auStack_148 [18];
  undefined8 local_b8;
  undefined8 local_b0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar8 = *(int *)(this + 0x988);
  if (iVar8 < 0) {
    iVar8 = FUN_0107d3a0();
  }
  uVar10 = *(uint *)(this + 0x984);
  lVar16 = (long)(int)uVar10;
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar10) {
      lVar16 = 7;
    }
  }
  else if (0xfa < uVar10) {
    lVar16 = 0xfa;
  }
  uVar10 = *(uint *)(this + 0x9058);
  lVar16 = (long)iVar8 * 0x10c0 + *(long *)(cur_mission + 0x10 + (lVar16 + 0x537) * 0x20);
  *(undefined4 *)(this + 0x9058) = 0xffffffff;
  *(undefined4 *)(this + 0xa7c) = 0x3fc00000;
  pfVar12 = local_1c8;
  do {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + 1;
  } while (&local_188 != pfVar12);
  if (*(int *)(this + 0x2c) == 1) {
    if ((*(int *)(this + 0x904c) == 1) || (*(int *)(this + 0x904c) == 4)) {
      pfVar12 = local_1c8;
      do {
        *pfVar12 = 0.0;
        pfVar12 = pfVar12 + 1;
      } while (&local_188 != pfVar12);
      local_1c8[1] = 10000.0;
      auStack_148[2] = *(undefined8 *)(this + 0x903c);
      auStack_148[3] = *(undefined8 *)(this + 0x9044);
    }
    else if (*(int *)(this + 0x939c) == 0) {
      if (module_ini_options._408_4_ == 0) {
        local_1c8[0xd] = 10000.0;
      }
      else if ((*(int *)(this + 0x124) != -1) ||
              (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
              (float)DAT_040ff1b0 / 100000.0 - *(float *)(this + 0x94b0) <=
              ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 60.0 + 60.0)) {
        local_1c8[0xd] = 10000.0;
      }
      else {
        local_1c8[0xe] = 10000.0;
        *(undefined4 *)(this + 0x939c) = 1;
      }
    }
    else {
      local_1c8[0xe] = 10000.0;
    }
  }
  else if (((byte)this[0xac8] & 1) == 0) {
    if ((*(int *)(this + 0x904c) == 1) || (*(int *)(this + 0x904c) == 4)) {
      local_1c8[1] = 10.0;
      auStack_148[2] = *(undefined8 *)(this + 0x903c);
      auStack_148[3] = *(undefined8 *)(this + 0x9044);
    }
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    local_1c8[0xb] = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.15 + 0.3;
  }
  else {
    fill_agent_cache(this);
    uVar7 = select_melee_target(this);
    if (uVar7 == 0xffffffff) {
      bVar22 = 0;
      fVar25 = 1000.0;
      iVar8 = -1;
      iVar9 = extraout_EDX;
    }
    else {
      uVar14 = (ulong)(uVar7 >> 4);
      lVar23 = (ulong)(uVar7 & 0xf) * 0x94c0;
      lVar19 = lVar23 + *(long *)(*(long *)(cur_mission + 0x28) + uVar14 * 8);
      fVar28 = *(float *)(lVar19 + 0x48) - *(float *)(this + 0x48);
      fVar25 = *(float *)(lVar19 + 0x44) - *(float *)(this + 0x44);
      fVar27 = *(float *)(lVar19 + 0x4c) - *(float *)(this + 0x4c);
      fVar27 = fVar27 * fVar27 + fVar25 * fVar25 + fVar28 * fVar28;
      fVar25 = SQRT(fVar27);
      if (NAN(fVar25)) {
        fVar25 = sqrtf(fVar27);
      }
      iVar8 = get_weapon_item((Agent *)(lVar23 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                          uVar14 * 8)),0);
      bVar22 = (byte)~(byte)((uint)*(undefined4 *)
                                    (*(long *)(*(long *)(cur_mission + 0x28) + uVar14 * 8) + 0x120 +
                                    lVar23) >> 0x18) >> 7;
      iVar9 = extraout_EDX_00;
    }
    if ((*(int *)(this + 0x904c) == 1) || (*(int *)(this + 0x904c) == 4)) {
      pfVar12 = local_1c8;
      do {
        *pfVar12 = 0.0;
        pfVar12 = pfVar12 + 1;
      } while (&local_188 != pfVar12);
      local_1c8[1] = 10.0;
      auStack_148[2] = *(undefined8 *)(this + 0x903c);
      auStack_148[3] = *(undefined8 *)(this + 0x9044);
    }
    else {
      if (*(int *)(this + 0x9000) == 0) {
        if (((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) &
             2) != 0) && (*(char *)(cur_mission + 0xc864) != '\0')) {
          piVar17 = (int *)(cur_mission + 0xc64c + (long)*(int *)(this + 0x980) * 0x40);
          piVar13 = (int *)(cur_mission + 0xcc88);
          do {
            if ((*piVar17 == -1) && ((0 < piVar13[1] || (0 < *piVar13)))) {
              local_1c8[0xc] = 1000.0;
              break;
            }
            piVar13 = piVar13 + 6;
            piVar17 = piVar17 + 1;
          } while ((int *)(cur_mission + 0xcd48) != piVar13);
        }
      }
      else {
        fVar28 = 7.0 / fVar25;
        fVar27 = 0.0;
        if (0.0 <= fVar28) {
          fVar27 = (float)(-(uint)(5.0 <= fVar28) & 0x40a00000 |
                          ~-(uint)(5.0 <= fVar28) & (uint)fVar28);
        }
        local_1c8[4] = fVar27;
        local_178 = uVar7;
        cVar5 = weapon_mode_available(this,(Agent *)0x1,iVar9);
        iVar9 = extraout_EDX_01;
        if (cVar5 == '\0') {
          cVar5 = weapon_mode_available(this,(Agent *)0x3,extraout_EDX_01);
          iVar9 = extraout_EDX_04;
          if (cVar5 == '\0') {
            local_1c8[4] = fVar27 * 0.1;
          }
        }
        cVar5 = weapon_mode_available(this,(Agent *)0x2,iVar9);
        uVar15 = extraout_EDX_02;
        if (cVar5 == '\0') {
          iVar9 = *(int *)(this + 0x120);
        }
        else {
          local_1c8[5] = 15.0 / (fVar25 + 15.0);
          local_1c8[6] = (10.0 / (fVar25 + 10.0)) * 1.5;
          if ((*(byte *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                        0x26b) & 4) != 0) {
            local_1c8[5] = local_1c8[5] * 1.5;
            local_1c8[6] = local_1c8[6] * 2.5;
          }
          iVar9 = *(int *)(this + 0x120);
          if (iVar9 == -1) {
            local_1c8[6] = 0.0;
            if ((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(cur_mission + 0xc))) {
              uVar15 = uVar10 & 0xf;
              uVar14 = (ulong)uVar15;
              pAVar24 = (Agent *)(uVar14 * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar10 >> 4) * 8)
                                 );
              if ((*(int *)(pAVar24 + 8) != 0) && (*(int *)(pAVar24 + 0x120) == -1)) {
                iVar9 = get_weapon_item(pAVar24,0);
                uVar15 = extraout_EDX_05;
                if (iVar9 < 0) {
LAB_010ba97e:
                  lVar19 = uVar14 * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar10 >> 4) * 8);
                  fVar28 = *(float *)(this + 0x48) - *(float *)(lVar19 + 0x48);
                  fVar26 = *(float *)(this + 0x44) - *(float *)(lVar19 + 0x44);
                  fVar27 = *(float *)(this + 0x4c) - *(float *)(lVar19 + 0x4c);
                  if (25.0 <= fVar27 * fVar27 + fVar28 * fVar28 + fVar26 * fVar26) {
                    iVar9 = *(int *)(this + 0x120);
                    goto LAB_010ba7b4;
                  }
                  local_1c8[5] = local_1c8[5] * 0.2;
                }
                else {
                  bVar2 = *(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0);
                  uVar15 = bVar2 - 8;
                  if ((2 < uVar15) && (1 < bVar2 - 0x10)) goto LAB_010ba97e;
                }
                iVar9 = *(int *)(this + 0x120);
              }
            }
LAB_010ba7b4:
            if (this[0xac4] != (Agent)0x0) {
              local_1c8[5] = local_1c8[5] * 0.001;
            }
            if (*(int *)(this + 0x924c) == 2) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              uVar10 = vc_rand_seed >> 0x10 & 0x7fff;
              uVar15 = (uint)((ulong)((long)(int)uVar10 * -0x7b695953) >> 0x20);
              local_1c8[5] = ((float)(uVar10 % 0x3dc9) / 15817.0 + 1.2) * local_1c8[5];
            }
            if ((-1 < iVar8) && (bVar22 != 0)) {
              bVar22 = *(byte *)((long)iVar8 * 0xd28 + item_kinds + 0xcb0);
              uVar15 = bVar22 - 8;
              if ((uVar15 < 3) || (bVar22 - 0x10 < 2)) {
                local_1c8[5] = local_1c8[5] * 2.5;
              }
            }
          }
          else if (*(int *)(this + 0x924c) == 2) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uVar10 = vc_rand_seed >> 0x10 & 0x7fff;
            uVar15 = (uint)((ulong)((long)(int)uVar10 * -0x7b695953) >> 0x20);
            fVar27 = (float)(uVar10 % 0x3dc9) / 15817.0;
            local_1c8[6] = (fVar27 + fVar27 + 3.5) * local_1c8[6];
          }
          else if (*(float *)(this + 0x9008) <= -0.5 && *(float *)(this + 0x9008) != -0.5) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uVar10 = vc_rand_seed >> 0x10 & 0x7fff;
            uVar15 = (uint)((ulong)((long)(int)uVar10 * -0x7b695953) >> 0x20);
            local_1c8[6] = (((float)(uVar10 % 0x3dc9) / 15817.0) * 5.5 + 6.0) * local_1c8[6];
          }
          local_174 = uVar7;
          local_170 = uVar7;
        }
        if (iVar9 != -1) {
          local_1c8[4] = 0.0;
          local_1c8[5] = local_1c8[5] * 0.2;
          cVar5 = weapon_mode_available(this,(Agent *)0x3,uVar15);
          if (((cVar5 != '\0') ||
              (cVar5 = weapon_mode_available(this,(Agent *)0x1,extraout_EDX_03), cVar5 != '\0')) &&
             (0 < *(int *)(this + 0x9000))) {
            pAVar24 = this + 0x8c80;
            iVar9 = 0;
            iVar8 = -1;
            fVar27 = -100.0;
            do {
              fVar28 = SQRT(*(float *)(pAVar24 + 0x18));
              if (NAN(fVar28)) {
                fVar28 = sqrtf(*(float *)(pAVar24 + 0x18));
              }
              fVar28 = 15.0 / (fVar28 + 5.0);
              lVar19 = (ulong)(*(uint *)(pAVar24 + 0x14) & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) +
                                (ulong)(*(uint *)(pAVar24 + 0x14) >> 4) * 8);
              iVar6 = *(int *)(lVar19 + 0x9090) + -1;
              if (iVar6 < 0) {
                iVar6 = 0;
              }
              if (1.0 <= fVar28) {
                fVar28 = 1.0;
              }
              fVar28 = (1.0 / ((float)iVar6 + 1.0)) * fVar28;
              if (*(rglVec3 *)(pAVar24 + 0x10) == (rglVec3)0x0) {
                *(undefined8 *)pAVar24 = *(undefined8 *)(pAVar24 + 0x1c);
                *(undefined8 *)(pAVar24 + 8) = *(undefined8 *)(pAVar24 + 0x24);
                rglVec3::normalize((rglVec3 *)pAVar24);
                lVar19 = cur_mission;
                *(rglVec3 *)(pAVar24 + 0x10) = (rglVec3)0x1;
                lVar19 = (ulong)(*(uint *)(pAVar24 + 0x14) & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(lVar19 + 0x28) +
                                  (ulong)(*(uint *)(pAVar24 + 0x14) >> 4) * 8);
              }
              fVar26 = *(float *)(pAVar24 + 8) * *(float *)(this + 0x1c) +
                       *(float *)pAVar24 * *(float *)(this + 0x14) +
                       *(float *)(pAVar24 + 4) * *(float *)(this + 0x18);
              if (0.0 < fVar26) {
                fVar26 = fVar26 * fVar26 * 20.0;
                if (*(int *)(lVar19 + 0x120) != -1) {
                  fVar29 = -(*(float *)(this + 0x1c) * *(float *)(lVar19 + 0x1c) +
                            *(float *)(this + 0x18) * *(float *)(lVar19 + 0x18) +
                            *(float *)(this + 0x14) * *(float *)(lVar19 + 0x14));
                  fVar30 = 0.1;
                  if (0.1 <= fVar29) {
                    fVar30 = fVar29;
                  }
                  fVar26 = fVar26 * fVar30;
                }
                fVar28 = fVar28 * (fVar26 + 1.0);
              }
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              fVar28 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.25) * 0.5 *
                       fVar28;
              if ((*(byte *)(lVar19 + 0x864) & 0x30) != 0) {
                fVar28 = fVar28 * 1.5;
              }
              if (fVar27 < fVar28) {
                fVar27 = fVar28;
                iVar8 = iVar9;
              }
              iVar9 = iVar9 + 1;
              pAVar24 = pAVar24 + 0x38;
            } while (iVar9 < *(int *)(this + 0x9000));
            if (-1 < iVar8) {
              local_1c8[7] = fVar27;
              local_16c = *(undefined4 *)(this + (long)iVar8 * 0x38 + 0x8c94);
            }
          }
        }
      }
      if (*(int *)(this + 0x2c) == 0) {
        iVar8 = *(int *)(lVar16 + 4);
        if (iVar8 == 1) {
LAB_010b9f58:
          if (-1 < (int)uVar7) {
            lVar19 = (ulong)(uVar7 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar7 >> 4) * 8);
            fVar27 = *(float *)(lVar19 + 0x48) - *(float *)(lVar16 + 100);
            fVar26 = *(float *)(lVar19 + 0x44) - *(float *)(lVar16 + 0x60);
            fVar28 = *(float *)(lVar19 + 0x4c) - *(float *)(lVar16 + 0x68);
            fVar27 = fVar27 * fVar27 + fVar26 * fVar26 + fVar28 * fVar28;
            if ((fVar27 < 0.0) && (NAN(SQRT(fVar27)))) {
              sqrtf(fVar27);
              iVar8 = *(int *)(lVar16 + 4);
            }
            if (10.0 < fVar25) {
              local_1c8[7] = 0.0;
            }
          }
          if (iVar8 == 2) {
            uVar10 = *(uint *)(lVar16 + 0x5c);
            if (*(uint *)(this + 0xc) != uVar10) {
              if ((((int)uVar10 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar10)) ||
                 (lVar19 = (ulong)(uVar10 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar10 >> 4) * 8),
                 *(int *)(lVar19 + 8) == 0)) goto LAB_010ba42f;
              local_1e0 = *(float *)(lVar19 + 0x4c) - *(float *)(this + 0x4c);
              fStack_1e4 = *(float *)(lVar19 + 0x48) - *(float *)(this + 0x48);
              local_1e8 = *(float *)(lVar19 + 0x44) - *(float *)(this + 0x44);
              rglVec3::normalize((rglVec3 *)&local_1e8);
              get_formation_pos(this,(rglVec3 *)&local_1d8);
              fVar28 = (local_1d4 - *(float *)(this + 0x48)) * (local_1d4 - *(float *)(this + 0x48))
                       + (local_1d8 - *(float *)(this + 0x44)) *
                         (local_1d8 - *(float *)(this + 0x44)) +
                       (local_1d0 - *(float *)(this + 0x4c)) * (local_1d0 - *(float *)(this + 0x4c))
              ;
              fVar27 = SQRT(fVar28);
              if (NAN(fVar27)) {
                fVar27 = sqrtf(fVar28);
              }
              fVar27 = fVar27 * 0.25;
              local_1c8[9] = 1.15;
              if ((0.15 <= fVar27) && (local_1c8[9] = 5.0, fVar27 < 4.0)) {
                local_1c8[9] = fVar27 + 1.0;
              }
              lVar19 = (ulong)(*(uint *)(lVar16 + 0x5c) & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) +
                                (ulong)(*(uint *)(lVar16 + 0x5c) >> 4) * 8);
              auStack_148[3] = *(undefined8 *)(lVar19 + 0x4c);
              auStack_148[2] = *(undefined8 *)(lVar19 + 0x44);
              local_b8 = auStack_148[2];
              local_b0 = auStack_148[3];
            }
          }
          else if (iVar8 == 1) {
LAB_010ba42f:
            get_formation_pos(this,(rglVec3 *)&local_1e8);
            local_1d8 = *(float *)(lVar16 + 0x60) - *(float *)(this + 0x44);
            local_1d0 = *(float *)(lVar16 + 0x68) - *(float *)(this + 0x4c);
            local_1d4 = *(float *)(lVar16 + 100) - *(float *)(this + 0x48);
            fVar26 = local_1e8 - *(float *)(this + 0x44);
            fVar27 = fStack_1e4 - *(float *)(this + 0x48);
            fVar28 = local_1e0 - *(float *)(this + 0x4c);
            fVar27 = fVar27 * fVar27 + fVar26 * fVar26 + fVar28 * fVar28;
            fVar28 = SQRT(fVar27);
            if (NAN(fVar28)) {
              fVar28 = sqrtf(fVar27);
            }
            rglVec3::normalize((rglVec3 *)&local_1d8);
            fVar28 = fVar28 * 0.25;
            local_1c8[1] = 1.15;
            if ((0.15 <= fVar28) && (local_1c8[1] = 5.0, fVar28 < 4.0)) {
              local_1c8[1] = fVar28 + 1.0;
            }
            auStack_148[2] = CONCAT44(fStack_1e4,local_1e8);
            auStack_148[3] = CONCAT44(uStack_1dc,local_1e0);
          }
          AVar1 = this[0x138];
          local_184 = uVar7;
          local_164 = uVar7;
joined_r0x010ba00a:
          local_184 = uVar7;
          if (AVar1 != (Agent)0x0) {
            local_1c8[1] = 100.0;
          }
        }
        else if (iVar8 == 2) {
          if (*(int *)(this + 0xc) != *(int *)(lVar16 + 0x5c)) goto LAB_010b9f58;
        }
        else if (iVar8 == 3) {
          AVar1 = this[0x138];
          local_1c8[1] = 1.5;
          auStack_148[2] = *(undefined8 *)(this + 0x44);
          auStack_148[3] = *(undefined8 *)(this + 0x4c);
          local_184 = uVar7;
          goto joined_r0x010ba00a;
        }
        if (*(int *)(lVar16 + 8) == 1) {
          if (((*(int *)(this + 0x120) == -1) &&
              ((*(ulong *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                          0x268) & 0x1000010) != 0)) &&
             (uVar10 = *(uint *)(cur_mission + 8), 0 < (int)uVar10)) {
            uVar7 = 0;
            iVar8 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
            while (iVar8 == 0) {
              uVar7 = uVar7 + 1;
              if (uVar7 == uVar10) goto LAB_010b937a;
              iVar8 = *(int *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                               (*(long **)(cur_mission + 0x28))[uVar7 >> 4] + 8);
            }
            uVar15 = 0xffffffff;
            fVar25 = 10000.0;
            lVar19 = cur_mission;
            while ((int)uVar7 < (int)uVar10) {
              lVar23 = (ulong)(uVar7 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(lVar19 + 0x28) + (ulong)(uVar7 >> 4) * 8);
              if (*(int *)(lVar23 + 0x2c) == 1) {
                if (*(int *)(lVar23 + 0x124) == -1) {
                  if (*(int *)(lVar23 + 0x9384) == 2) {
                    iVar8 = Item::get_difficulty((Item *)(lVar23 + 0x2d4));
                    uVar21 = *(uint *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                       *(long *)(cur_game + 0x141a8) + 0x2ac) & 0xf;
                    uVar20 = skills._11980_4_;
                    if ((int)uVar21 <= (int)skills._11980_4_) {
                      uVar20 = uVar21;
                    }
                    if (iVar8 <= (int)uVar20) {
                      fVar27 = *(float *)(lVar23 + 0x48) - *(float *)(this + 0x48);
                      fVar26 = *(float *)(lVar23 + 0x44) - *(float *)(this + 0x44);
                      fVar28 = *(float *)(lVar23 + 0x4c) - *(float *)(this + 0x4c);
                      fVar28 = fVar28 * fVar28 + fVar27 * fVar27 + fVar26 * fVar26;
                      fVar27 = SQRT(fVar28);
                      if (NAN(fVar27)) {
                        fVar27 = sqrtf(fVar28);
                        lVar19 = cur_mission;
                      }
                      uVar10 = *(uint *)(lVar19 + 8);
                      if (fVar27 < fVar25) {
                        fVar25 = fVar27;
                        uVar15 = uVar7;
                      }
                    }
                  }
                }
              }
              uVar7 = uVar7 + 1;
              if ((int)uVar7 < (int)uVar10) {
                while (*(int *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(lVar19 + 0x28) + (ulong)(uVar7 >> 4) * 8) + 8)
                       == 0) {
                  uVar7 = uVar7 + 1;
                  if (uVar7 == uVar10) goto LAB_010ba169;
                }
              }
            }
LAB_010ba169:
            if ((uVar15 != 0xffffffff) && (fVar25 < 60.0)) {
              local_1c8[2] = 2.2;
              local_180 = uVar15;
            }
          }
        }
        else if (((*(int *)(lVar16 + 8) == 2) && (*(int *)(this + 0x120) != -1)) && (5.0 < fVar25))
        {
          local_1c8[3] = 50.0;
        }
      }
    }
  }
LAB_010b937a:
  this[0xac4] = (Agent)0x0;
  pfVar12 = local_1c8;
  do {
    pfVar18 = pfVar12 + 1;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *pfVar12 = (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
               *pfVar12;
    pfVar12 = pfVar18;
  } while (pfVar18 != &local_188);
  if (*(int *)(this + 0xae4) == 2) {
    local_1c8[5] = local_1c8[5] * 0.7;
    local_1c8[6] = local_1c8[6] * 0.7;
  }
  iVar8 = *(int *)(this + 0xacc);
  if (iVar8 == 0xf) goto LAB_010b94d0;
  pfVar12 = local_1c8;
  iVar9 = 0;
  iVar6 = 1;
  lVar19 = 0;
  do {
    pfVar12 = pfVar12 + 1;
    if (local_1c8[lVar19] <= *pfVar12 && *pfVar12 != local_1c8[lVar19]) {
      lVar19 = (long)iVar6;
      iVar9 = iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x10);
  set_aisb(this,iVar9);
  fVar25 = local_1c8[lVar19 + 0x10];
  uVar3 = auStack_148[lVar19 * 2 + 1];
  *(undefined4 *)(this + 0xae8) = 0;
  *(undefined4 *)(this + 0xaec) = 0xffffffff;
  *(float *)(this + 0xad0) = fVar25;
  uVar4 = auStack_148[lVar19 * 2];
  *(undefined8 *)(this + 0xadc) = uVar3;
  *(undefined8 *)(this + 0xad4) = uVar4;
  if (iVar9 == 1) {
    iVar9 = *(int *)(lVar16 + 4);
    if (iVar9 == 1) {
LAB_010b9ca5:
      local_1ec = 0.0;
      select_and_set_formation_pos(this,(rglVec3 *)(this + 0xad4),&local_1ec);
    }
    else {
      if (iVar9 == 2) {
        if (*(int *)(this + 0xc) != *(int *)(lVar16 + 0x5c)) goto LAB_010b9ca5;
      }
      else if (((iVar9 == 3) && (*(int *)(this + 0x904c) != 4)) && (*(int *)(this + 0x904c) != 1)) {
        if (*(int *)(this + 0x8bd8) == 0) {
          lVar16 = *(long *)(this + 0xa38);
          local_1d0 = *(float *)(this + 0x4c) + *(float *)(lVar16 + 0x80);
          local_1d4 = *(float *)(this + 0x48) + *(float *)(lVar16 + 0x7c);
          local_1ec = 2.8026e-45;
          local_1d8 = *(float *)(lVar16 + 0x78) + *(float *)(this + 0x44);
          prVar11 = (rglAI_mesh_face *)get_ai_face(this);
          local_1f0 = 2.0;
          select_and_set_destination_with_limit
                    (this,(rglVec3 *)&local_1d8,&local_1f0,prVar11,(int *)&local_1ec);
        }
        goto LAB_010b9c01;
      }
      local_1ec = 0.0;
      select_and_set_destination(this,(rglVec3 *)(this + 0xad4),&local_1ec);
    }
LAB_010b9c01:
    *(uint *)(this + 0x8b6c) = *(uint *)(this + 0x8b6c) | 0x20;
    if ((*(int *)(this + 0x120) < 0) && (*(int *)(this + 0x2c) != 1)) {
      if (*(int *)(this + 0x904c) == 0) {
        *(undefined4 *)(this + 0xa7c) = 0x3f800000;
      }
      else {
        *(undefined4 *)(this + 0xa7c) = 0x3fe00000;
      }
    }
    else {
      *(undefined4 *)(this + 0xa7c) = 0x40400000;
    }
  }
  else if ((iVar9 - 5U < 2) && (iVar9 = select_ranged_target(this), -1 < iVar9)) {
    *(int *)(this + 0xad0) = iVar9;
  }
  *(undefined4 *)(this + 0xae4) = 0;
  if (iVar8 != *(int *)(this + 0xacc)) {
    *(undefined4 *)(this + 0xaf0) = 0;
  }
LAB_010b94d0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

