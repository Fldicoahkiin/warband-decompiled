// Terrain_gen_window::set_terrain_params()  Linux 0xf04c20

/* Terrain_gen_window::set_terrain_params() */

void __thiscall Terrain_gen_window::set_terrain_params(Terrain_gen_window *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  
  if (*(int *)(this + 0x158) == 0) {
    uVar2 = 0;
LAB_00f04f2b:
    uVar8 = ~(((int)DAT_019dc748 + -1) * -0x80000000);
    uVar9 = ~(((int)DAT_019dc748 + -1) * 0x40000000);
  }
  else {
    if ((int)DAT_019dc748 != 1) {
      uVar2 = 0x40000000;
      goto LAB_00f04f2b;
    }
    uVar9 = 0xffffffff;
    uVar2 = 0;
    uVar8 = 0xffffffff;
  }
  uVar4 = (int)DAT_019dc748 - 1;
  uVar1 = DAT_019dc750 - 1;
  uVar2 = uVar9 & DAT_0215bb6c | uVar2;
  uVar9 = *(uint *)(this + 0x15c);
  if (uVar1 < *(uint *)(this + 0x15c)) {
    uVar9 = uVar1;
  }
  uVar9 = ~(uVar1 * 4) & DAT_0215bb74 | uVar9 << 2;
  if (*(int *)(this + 0x150) == 0) {
    uVar11 = 0;
LAB_00f04ef2:
    uVar2 = uVar2 & uVar8 | uVar11;
    if (*(int *)(this + 0x154) == 0) {
      uVar4 = 0;
    }
    else if (uVar4 != 0) {
      uVar4 = 0x80000000;
    }
  }
  else {
    if (uVar4 != 0) {
      uVar11 = 0x80000000;
      goto LAB_00f04ef2;
    }
    uVar2 = uVar2 & uVar8;
  }
  uVar8 = uVar8 & DAT_0215bb64;
  fVar13 = *(float *)(this + 0x168);
  uVar11 = DAT_019dc790 - 1;
  uVar5 = (uint)(long)*(float *)(this + 0x160);
  if (uVar11 < (uint)(long)*(float *)(this + 0x160)) {
    uVar5 = uVar11;
  }
  uVar10 = (uint)(long)*(float *)(this + 0x164);
  if (uVar11 < (uint)(long)*(float *)(this + 0x164)) {
    uVar10 = uVar11;
  }
  DAT_0215bb6c = (uVar2 & ~uVar11 | uVar5) & ~(uVar11 * 0x400) | uVar10 << 10;
  if (fVar13 <= 0.0) {
    fVar13 = fVar13 - 0.9999999;
  }
  uVar2 = (uint)fVar13;
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else {
    if (0x7f < (int)uVar2) {
      uVar2 = 0x7f;
    }
    if (DAT_019dc778 - 1U < uVar2) {
      uVar2 = (DAT_019dc778 - 1U) * 0x80;
      uVar11 = uVar2;
      goto LAB_00f04d4b;
    }
    uVar2 = uVar2 << 7;
  }
  uVar11 = (DAT_019dc778 + -1) * 0x80;
LAB_00f04d4b:
  uVar5 = DAT_019dc778 - 1;
  uVar10 = ~uVar11 & DAT_0215bb70;
  fVar13 = *(float *)(this + 0x16c);
  DAT_0215bb74 = uVar9;
  fVar12 = floorf(fVar13 * 100.0);
  uVar11 = (int)fVar12 + 1;
  if (fVar13 * 100.0 - fVar12 <= 0.5) {
    uVar11 = (int)fVar12;
  }
  uVar3 = 0;
  if (-1 < (int)uVar11) {
    uVar3 = 99;
    if ((int)uVar11 < 100) {
      uVar3 = uVar11;
    }
    if (uVar5 < uVar3) {
      uVar3 = uVar5;
    }
  }
  fVar13 = *(float *)(this + 0x170);
  uVar11 = DAT_019dc838 - 1;
  uVar7 = ~uVar11;
  uVar6 = *(uint *)(this + 0x178);
  if (uVar11 < *(uint *)(this + 0x178)) {
    uVar6 = uVar11;
  }
  terrain_gen = uVar6 | terrain_gen & uVar7;
  uVar6 = *(uint *)(this + 0x17c);
  if (uVar11 < *(uint *)(this + 0x17c)) {
    uVar6 = uVar11;
  }
  DAT_0215bb64 = uVar6 | (uVar8 | uVar4) & uVar7;
  if (*(uint *)(this + 0x180) <= uVar11) {
    uVar11 = *(uint *)(this + 0x180);
  }
  DAT_0215bb68 = uVar11 | uVar7 & DAT_0215bb68;
  uVar8 = *(uint *)(this + 0x174);
  if (uVar5 < *(uint *)(this + 0x174)) {
    uVar8 = uVar5;
  }
  fVar12 = floorf(fVar13 * 100.0);
  uVar4 = (int)fVar12 + 1;
  if (fVar13 * 100.0 - fVar12 <= 0.5) {
    uVar4 = (int)fVar12;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  else {
    if (99 < (int)uVar4) {
      uVar4 = 99;
    }
    if (uVar5 < uVar4) {
      uVar4 = uVar5 * 0x200000;
    }
    else {
      uVar4 = uVar4 << 0x15;
    }
  }
  uVar11 = DAT_019dc760 - 1;
  uVar6 = *(uint *)(this + 0x184);
  if (uVar11 < *(uint *)(this + 0x184)) {
    uVar6 = uVar11;
  }
  DAT_0215bb70 = (uVar4 | ((~uVar5 & (uVar10 | uVar2) | uVar3) & ~(uVar5 * 0x4000) | uVar8 << 0xe) &
                          ~(uVar5 * 0x200000)) & ~(uVar11 * 0x10000000) | uVar6 << 0x1c;
  uVar2 = uVar1;
  if (*(uint *)(this + 0x188) <= uVar1) {
    uVar2 = *(uint *)(this + 0x188);
  }
  DAT_0215bb74 = uVar9 & ~uVar1 | uVar2;
  return;
}

