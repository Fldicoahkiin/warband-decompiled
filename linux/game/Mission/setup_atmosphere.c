// Mission::setup_atmosphere(Party const&, float const*, int)  Linux 0xfdd940

/* Mission::setup_atmosphere(Party const&, float const*, int) */

void __thiscall Mission::setup_atmosphere(Mission *this,Party *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  undefined4 uVar6;
  Game *this_00;
  long lVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  Game *pGVar11;
  Game *pGVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  Game *pGVar16;
  long in_FS_OFFSET;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_a8;
  float local_a0;
  float local_7c;
  undefined8 local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(float *)(this + 0xd8b0) <= 0.0 && *(float *)(this + 0xd8b0) != 0.0) {
    fVar19 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
    *(float *)(this + 0xd8b0) = fVar19;
  }
  this_00 = cur_game;
  fVar18 = 0.0;
  fVar19 = *(float *)(this + 0xd8d8);
  iVar13 = *(int *)(this + 0xd8cc);
  local_78 = *(undefined8 *)(param_1 + 0x148);
  local_54 = 0.0;
  local_50 = 0.0;
  pGVar16 = cur_game + 0x145a0;
  pGVar11 = cur_game + 0x1455c;
  fVar22 = (float)DAT_040ff1a8 / 100000.0;
  local_58 = fVar22;
  rgl_recursive_turbulance(96.0,0.65,4,0,(rglVec3 *)&local_58,(rglVec3 *)&local_68);
  fVar24 = local_68;
  local_58 = 713.0;
  local_50 = 973.0;
  local_54 = fVar22;
  rgl_recursive_turbulance(72.0,0.63,4,0,(rglVec3 *)&local_58,(rglVec3 *)&local_68);
  local_58 = -125.0;
  local_54 = 6337.0;
  local_50 = fVar22;
  rgl_recursive_turbulance(24.0,0.63,4,0,(rglVec3 *)&local_58,(rglVec3 *)&local_68);
  fVar26 = local_64;
  fVar22 = local_68;
  fVar21 = 1.0;
  fVar27 = fVar18;
  fVar28 = fVar18;
  fVar23 = fVar18;
  fVar25 = fVar18;
  do {
    fVar20 = (*(float *)pGVar16 - local_78._4_4_) * (*(float *)pGVar16 - local_78._4_4_) +
             (*(float *)(pGVar16 + -4) - (float)local_78) *
             (*(float *)(pGVar16 + -4) - (float)local_78);
    fVar17 = SQRT(fVar20);
    if (NAN(fVar17)) {
      fVar17 = sqrtf(fVar20);
    }
    pGVar12 = pGVar11 + 0x10;
    pGVar16 = pGVar16 + 8;
    fVar17 = 1.0 / fVar17;
    fVar28 = fVar28 + fVar17;
    fVar25 = fVar25 + fVar17 * *(float *)pGVar11;
    fVar23 = fVar23 + *(float *)(pGVar11 + 8) * fVar17;
    fVar27 = fVar27 + *(float *)(pGVar11 + 0xc) * fVar17;
    pGVar11 = pGVar12;
  } while (this_00 + 0x1459c != pGVar12);
  fVar28 = 1.0 / fVar28;
  fVar22 = fVar23 * fVar28 + fVar22;
  fVar26 = fVar26 + fVar27 * fVar28;
  if (basic_game._31976_8_ == 0) {
    fVar27 = 10.0;
  }
  else {
    Game::get_height_at_point
              (this_00,(rglScene *)basic_game._31976_8_,(rglVec2 *)&local_78,&local_7c);
    fVar27 = local_7c * 10.0;
    fVar21 = local_7c;
  }
  fVar17 = param_2[8] * 0.01 + *param_2 * 0.1 + param_2[3] * 0.001 + param_2[0xb] * 0.002 +
           param_2[4] * 0.005 + param_2[0xc] * 0.01 + param_2[1] * 0.003 + param_2[9] * 0.005 +
           param_2[2] * 0.0005 + param_2[10] * 0.0015;
  fVar23 = fVar18;
  if (0.0 <= fVar17) {
    fVar23 = (float)(-(uint)(1.0 <= fVar17) & 0x3f800000 | ~-(uint)(1.0 <= fVar17) & (uint)fVar17);
  }
  local_50 = 0.0;
  local_54 = (float)DAT_040ff1a8 / 100000.0;
  local_58 = (float)*(int *)(cur_game + 4) * 0.1;
  rgl_recursive_turbulance(96.0,0.7,4,0,(rglVec3 *)&local_58,(rglVec3 *)&local_68);
  local_50 = 700.0;
  local_54 = (float)DAT_040ff1a8 / 100000.0;
  fVar20 = (local_68 + local_64 + local_60) * 5.0;
  local_58 = (float)*(int *)(cur_game + 4) * 0.1;
  rgl_recursive_turbulance(72.0,0.7,4,0,(rglVec3 *)&local_58,(rglVec3 *)&local_68);
  uVar6 = basic_game._32304_4_;
  fVar17 = 0.025;
  if (basic_game._32304_4_ == 0) {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    fVar17 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.05;
  }
  fVar17 = (fVar20 + fVar20 + 0.5) * fVar23 + fVar17;
  if (0.0 <= fVar17) {
    fVar18 = (float)(-(uint)(1.0 <= fVar17) & 0x3f800000 | ~-(uint)(1.0 <= fVar17) & (uint)fVar17);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x150);
  *(ulong *)(this + 0xd8e0) = CONCAT44(fVar26 + fVar21 * fVar26,fVar22 + fVar22 * fVar21);
  *(undefined4 *)(this + 0xd8c0) = uVar2;
  pGVar16 = cur_game;
  *(float *)(this + 0xd8b8) = (fVar25 * fVar28 + fVar24) - fVar27;
  *(float *)(this + 0xd8bc) = fVar18;
  fVar24 = *(float *)(pGVar16 + 0x144ac);
  local_a0 = 0.5;
  local_a8 = 0.005;
  fVar21 = (fVar23 + 1.5) * 1.5 * fVar24;
  fVar26 = floorf(fVar21);
  fVar22 = *(float *)(pGVar16 + 0x144b0);
  iVar10 = (int)fVar26 + 1;
  if (fVar21 - fVar26 <= 0.5) {
    iVar10 = (int)fVar26;
  }
  *(int *)(this + 0xd8c4) = iVar10;
  fVar26 = (fVar23 + 0.5) * 0.008 * (fVar24 + 0.3) * fVar22 * fVar22 + 0.0001;
  *(float *)(this + 0xd8dc) = fVar26;
  if (iVar13 == -1) {
    *(undefined4 *)(this + 0xd8c8) = 0;
    *(undefined4 *)(this + 0xd8cc) = 0;
  }
  if (0.9 < fVar22) {
    fVar26 = (fVar26 + 0.02) * 1.3;
    if ((0.94 < fVar22) && (fVar26 = (fVar26 + 0.02) * 1.2, 0.98 < fVar22)) {
      fVar26 = fVar26 + 0.01;
    }
    *(float *)(this + 0xd8dc) = fVar26;
  }
  if (fVar19 < -0.5) {
LAB_00fde150:
    uVar8 = vc_rand_seed;
    if (uVar6 == 0) {
LAB_00fde167:
      vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
      local_a0 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    }
  }
  else {
    if (uVar6 == 0) {
      uVar8 = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar26 = (1.2 - fVar18) * 2000.0 *
               (((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5);
      fVar22 = *(float *)(this + 0xd8b0);
      vc_rand_seed = uVar8;
      *(float *)(this + 0xd8d8) = fVar26;
      if (3.0 < fVar22) {
LAB_00fde13c:
        if (fVar22 < 10.0) {
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          *(float *)(this + 0xd8d8) =
               fVar26 * (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.3);
        }
        goto LAB_00fde150;
      }
      goto LAB_00fde167;
    }
    fVar22 = *(float *)(this + 0xd8b0);
    fVar26 = (1.2 - fVar18) * 2000.0 * 0.75;
    *(float *)(this + 0xd8d8) = fVar26;
    if (3.0 < fVar22) goto LAB_00fde13c;
  }
  if ((fVar24 <= 0.6) ||
     (local_a0 * 0.05 + fVar18 * 0.1 + (local_68 + local_64 + local_60) * 5.0 + fVar24 * 0.2 <= 0.4)
     ) {
    fVar18 = *(float *)(this + 0xd8dc);
  }
  else {
    if (iVar13 == -1) {
      if ((param_3 & 0xfffffff7U) == 4) {
        *(undefined4 *)(this + 0xd8cc) = 2;
        iVar13 = 2;
      }
      else {
        *(undefined4 *)(this + 0xd8cc) = 1;
        iVar13 = 1;
      }
      fVar24 = 0.75;
      if (uVar6 == 0) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        fVar24 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5;
      }
      *(float *)(this + 0xd8c8) = fVar24;
    }
    else {
      iVar13 = *(int *)(this + 0xd8cc);
      fVar24 = *(float *)(this + 0xd8c8);
    }
    if (iVar10 < 2) {
      *(undefined4 *)(this + 0xd8c4) = 2;
    }
    if (0.3 < fVar24) {
      *(undefined4 *)(this + 0xd8c4) = 3;
    }
    if (uVar6 == 0) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar22 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar22 = fVar22 * fVar22;
      fVar18 = fVar22 * 0.0015;
    }
    else {
      fVar18 = 0.000375;
      fVar22 = 0.25;
    }
    if (fVar19 < -0.5) {
      fVar18 = fVar18 * fVar24 + *(float *)(this + 0xd8dc);
      *(float *)(this + 0xd8dc) = fVar18;
      if (iVar13 != 2) goto LAB_00fde219;
    }
    else {
      fVar18 = fVar18 * fVar24 + *(float *)(this + 0xd8dc);
      *(float *)(this + 0xd8dc) = fVar18;
      *(float *)(this + 0xd8d8) = *(float *)(this + 0xd8d8) / (fVar22 * 3.0 * fVar24 + 1.0);
      if (iVar13 != 2) goto LAB_00fde1fd;
    }
    if (uVar6 == 0) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar22 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar22 = fVar22 * fVar22;
      fVar21 = fVar22 * 0.5;
      fVar26 = fVar21 + 1.0;
    }
    else {
      fVar26 = 1.125;
      fVar21 = 0.125;
      fVar22 = 0.25;
    }
    if (-0.5 <= fVar19) {
      *(float *)(this + 0xd8d8) = *(float *)(this + 0xd8d8) * (1.0 - fVar21);
    }
    fVar18 = (fVar18 + fVar22 * fVar24 * 0.0025) * fVar26;
    *(float *)(this + 0xd8dc) = fVar18;
  }
