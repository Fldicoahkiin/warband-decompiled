// Missile::start_up()  Linux 0xeae920

/* Missile::start_up() */

void __thiscall Missile::start_up(Missile *this)

{
  float fVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  Missile *pMVar7;
  long in_FS_OFFSET;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  
  lVar4 = cur_mission;
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  fVar22 = *(float *)(this + 0x88);
  fVar1 = *(float *)(this + 0xb0);
  fVar21 = *(float *)(this + 0xb4);
  fVar13 = *(float *)(cur_mission + 0xd7a0);
  fVar18 = *(float *)(cur_mission + 0xd7a0);
  *(undefined4 *)(this + 0x2028) = 0x3c23d70a;
  *(undefined4 *)(this + 0x2080) = 0x3f800000;
  fVar10 = *(float *)(lVar4 + 0xd91c);
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  fVar17 = *(float *)(lVar4 + 0xd920);
  fVar20 = *(float *)(this + 0xb8);
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  this[0x1d] = (Missile)(fVar18 <= fVar22 && fVar22 != fVar13);
  *(undefined4 *)(this + 0x20) = 0;
  this[0x2058] = (Missile)0x0;
  *(undefined4 *)(this + 0x2074) = 0;
  *(undefined4 *)(this + 0x2078) = 0;
  *(undefined4 *)(this + 0x2088) = 0;
  *(undefined4 *)(this + 0x207c) = 0;
  *(undefined4 *)(this + 0x208c) = 0;
  *(undefined4 *)(this + 0x2060) = 0;
  *(undefined4 *)(this + 0x2064) = 0xffffffff;
  if (0.1 < (*(float *)(lVar4 + 0xd924) - *(float *)(this + 0x98)) * fVar20 +
            (fVar10 - *(float *)(this + 0x90)) * fVar1 + (fVar17 - *(float *)(this + 0x94)) * fVar21
     ) {
    *(undefined4 *)(this + 0x2060) = 1;
  }
  local_84 = *(float *)(this + 0xc0);
  local_88 = *(float *)(this + 0xc4);
  local_80 = *(float *)(this + 0x70);
  *(undefined4 *)(this + 0x14) = 0;
  local_7c = *(float *)(this + 0x74);
  *(undefined4 *)(this + 0x18) = 1;
  uVar5 = *(ulong *)(this + 0x88);
  local_78 = *(float *)(this + 0x78);
  *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0x88);
  fVar13 = *(float *)(this + 200);
  local_90 = *(float *)(this + 0x80);
  local_8c = *(float *)(this + 0x84);
  fVar18 = *(float *)(this + 0x2030);
  fVar17 = local_84 * local_84 + local_88 * local_88 + fVar13 * fVar13;
  fVar10 = SQRT(fVar17);
  if (NAN(fVar10)) {
    fVar10 = sqrtf(fVar17);
  }
  if (1e-10 < fVar10) {
    fVar17 = 1.0 / fVar10;
    local_84 = local_84 * fVar17;
    local_88 = local_88 * fVar17;
    fVar17 = fVar17 * fVar13;
  }
  else {
    fVar17 = 0.0;
    local_88 = 1.0;
    local_84 = 0.0;
  }
  local_74 = 1.0;
  lVar4 = (long)*(int *)(this + 0x2050);
  pMVar7 = this + 0xf0;
  iVar6 = 1;
  do {
    fVar16 = fVar18 * fVar20;
    fVar15 = fVar18 * fVar21;
    local_70 = fVar18 * fVar1;
    fVar19 = fVar17 * fVar10;
    fVar13 = local_88 * fVar10;
    fVar12 = local_84 * fVar10;
    if (((int)lVar4 < 0) || ((*(byte *)(lVar4 * 0xd28 + item_kinds + 0xcb5) & 0x80) == 0)) {
      fVar16 = fVar16 - 0.196;
      fVar19 = fVar19 - 0.196;
      local_70 = local_70 + 0.0;
      fVar15 = fVar15 + 0.0;
      fVar12 = fVar12 + 0.0;
      fVar13 = fVar13 + 0.0;
    }
    local_90 = local_70 * 0.02 + local_90;
    local_8c = fVar15 * 0.02 + local_8c;
    fVar22 = fVar22 + fVar16 * 0.02;
    local_80 = fVar12 * 0.02 + local_80;
    local_7c = fVar13 * 0.02 + local_7c;
    local_78 = fVar19 * 0.02 + local_78;
    if (iVar6 < 0x19) {
      fVar10 = (float)(0x19 - iVar6);
      fVar18 = (float)iVar6;
      *(float *)pMVar7 = (local_80 * fVar10 + local_90 * fVar18) * 0.04;
      *(float *)(pMVar7 + 4) = (local_7c * fVar10 + local_8c * fVar18) * 0.04;
      *(float *)(pMVar7 + 8) = (local_78 * fVar10 + fVar18 * fVar22) * 0.04;
    }
    else {
      *(ulong *)pMVar7 = CONCAT44(local_8c,local_90);
      uVar5 = uVar5 & 0xffffffff00000000 | (ulong)(uint)fVar22;
      *(ulong *)(pMVar7 + 8) = uVar5;
    }
    fVar10 = local_70 * local_70 + fVar15 * fVar15 + fVar16 * fVar16;
    fVar18 = SQRT(fVar10);
    if (NAN(fVar18)) {
      fVar18 = sqrtf(fVar10);
    }
    if (fVar18 <= 1e-10) {
      fVar16 = 0.0;
      local_70 = 0.0;
      fVar15 = local_74;
    }
    else {
      fVar10 = 1.0 / fVar18;
      local_70 = local_70 * fVar10;
      fVar16 = fVar16 * fVar10;
      fVar15 = fVar15 * fVar10;
    }
    fVar11 = fVar12 * fVar12 + fVar13 * fVar13 + fVar19 * fVar19;
    fVar10 = SQRT(fVar11);
    if (NAN(fVar10)) {
      fVar10 = sqrtf(fVar11);
    }
    fVar11 = (float)module_ini_options._548_4_;
    if (1e-10 < fVar10) {
      lVar4 = (long)*(int *)(this + 0x2050);
      fVar14 = 1.0 / fVar10;
      fVar12 = fVar12 * fVar14;
      fVar13 = fVar13 * fVar14;
      fVar19 = fVar19 * fVar14;
      if (-1 < *(int *)(this + 0x2050)) goto LAB_00eaebd2;
LAB_00eaec0e:
      fVar18 = fVar18 - fVar18 * fVar18 * fVar11 * 0.02;
      fVar10 = fVar10 - fVar11 * fVar10 * fVar10 * 0.02;
    }
    else {
      lVar4 = (long)*(int *)(this + 0x2050);
      fVar19 = 0.0;
      fVar12 = 0.0;
      fVar13 = local_74;
      if (*(int *)(this + 0x2050) < 0) goto LAB_00eaec0e;
LAB_00eaebd2:
      uVar3 = *(ulong *)((long)(int)lVar4 * 0xd28 + item_kinds + 0xcb0);
      if ((uVar3 & 0x1000000000000) == 0) {
        if ((char)uVar3 == '\x12') {
          fVar11 = (float)module_ini_options._552_4_;
        }
        goto LAB_00eaec0e;
      }
    }
    iVar6 = iVar6 + 1;
    pMVar7 = pMVar7 + 0x10;
    uVar8 = -(uint)(fVar10 <= 1e-05);
    uVar9 = -(uint)(fVar18 <= 1e-05);
    fVar20 = (float)((uint)fVar20 & uVar9 | ~uVar9 & (uint)fVar16);
    fVar21 = (float)((uint)fVar21 & uVar9 | ~uVar9 & (uint)fVar15);
    fVar17 = (float)((uint)fVar17 & uVar8 | ~uVar8 & (uint)fVar19);
    fVar1 = (float)((uint)fVar1 & uVar9 | ~uVar9 & (uint)local_70);
    local_88 = (float)(~uVar8 & (uint)fVar13 | (uint)local_88 & uVar8);
    local_84 = (float)(~uVar8 & (uint)fVar12 | (uint)local_84 & uVar8);
    if (iVar6 == 500) {
      if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

