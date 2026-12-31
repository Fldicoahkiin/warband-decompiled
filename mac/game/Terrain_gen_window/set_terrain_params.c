// Terrain_gen_window::set_terrain_params()  macOS 0x100972214

void FUN_100972214(long param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  
  uVar4 = DAT_10282673c;
  uVar9 = *(uint *)(param_1 + 0x15c);
  if (2 < uVar9) {
    uVar9 = 3;
  }
  DAT_10282673c = uVar9 << 2 | DAT_10282673c & 0xfffffff3;
  iVar2 = *(int *)(param_1 + 0x154);
  uVar5 = (uint)(long)*(float *)(param_1 + 0x160);
  if (0x3fe < uVar5) {
    uVar5 = 0x3ff;
  }
  uVar7 = (uint)(long)*(float *)(param_1 + 0x164);
  uVar6 = 0x3ff;
  if (uVar7 < 0x3ff) {
    uVar6 = uVar7;
  }
  DAT_102826734 =
       uVar6 << 10 | uVar5 |
       (uint)(*(int *)(param_1 + 0x150) != 0) << 0x1f |
       (uint)(*(int *)(param_1 + 0x158) != 0) << 0x1e | DAT_102826734 & 0x3ff00000;
  fVar1 = *(float *)(param_1 + 0x168);
  uVar6 = (uint)(float)(~-(uint)(0.0 < fVar1) & (uint)(fVar1 + -0.9999999) |
                       (uint)fVar1 & -(uint)(0.0 < fVar1));
  uVar5 = 0x7f;
  if ((int)uVar6 < 0x80) {
    uVar5 = uVar6;
  }
  if ((int)uVar6 < 1) {
    uVar5 = 0;
  }
  if (0x7e < uVar5) {
    uVar5 = 0x7f;
  }
  fVar1 = *(float *)(param_1 + 0x16c);
  fVar11 = (float)_floorf();
  uVar7 = (int)fVar11 + (uint)(0.5 < fVar1 * 100.0 - fVar11);
  uVar6 = 99;
  if ((int)uVar7 < 100) {
    uVar6 = uVar7;
  }
  if ((int)uVar7 < 1) {
    uVar6 = 0;
  }
  if (0x7e < uVar6) {
    uVar6 = 0x7f;
  }
  uVar7 = *(uint *)(param_1 + 0x178);
  if (0x7ffffffe < uVar7) {
    uVar7 = 0x7fffffff;
  }
  DAT_102826728 = DAT_102826728 & 0x80000000 | uVar7;
  uVar7 = *(uint *)(param_1 + 0x17c);
  if (0x7ffffffe < uVar7) {
    uVar7 = 0x7fffffff;
  }
  DAT_10282672c = uVar7 | (uint)(iVar2 != 0) << 0x1f;
  uVar7 = 0x7fffffff;
  if (*(uint *)(param_1 + 0x180) < 0x7fffffff) {
    uVar7 = *(uint *)(param_1 + 0x180);
  }
  DAT_102826730 = DAT_102826730 & 0x80000000 | uVar7;
  uVar7 = *(uint *)(param_1 + 0x174);
  uVar3 = *(uint *)(param_1 + 0x184);
  if (0x7e < uVar7) {
    uVar7 = 0x7f;
  }
  fVar1 = *(float *)(param_1 + 0x170);
  fVar11 = (float)_floorf();
  uVar8 = (int)fVar11 + (uint)(0.5 < fVar1 * 100.0 - fVar11);
  uVar10 = 99;
  if ((int)uVar8 < 100) {
    uVar10 = uVar8;
  }
  if ((int)uVar8 < 1) {
    uVar10 = 0;
  }
  if (0x7e < uVar10) {
    uVar10 = 0x7f;
  }
  uVar8 = 0xf;
  if (uVar3 < 0xf) {
    uVar8 = uVar3;
  }
  DAT_102826738 = uVar8 << 0x1c | uVar7 << 0xe | uVar5 << 7 | uVar6 | uVar10 << 0x15;
  uVar5 = 3;
  if (*(uint *)(param_1 + 0x188) < 3) {
    uVar5 = *(uint *)(param_1 + 0x188);
  }
  DAT_10282673c = uVar9 << 2 | uVar4 & 0xfffffff0 | uVar5;
  return;
}

