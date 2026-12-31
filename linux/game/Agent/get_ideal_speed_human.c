// Agent::get_ideal_speed_human() const  Linux 0x10862a0

/* Agent::get_ideal_speed_human() const */

ulong __thiscall Agent::get_ideal_speed_human(Agent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [12];
  float fVar13;
  float fVar14;
  float fVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_28;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x30d] == (Agent)0x0) {
    fVar19 = 1.0;
  }
  else {
    fVar19 = (float)((&rgl_cur_msec)[*(int *)(this + 800)] - *(long *)(this + 0x328)) / 100000.0;
    if (fVar19 <= 0.0) {
      fVar19 = 1.0;
    }
    else {
      fVar19 = fVar19 * 0.2;
      if (0.2 <= fVar19) {
        fVar19 = 1.2;
      }
      else {
        fVar19 = fVar19 + 1.0;
      }
    }
  }
  fVar13 = 1.1;
  if (*(int *)(this + 0xacc) != 0xf) {
    fVar13 = 1.0;
  }
  if (*(float *)(cur_mission + 0xd7a0) <= *(float *)(this + 0x4c)) {
    fVar18 = 0.9;
    if (*(int *)(cur_mission + 0xd8cc) != 1) {
      fVar18 = 1.0;
    }
  }
  else {
    fVar18 = 1.0 - (*(float *)(cur_mission + 0xd7a0) - *(float *)(this + 0x4c)) * 0.5;
    auVar12 = ZEXT812(0x3ecccccd);
    if (auVar12._0_4_ <= fVar18) {
      auVar12._4_8_ = auVar12._4_8_;
      auVar12._0_4_ = fVar18;
    }
    fVar18 = auVar12._0_4_;
  }
  fVar18 = fVar18 * fVar13 * fVar19 * *(float *)(this + 0x91f4);
  get_straight_velocity(this,(rglVec2 *)&local_28);
  iVar6 = *(int *)(this + 0x828);
  local_24 = local_24 * fVar13 * fVar19 * *(float *)(this + 0x91f4);
  local_28 = local_28 * fVar13 * fVar19 * *(float *)(this + 0x91f4);
  if ((iVar6 == 0xb2) && (0.5 < *(float *)(this + 0x844))) {
    local_24 = local_24 * 0.8;
  }
  iVar5 = get_weapon_item(this,0);
  fVar10 = local_28;
  if (((-1 < iVar5) && (local_24 < 0.0)) &&
     ((bVar4 = *(byte *)((long)iVar5 * 0xd28 + item_kinds + 0xcb0), bVar4 - 0x10 < 2 ||
      (bVar4 - 8 < 3)))) {
    if (iVar6 - 0xb2U < 0x14) {
      if ((0x9ff11UL >> ((ulong)(iVar6 - 0xb2U) & 0x3f) & 1) != 0) goto LAB_010864b3;
    }
    else if (iVar6 == 0x1d7) {
LAB_010864b3:
      local_24 = local_24 * 0.6;
    }
  }
  fVar15 = local_24;
  lVar8 = *(long *)(this + 0x370);
  fVar17 = local_24 * local_24 + local_28 * local_28 + 0.0;
  fVar9 = SQRT(fVar17);
  if (NAN(fVar9)) {
    fVar9 = sqrtf(fVar17);
  }
  fVar17 = 0.0;
  fVar11 = 1.0;
  if (1e-10 < fVar9) {
    fVar9 = 1.0 / fVar9;
    fVar15 = fVar15 * fVar9;
    fVar10 = fVar10 * fVar9;
    fVar9 = fVar9 * 0.0;
  }
  else {
    fVar15 = fVar11;
    fVar10 = fVar17;
    fVar9 = fVar17;
  }
  fVar1 = *(float *)(lVar8 + 0xd0);
  fVar20 = *(float *)(this + 0x90) * fVar10 + *(float *)(this + 0xa0) * fVar15 +
           *(float *)(this + 0xb0) * fVar9;
  fVar2 = *(float *)(lVar8 + 0xd8);
  fVar14 = *(float *)(this + 0x8c) * fVar10 + *(float *)(this + 0x9c) * fVar15 +
           *(float *)(this + 0xac) * fVar9;
  fVar3 = *(float *)(lVar8 + 0xd4);
  fVar10 = fVar10 * *(float *)(this + 0x88) + *(float *)(this + 0x98) * fVar15 +
           *(float *)(this + 0xa8) * fVar9;
  fVar15 = fVar14 * fVar2 - fVar20 * fVar3;
  fVar14 = fVar3 * fVar10 - fVar1 * fVar14;
  fVar20 = fVar1 * fVar20 - fVar10 * fVar2;
  fVar9 = fVar1 * fVar20 - fVar3 * fVar15;
  fVar10 = fVar15 * fVar2 - fVar1 * fVar14;
  fVar15 = fVar14 * fVar3 - fVar20 * fVar2;
  fVar15 = fVar10 * fVar10 + fVar15 * fVar15 + fVar9 * fVar9;
  fVar10 = SQRT(fVar15);
  if (NAN(fVar10)) {
    fVar10 = sqrtf(fVar15);
  }
  if (fVar10 <= 1e-10) goto LAB_0108665e;
  fVar9 = fVar9 * (1.0 / fVar10);
  if (fVar9 <= 0.01) {
    if (-0.3 <= fVar9) goto LAB_0108665e;
    fVar11 = fVar9 * 0.5 + 1.0;
    if ((0.7 <= *(float *)(lVar8 + 0xd8)) ||
       ((*(uint *)(*(long *)(this + 0x370) + 0xc) & 0x80010) == 0)) goto LAB_0108665e;
    fVar15 = *(float *)(lVar8 + 0xd8) - 0.2;
    fVar10 = 0.05;
    if (0.0 <= fVar15) {
      fVar10 = fVar15 + fVar15 + 0.05;
    }
  }
  else {
    fVar15 = *(float *)(lVar8 + 0xd8);
    fVar11 = 1.0 - fVar9 * 0.8;
    if (0.6 <= fVar15) goto LAB_0108665e;
    if ((*(uint *)(*(long *)(this + 0x370) + 0xc) & 0x10) == 0) {
      if ((*(uint *)(*(long *)(this + 0x370) + 0xc) & 0x80000) == 0) goto LAB_0108665e;
      fVar10 = 0.05;
      if (0.0 <= fVar15 - 0.3) {
        fVar10 = (fVar15 - 0.3) * 3.3333333 + 0.05;
      }
    }
    else {
      fVar10 = fVar17;
      if (0.0 <= fVar15 - 0.3) {
        fVar10 = (fVar15 - 0.3) * 3.3333333;
      }
    }
  }
  fVar11 = fVar11 * fVar10;