LAB_00fde1fd:
  if ((-0.5 <= fVar19) && (*(float *)(this + 0xd8d8) <= 60.0 && *(float *)(this + 0xd8d8) != 60.0))
  {
    *(undefined4 *)(this + 0xd8d8) = 0x42700000;
  }
LAB_00fde219:
  if (0.15 < fVar18) {
    *(undefined4 *)(this + 0xd8dc) = 0x3e19999a;
  }
  if (*(long *)(param_1 + 0x5360) == 0) {
    *(undefined4 *)(this + 0xd8b4) = 0;
  }
  else {
    *(undefined4 *)(this + 0xd8b4) = *(undefined4 *)(*(long *)(param_1 + 0x5360) + 8);
  }
  cVar5 = rgl_HDR_mode_selected;
  *(undefined4 *)(this + 0xd8d4) = 0;
  iVar13 = num_skyboxes;
  *(int *)(this + 0xd8d0) = param_3;
  lVar4 = skyboxes;
  if ((((cVar5 == '\0') || (iVar10 = *(int *)(pGVar16 + 0x1a0), iVar10 < 0)) || (iVar13 <= iVar10))
     && ((iVar10 = *(int *)(pGVar16 + 0x1a4), iVar10 < 0 || (iVar13 <= iVar10)))) {
    if (0 < iVar13) {
      iVar10 = *(int *)(this + 0xd8c4);
      fVar19 = *(float *)(this + 0xd8b0);
      bVar3 = false;
      pfVar9 = (float *)(skyboxes + 0x168);
      pfVar1 = (float *)(skyboxes + 0x2d8 + (ulong)(iVar13 - 1) * 0x170);
      uVar8 = vc_rand_seed;
LAB_00fde373:
      do {
        fVar18 = local_a8;
        if (uVar6 == 0) {
          uVar8 = uVar8 * 0x343fd + 0x269ec3;
          bVar3 = true;
          fVar18 = ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.01;
        }
        *pfVar9 = fVar18;
        if ((fVar19 <= 7.0) || (17.0 <= fVar19)) {
          if ((fVar19 <= 4.0) || (20.0 <= fVar19)) {
            fVar24 = pfVar9[-0x34];
            if (((uint)fVar24 & 3) == 2) goto LAB_00fde314;
          }
          else {
            fVar24 = pfVar9[-0x34];
            if (((uint)fVar24 & 3) == 1) {
LAB_00fde314:
              fVar18 = fVar18 + 1.0;
            }
          }
        }
        else {
          fVar24 = pfVar9[-0x34];
          if (((uint)fVar24 & 3) == 0) goto LAB_00fde314;
        }
        uVar15 = iVar10 - ((int)((uint)fVar24 & 0xf0) >> 4);
        uVar14 = (int)uVar15 >> 0x1f;
        *pfVar9 = fVar18 - (float)(int)((uVar15 ^ uVar14) - uVar14) * 0.1;
        if (((uint)fVar24 & 0x20000000) == 0) {
          if (cVar5 != '\0') goto LAB_00fde35d;
LAB_00fde363:
          pfVar9 = pfVar9 + 0x5c;
          if (pfVar9 == pfVar1) break;
          goto LAB_00fde373;
        }
        if (cVar5 == '\0') {
LAB_00fde35d:
          *pfVar9 = 0.0;
          goto LAB_00fde363;
        }
        pfVar9 = pfVar9 + 0x5c;
      } while (pfVar9 != pfVar1);
      if (bVar3) {
        vc_rand_seed = uVar8;
      }
      if (1 < iVar13) {
        pfVar9 = (float *)(lVar4 + 0x2d8);
        lVar7 = 0;
        iVar10 = 1;
        while( true ) {
          pfVar1 = (float *)(lVar4 + 0x168 + lVar7 * 0x170);
          if (*pfVar1 <= *pfVar9 && *pfVar9 != *pfVar1) {
            *(int *)(this + 0xd8d4) = iVar10;
          }
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 0x5c;
          if (iVar10 == iVar13) break;
          lVar7 = (long)*(int *)(this + 0xd8d4);
        }
      }
    }
  }
  else {
    *(int *)(this + 0xd8d4) = iVar10;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

