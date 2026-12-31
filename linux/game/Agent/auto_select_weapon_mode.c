// Agent::auto_select_weapon_mode()  Linux 0x10b3070

/* Agent::auto_select_weapon_mode() */

void __thiscall Agent::auto_select_weapon_mode(Agent *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  byte bVar8;
  uint uVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  long lVar10;
  bool bVar11;
  long in_FS_OFFSET;
  bool bVar12;
  bool bVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float __x;
  float local_50;
  float local_4c;
  bool local_43;
  bool local_42;
  bool local_41;
  long local_40;
  
  iVar1 = *(int *)(this + 0xa00);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = *(int *)(this + 0xa04);
  if (*(uint *)(this + 0xacc) < 9) {
    uVar7 = 1L << ((byte)*(uint *)(this + 0xacc) & 0x3f);
    if ((uVar7 & 400) != 0) {
      bVar3 = true;
      goto LAB_010b30e6;
    }
    bVar12 = (uVar7 & 0x60) != 0;
    iVar6 = *(int *)(this + 0x988);
    bVar3 = false;
  }
  else {
    bVar3 = false;
LAB_010b30e6:
    bVar12 = false;
    iVar6 = *(int *)(this + 0x988);
  }
  if (iVar6 < 0) {
    iVar6 = FUN_0107d3a0(this);
  }
  uVar14 = *(uint *)(this + 0x984);
  lVar10 = (long)(int)uVar14;
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar14) {
      lVar10 = 7;
    }
  }
  else if (0xfa < uVar14) {
    lVar10 = 0xfa;
  }
  lVar10 = (lVar10 + 0x537) * 0x20;
  iVar6 = *(int *)((long)iVar6 * 0x10c0 + *(long *)(cur_mission + 0x10 + lVar10) + 0xc);
  if (iVar6 == 0) {
    uVar14 = *(uint *)(this + 0xb4c);
    if (-1 < (int)uVar14) {
      bVar3 = true;
      bVar12 = false;
      bVar13 = false;
      goto LAB_010b3274;
    }
    local_43 = false;
    local_42 = false;
    local_41 = false;
    bVar11 = false;
    cVar4 = weapon_mode_available(this,(Agent *)0x3,(int)lVar10);
    cVar5 = weapon_mode_available(this,(Agent *)0x1,extraout_EDX_00);
    fVar16 = 0.0;
    bVar13 = false;
    fVar17 = 20.0;
    local_50 = 0.0;
    bVar3 = false;
    if (cVar4 != '\0') {
LAB_010b366f:
      bVar11 = bVar3;
      local_50 = 1.0;
LAB_010b3460:
      fVar15 = get_weapon_mode_rating(this,3,fVar17,bVar11,bVar13,&local_42);
      local_50 = local_50 * fVar15;
      if (-1 < *(int *)(this + 0x120)) {
        __x = *(float *)(this + 0x9228) * *(float *)(this + 0x9228) +
              *(float *)(this + 0x9224) * *(float *)(this + 0x9224) +
              *(float *)(this + 0x9220) * *(float *)(this + 0x9220);
        fVar15 = SQRT(__x);
        if (NAN(fVar15)) {
          fVar15 = sqrtf(__x);
        }
        if (fVar15 <= 1.0) {
          local_50 = local_50 * 0.5;
        }
        else {
          local_50 = local_50 + local_50;
        }
      }
    }
LAB_010b3500:
    local_4c = 0.0;
    if (cVar5 != '\0') {
      if (5.0 <= fVar17) {
        local_4c = 1.0;
      }
      else {
        local_4c = 5.01 / (fVar17 + 0.01);
      }
      fVar15 = get_weapon_mode_rating(this,1,fVar17,bVar11,bVar13,&local_43);
      local_4c = local_4c * fVar15;
    }
    uVar14 = -(uint)(0.01 <= local_50 + fVar16 + local_4c);
    fVar15 = (float)((uint)local_4c & uVar14 | ~uVar14 & 0x3f800000);
    if ((fVar15 < local_50) && (fVar16 < local_50)) {
      set_weapon_mode(this,3,fVar17,bVar11,(bool)(local_42 ^ 1));
      goto LAB_010b31ac;
    }
LAB_010b3540:
    if (fVar15 < fVar16) {
LAB_010b368c:
      set_weapon_mode(this,2,fVar17,bVar11,(bool)(local_41 ^ 1));
      goto LAB_010b31ac;
    }
    if (fVar15 <= 0.0) goto LAB_010b31ac;
LAB_010b355a:
    bVar8 = local_43 ^ 1;
  }
  else {
    if (iVar6 == 1) {
      uVar14 = *(uint *)(this + 0xb4c);
      if (-1 < (int)uVar14) {
        bVar3 = false;
        bVar12 = true;
        bVar13 = false;
        goto LAB_010b3274;
      }
      bVar12 = true;
      bVar13 = false;
      bVar11 = false;
      fVar17 = 20.0;
LAB_010b3393:
      local_41 = false;
      local_42 = false;
      local_43 = false;
      uVar7 = (ulong)*(uint *)(this + 0x120);
      fVar16 = 3.0;
      if (-1 < (int)*(uint *)(this + 0x120)) {
        uVar7 = (long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
        uVar14 = *(uint *)(uVar7 + 0x2a8) >> 0x1c;
        if ((int)skills._11500_4_ < (int)uVar14) {
          uVar14 = skills._11500_4_;
        }
        if ((int)uVar14 < 2) {
          fVar16 = 15.0;
        }
      }
      uVar9 = (uint)uVar7;
      if (fVar16 < fVar17) {
        cVar5 = weapon_mode_available(this,(Agent *)0x2,uVar9);
        uVar9 = extraout_EDX_01;
        if (cVar5 == '\0') goto LAB_010b33e7;
        fVar16 = get_weapon_mode_rating(this,2,fVar17,bVar11,bVar13,&local_41);
        fVar16 = (fVar17 / 3.0) * fVar16;
        uVar9 = extraout_EDX_02;
        if (!bVar12) goto LAB_010b33f8;
        fVar15 = 0.0;
        if (fVar16 + 0.0 + 0.0 < 0.01) goto LAB_010b3774;
        goto LAB_010b3540;
      }
LAB_010b33e7:
      fVar16 = 0.0001;
      if (!bVar12) goto LAB_010b33f8;
LAB_010b3774:
      if (1.0 < fVar16) goto LAB_010b368c;
      goto LAB_010b355a;
    }
    bVar13 = iVar6 == 2;
    uVar14 = *(uint *)(this + 0xb4c);
    if ((int)uVar14 < 0) {
LAB_010b3160:
      uVar9 = (uint)lVar10;
      bVar11 = false;
      fVar17 = 20.0;
    }
    else {
LAB_010b3274:
      if ((*(int *)(cur_mission + 0xc) <= (int)uVar14) ||
         (lVar10 = (ulong)(uVar14 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar14 >> 4) * 8),
         *(int *)(lVar10 + 8) == 0)) goto LAB_010b3160;
      fVar17 = (*(float *)(lVar10 + 0x4c) + *(float *)(lVar10 + 0x9228)) -
               (*(float *)(this + 0x4c) + *(float *)(this + 0x9228));
      fVar15 = (*(float *)(lVar10 + 0x48) + *(float *)(lVar10 + 0x9224)) -
               (*(float *)(this + 0x48) + *(float *)(this + 0x9224));
      fVar16 = (*(float *)(lVar10 + 0x44) + *(float *)(lVar10 + 0x9220)) -
               (*(float *)(this + 0x9220) + *(float *)(this + 0x44));
      fVar16 = fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17;
      fVar17 = SQRT(fVar16);
      if (NAN(fVar17)) {
        fVar17 = sqrtf(fVar16);
        uVar14 = *(uint *)(this + 0xb4c);
      }
      uVar9 = uVar14 >> 4;
      bVar11 = (bool)((byte)~(byte)((uint)*(undefined4 *)
                                           ((ulong)(uVar14 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(cur_mission + 0x28) +
                                                     (ulong)uVar9 * 8) + 0x120) >> 0x18) >> 7);
    }
    local_43 = false;
    local_42 = false;
    local_41 = false;
    if (!bVar3) goto LAB_010b3393;
    bVar8 = true;
    fVar16 = 0.0;
    if (!bVar12) {
LAB_010b33f8:
      cVar4 = weapon_mode_available(this,(Agent *)0x3,uVar9);
      cVar5 = weapon_mode_available(this,(Agent *)0x1,extraout_EDX);
      local_50 = 0.0;
      if (cVar4 != '\0') {
        bVar3 = bVar11;
        if (5.0 <= fVar17) goto LAB_010b366f;
        local_50 = fVar17 * 0.2;
        goto LAB_010b3460;
      }
      goto LAB_010b3500;
    }
  }
  set_weapon_mode(this,1,fVar17,bVar11,(bool)bVar8);
LAB_010b31ac:
  if ((iVar1 != *(int *)(this + 0xa00)) || (iVar2 != *(int *)(this + 0xa04))) {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *(long *)(this + 0xaa8) =
         (&rgl_cur_msec)[*(int *)(this + 0xaa0)] -
         (long)(int)((((float)(vc_rand_seed >> 0x10 & 0x7fff) / 32767.0) * 20.0 - 30.0) * 100000.0);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