LAB_0108665e:
  fVar10 = *(float *)(this + 0x2ec);
  if (fVar10 <= 0.0001) {
    if (fVar10 < -0.0001) {
      fVar10 = fVar10 * 0.5 + 0.7;
      if (0.0 <= fVar10) {
        fVar17 = fVar10;
      }
      fVar11 = fVar11 * fVar17;
    }
  }
  else {
    fVar11 = fVar11 * (1.0 - fVar10 * 0.2);
  }
  fVar19 = fVar13 * fVar11 * fVar19 * *(float *)(this + 0x91f4);
  if (local_24 < -0.1) {
    fVar19 = fVar19 * 0.9;
    fVar18 = fVar18 * 0.9;
  }
  fVar10 = local_24 * local_24 + local_28 * local_28;
  fVar13 = SQRT(fVar10);
  if (NAN(fVar13)) {
    fVar13 = sqrtf(fVar10);
  }
  if (0.0 < fVar13) {
    local_28 = local_28 * (1.0 / fVar13);
    local_24 = (1.0 / fVar13) * local_24;
  }
  if (fVar13 <= fVar18) {
    fVar18 = fVar13;
  }
  if (fVar18 <= fVar19) {
    fVar19 = fVar18;
  }
  iVar6 = get_weapon_item(this,0);
  fVar13 = *(float *)(this + 0xa30);
  if (-1 < iVar6) {
    lVar8 = (long)iVar6 * 0xd28 + item_kinds;
    fVar13 = fVar13 + (float)*(int *)(lVar8 + 0xcf0) * 0.01 * *(float *)(lVar8 + 0xcec) * 2.5;
  }
  lVar8 = (long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
  uVar7 = *(uint *)(lVar8 + 0x2ac) >> 4 & 0xf;
  if ((int)skills._12460_4_ < (int)uVar7) {
    uVar7 = skills._12460_4_;
  }
  if (module_ini_options._400_4_ == 0) {
    fVar10 = 70.0;
    fVar18 = (float)*(int *)(lVar8 + 0x294) * 0.7 + (float)(int)uVar7 * 3.0 + 25.0;
  }
  else {
    fVar18 = (float)(int)uVar7 * 6.0 + 25.0 + (float)*(int *)(lVar8 + 0x294);
    fVar10 = 30.0;
  }
  fVar13 = (fVar18 * (fVar10 / (fVar13 + fVar10)) + 90.0) / 100.0;
  fVar18 = local_24 * fVar19 * 2.5 * fVar13;
  uVar16 = (ulong)(uint)fVar18;
  fVar19 = fVar19 * local_28 * 2.5 * fVar13 * 0.95;
  if ((((byte)this[0x9495] & 1) != 0) &&
     (fVar13 = fVar18 * fVar18 + fVar19 * fVar19, 5.0625 < fVar13)) {
    fVar10 = SQRT(fVar13);
    if (NAN(fVar10)) {
      fVar10 = sqrtf(fVar13);
    }
    fVar19 = fVar19 * (2.25 / fVar10);
    uVar16 = (ulong)(uint)(fVar18 * (2.25 / fVar10));
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)(uint)fVar19 | uVar16 << 0x20;
}

